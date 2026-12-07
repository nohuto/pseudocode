/*
 * XREFs of StorPortUnitDirectedPowerUp
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pquuutx_EtwWriteTransfer
 *     RaidIsUnitControlSupported
 *     RaidNotifyPoAboutAdaptiveD3Engagement
 *     RaidUnitCheckAndAcquirePoFx
 *     RaidUnitReenablePendingTimer
 *     RaidUnitSendPoFxPowerRequiredToMiniport
 *     StorPortUnitDirectedPowerUpRequestD0
 */

void __fastcall StorPortUnitDirectedPowerUp(char *Context)
{
  __int64 v2; // r8
  POHANDLE **v3; // rdi
  POHANDLE *v4; // r9
  int v5; // ecx
  _QWORD *v6; // r8
  char *v7; // r9
  unsigned __int64 v8; // rcx

  if ( !RaidUnitCheckAndAcquirePoFx((__int64)Context) )
  {
    return;
  }
  v3 = (POHANDLE **)(Context + 1872);
  v4 = (POHANDLE *)*((_QWORD *)Context + 234);
  v5 = *((_DWORD *)v4 + 8);
  if ( (v5 & 0x300) == 0x300 )
  {
    if ( (Context[507] & 4) == 0 )
    {
      RaidNotifyPoAboutAdaptiveD3Engagement((__int64)Context, 768LL, v2, (__int64)v4);
    }
    PoFxReportDevicePoweredOn(**v3);
    return;
  }
  v6 = Context + 2216;
  if ( *((_QWORD *)Context + 277) )
  {
    if ( (v5 & 0x80u) != 0 )
    {
      v7 = Context + 2216;
    }
    else
    {
      if ( (*(_BYTE *)(*((_QWORD *)Context + 3) + 108LL) & 1) == 0 )
      {
LABEL_15:
        *v6 = 0LL;
        v4 = *v3;
        goto LABEL_16;
      }
      v7 = Context + 2216;
      v3 = (POHANDLE **)(Context + 1872);
    }
    v8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *v6;
    *((_QWORD *)Context + 278) += v8 / 0x2710;
    if ( v8 / 0x2710 >= 0x2710 )
    {
      ++*((_DWORD *)Context + 550);
      v6 = v7;
    }
    if ( !*((_QWORD *)Context + 276) )
    {
      *((_QWORD *)Context + 276) = *(_QWORD *)(*((_QWORD *)Context + 3) + 5216LL);
    }
    goto LABEL_15;
  }
LABEL_16:
  ++*((_DWORD *)Context + 548);
  if ( StorEtwLoggingEnabled && (byte_140176512 & 0x10) != 0 )
  {
    McTemplateK0pquuutx_EtwWriteTransfer(
      *((_QWORD *)Context + 3),
      &EventUnitDirectedPowerUpStart,
      (__int64)v6,
      *v4,
      *(_DWORD *)(*((_QWORD *)Context + 3) + 56LL),
      Context[104],
      Context[105],
      Context[106]);
  }
  RaidUnitReenablePendingTimer((__int64)Context, 0);
  *((_DWORD *)*v3 + 8) |= 8u;
  if ( RaidIsUnitControlSupported((__int64)Context, 5) )
  {
    RaidUnitSendPoFxPowerRequiredToMiniport((__int64)Context, 1u);
  }
  StorPortUnitDirectedPowerUpRequestD0(Context);
  ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 233));
}
