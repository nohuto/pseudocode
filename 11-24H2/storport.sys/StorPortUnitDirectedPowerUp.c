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
  POHANDLE **v2; // rdi
  POHANDLE *v3; // r9
  int v4; // ecx
  _QWORD *v5; // r8
  char *v6; // r9
  unsigned __int64 v7; // rcx

  if ( !RaidUnitCheckAndAcquirePoFx((__int64)Context) )
  {
    return;
  }
  v2 = (POHANDLE **)(Context + 1872);
  v3 = (POHANDLE *)*((_QWORD *)Context + 234);
  v4 = *((_DWORD *)v3 + 8);
  if ( (v4 & 0x300) == 0x300 )
  {
    if ( (Context[507] & 4) == 0 )
    {
      RaidNotifyPoAboutAdaptiveD3Engagement((__int64)Context);
    }
    PoFxReportDevicePoweredOn(**v2);
    return;
  }
  v5 = Context + 2216;
  if ( *((_QWORD *)Context + 277) )
  {
    if ( (v4 & 0x80u) != 0 )
    {
      v6 = Context + 2216;
    }
    else
    {
      if ( (*(_BYTE *)(*((_QWORD *)Context + 3) + 108LL) & 1) == 0 )
      {
LABEL_15:
        *v5 = 0LL;
        v3 = *v2;
        goto LABEL_16;
      }
      v6 = Context + 2216;
      v2 = (POHANDLE **)(Context + 1872);
    }
    v7 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *v5;
    *((_QWORD *)Context + 278) += v7 / 0x2710;
    if ( v7 / 0x2710 >= 0x2710 )
    {
      ++*((_DWORD *)Context + 550);
      v5 = v6;
    }
    if ( !*((_QWORD *)Context + 276) )
    {
      *((_QWORD *)Context + 276) = *(_QWORD *)(*((_QWORD *)Context + 3) + 5216LL);
    }
    goto LABEL_15;
  }
LABEL_16:
  ++*((_DWORD *)Context + 548);
  if ( StorEtwLoggingEnabled && (byte_140176522 & 0x10) != 0 )
  {
    McTemplateK0pquuutx_EtwWriteTransfer(
      *((_QWORD *)Context + 3),
      &EventUnitDirectedPowerUpStart,
      (__int64)v5,
      *v3,
      *(_DWORD *)(*((_QWORD *)Context + 3) + 56LL),
      Context[104],
      Context[105],
      Context[106]);
  }
  RaidUnitReenablePendingTimer((__int64)Context, 0);
  *((_DWORD *)*v2 + 8) |= 8u;
  if ( RaidIsUnitControlSupported((__int64)Context, 5) )
  {
    RaidUnitSendPoFxPowerRequiredToMiniport((__int64)Context, 1u);
  }
  StorPortUnitDirectedPowerUpRequestD0(Context);
  ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 233));
}
