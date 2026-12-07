/*
 * XREFs of PciSecondaryBusReset
 * Callers:
 *     PciAttemptDeviceReset
 *     PciAttemptPendingResetRequest
 * Callees:
 *     ExpressBridgeSaveRestoreConfigurationForReset
 *     PciBridgeAssertSecondaryReset
 *     PciBridgeDeassertSecondaryReset
 *     PciDevice_Delay
 *     PciIsSecondaryBusResetSupported
 *     PciSetHardwarePowerStatePassive
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall PciSecondaryBusReset(__int64 a1)
{
  __int64 v1; // r14
  int IsSecondaryBusResetSupported; // ebx
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v6; // rax
  char v7; // bp
  __int64 *v8; // rbx

  v1 = *(_QWORD *)(a1 + 144);
  IsSecondaryBusResetSupported = PciIsSecondaryBusResetSupported(a1);
  if ( IsSecondaryBusResetSupported >= 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      WPP_RECORDER_SF_(*(PVOID *)(v1 + 880), 4u, 1u, 0x20u, (LPGUID)&WPP_83beb9bff6963fc075ca427709017af8_Traceguids);
    }
    v4 = *(_QWORD *)(v1 + 144);
    v5 = 0LL;
    if ( v4 )
    {
      v6 = *(_QWORD *)(v4 + 1008);
      if ( v6 )
      {
        v5 = v6;
        if ( *(_DWORD *)v6 == 4 )
        {
          if ( _bittest64((const signed __int64 *)(**(_QWORD **)(v6 + 8) + 736LL), 0x2Cu) )
          {
            *(_DWORD *)(v6 + 2448) = 0;
            ExpressBridgeSaveRestoreConfigurationForReset(v6, 1);
          }
        }
      }
    }
    v7 = 0;
    if ( *(_DWORD *)(a1 + 1368) == 1 )
    {
      PciSetHardwarePowerStatePassive(a1, 4);
      v7 = 1;
    }
    v8 = *(__int64 **)(v1 + 144);
    PciBridgeAssertSecondaryReset(v8);
    PciDevice_Delay(a1, 0);
    PciBridgeDeassertSecondaryReset(v8);
    PciDevice_Delay(a1, 6u);
    if ( v5 && *(_DWORD *)v5 == 4 && _bittest64((const signed __int64 *)(**(_QWORD **)(v5 + 8) + 736LL), 0x2Cu) )
    {
      ExpressBridgeSaveRestoreConfigurationForReset(v5, 0);
    }
    if ( v7 )
    {
      PciSetHardwarePowerStatePassive(a1, 1);
      PciDevice_Delay(a1, 3u);
    }
    return 0;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    WPP_RECORDER_SF_DD(
      *(PVOID *)(*(_QWORD *)(a1 + 144) + 880LL),
      2u,
      1u,
      0x1Fu,
      (LPGUID)&WPP_83beb9bff6963fc075ca427709017af8_Traceguids,
      *(_DWORD *)(a1 + 36) & 0x1F,
      (*(_DWORD *)(a1 + 36) >> 5) & 7);
  }
  return (unsigned int)IsSecondaryBusResetSupported;
}
