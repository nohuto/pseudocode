/*
 * XREFs of PciSecondaryBusReset @ 0x14005B260
 * Callers:
 *     PciAttemptDeviceReset @ 0x140058C48 (PciAttemptDeviceReset.c)
 *     PciAttemptPendingResetRequest @ 0x140058E04 (PciAttemptPendingResetRequest.c)
 * Callees:
 *     PciDevice_Delay @ 0x140004A78 (PciDevice_Delay.c)
 *     WPP_RECORDER_SF_ @ 0x1400145DC (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_DD @ 0x140014FE0 (WPP_RECORDER_SF_DD_ea_140014FE0.c)
 *     PciBridgeAssertSecondaryReset @ 0x14001E0EC (PciBridgeAssertSecondaryReset.c)
 *     PciBridgeDeassertSecondaryReset @ 0x14001E16C (PciBridgeDeassertSecondaryReset.c)
 *     ExpressBridgeSaveRestoreConfigurationForReset @ 0x140029CEC (ExpressBridgeSaveRestoreConfigurationForReset.c)
 *     PciIsSecondaryBusResetSupported @ 0x140059C74 (PciIsSecondaryBusResetSupported.c)
 *     PciSetHardwarePowerStatePassive @ 0x14007796C (PciSetHardwarePowerStatePassive.c)
 */

__int64 __fastcall PciSecondaryBusReset(__int64 a1)
{
  __int64 v1; // r14
  int v3; // edx
  int IsSecondaryBusResetSupported; // ebx
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rax
  char v8; // bp
  __int64 *v9; // rbx

  v1 = *(_QWORD *)(a1 + 144);
  IsSecondaryBusResetSupported = PciIsSecondaryBusResetSupported(a1);
  if ( IsSecondaryBusResetSupported >= 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      LOBYTE(v3) = 4;
      WPP_RECORDER_SF_(*(_QWORD *)(v1 + 880), v3, 1, 32, (__int64)&WPP_83beb9bff6963fc075ca427709017af8_Traceguids);
    }
    v5 = *(_QWORD *)(v1 + 144);
    v6 = 0LL;
    if ( v5 )
    {
      v7 = *(_QWORD *)(v5 + 1008);
      if ( v7 )
      {
        v6 = v7;
        if ( *(_DWORD *)v7 == 4 )
        {
          if ( _bittest64((const signed __int64 *)(**(_QWORD **)(v7 + 8) + 736LL), 0x2Cu) )
          {
            *(_DWORD *)(v7 + 2448) = 0;
            ExpressBridgeSaveRestoreConfigurationForReset(v7, 1);
          }
        }
      }
    }
    v8 = 0;
    if ( *(_DWORD *)(a1 + 1368) == 1 )
    {
      PciSetHardwarePowerStatePassive(a1, 4LL);
      v8 = 1;
    }
    v9 = *(__int64 **)(v1 + 144);
    PciBridgeAssertSecondaryReset(v9);
    PciDevice_Delay(a1, 0LL);
    PciBridgeDeassertSecondaryReset(v9);
    PciDevice_Delay(a1, 6LL);
    if ( v6 && *(_DWORD *)v6 == 4 && _bittest64((const signed __int64 *)(**(_QWORD **)(v6 + 8) + 736LL), 0x2Cu) )
      ExpressBridgeSaveRestoreConfigurationForReset(v6, 0);
    if ( v8 )
    {
      PciSetHardwarePowerStatePassive(a1, 1LL);
      PciDevice_Delay(a1, 3LL);
    }
    return 0;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
      2u,
      1u,
      0x1Fu,
      (__int64)&WPP_83beb9bff6963fc075ca427709017af8_Traceguids,
      *(_DWORD *)(a1 + 36) & 0x1F,
      (*(_DWORD *)(a1 + 36) >> 5) & 7);
  }
  return (unsigned int)IsSecondaryBusResetSupported;
}
