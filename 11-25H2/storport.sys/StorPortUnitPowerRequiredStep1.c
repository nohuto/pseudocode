/*
 * XREFs of StorPortUnitPowerRequiredStep1
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pquuutx_EtwWriteTransfer
 *     RaidIsUnitControlSupported
 *     RaidUnitCheckAndAcquirePoFx
 *     RaidUnitReenablePendingTimer
 *     RaidUnitSendPoFxPowerRequiredToMiniport
 *     StorPortUnitPowerRequiredStep2
 */

void __fastcall StorPortUnitPowerRequiredStep1(char *Context)
{
  _QWORD *v2; // r8
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // rcx
  char *v6; // r9
  unsigned __int64 v7; // rcx
  int v8; // [rsp+20h] [rbp-38h]
  char v9; // [rsp+28h] [rbp-30h]
  char v10; // [rsp+30h] [rbp-28h]
  char v11; // [rsp+38h] [rbp-20h]

  if ( !RaidUnitCheckAndAcquirePoFx((__int64)Context) )
  {
    return;
  }
  v2 = Context + 2152;
  if ( *((_QWORD *)Context + 269) )
  {
    if ( (*(_DWORD *)(*((_QWORD *)Context + 234) + 32LL) & 0x20) != 0 )
    {
      v6 = Context + 2152;
    }
    else
    {
      if ( (*(_BYTE *)(*((_QWORD *)Context + 3) + 108LL) & 1) == 0 )
      {
LABEL_19:
        *v2 = 0LL;
        goto LABEL_3;
      }
      v6 = Context + 2152;
    }
    v7 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *v2;
    *((_QWORD *)Context + 270) += v7 / 0x2710;
    if ( v7 / 0x2710 >= 0x2710 )
    {
      ++*((_DWORD *)Context + 550);
      v2 = v6;
    }
    if ( !*((_QWORD *)Context + 266) )
    {
      *((_QWORD *)Context + 266) = *(_QWORD *)(*((_QWORD *)Context + 3) + 5216LL);
    }
    goto LABEL_19;
  }
LABEL_3:
  ++*((_DWORD *)Context + 548);
  if ( StorEtwLoggingEnabled && (byte_140176512 & 0x10) != 0 )
  {
    v5 = *((_QWORD *)Context + 3);
    v11 = Context[106];
    v10 = Context[105];
    v9 = Context[104];
    v8 = *(_DWORD *)(v5 + 56);
    McTemplateK0pquuutx_EtwWriteTransfer(
      v5,
      &EventUnitPowerRequiredStart,
      (__int64)v2,
      **((_QWORD **)Context + 234),
      v8,
      v9,
      v10,
      v11);
  }
  RaidUnitReenablePendingTimer((__int64)Context, 0);
  *(_DWORD *)(*((_QWORD *)Context + 234) + 32LL) |= 8u;
  v3 = *((_QWORD *)Context + 234);
  v4 = *(_DWORD *)(v3 + 32);
  if ( (v4 & 0x10) != 0 )
  {
    *(_DWORD *)(v3 + 32) = v4 & 0xFFFFFFEF;
  }
  else
  {
    *((_DWORD *)Context + 234) = 1;
  }
  if ( (*(_DWORD *)(*((_QWORD *)Context + 234) + 32LL) & 4) != 0 )
  {
    if ( RaidIsUnitControlSupported((__int64)Context, 5) )
    {
      RaidUnitSendPoFxPowerRequiredToMiniport((__int64)Context, 1u);
    }
  }
  StorPortUnitPowerRequiredStep2((__int64)Context);
  ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 233));
}
