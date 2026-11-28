/*
 * XREFs of PciFunctionLevelDeviceReset @ 0x140059AC8
 * Callers:
 *     PciAttemptDeviceReset @ 0x140058C48 (PciAttemptDeviceReset.c)
 *     PciAttemptPendingResetRequest @ 0x140058E04 (PciAttemptPendingResetRequest.c)
 * Callees:
 *     PciDevice_Delay @ 0x140004A78 (PciDevice_Delay.c)
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     ExpressWaitForPendingTransactions @ 0x14000A0B4 (ExpressWaitForPendingTransactions.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     WPP_RECORDER_SF_ @ 0x1400145DC (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall PciFunctionLevelDeviceReset(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rcx
  unsigned int v4; // ebp
  __int64 v5; // rdx
  unsigned int i; // esi
  int v7; // r8d
  __int16 v9; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+48h] [rbp+10h] BYREF
  __int16 v11; // [rsp+4Ch] [rbp+14h] BYREF

  v1 = *(_QWORD *)(a1 + 216);
  v10 = 0;
  v3 = *(_QWORD *)(a1 + 144);
  v4 = -1073741823;
  v11 = 0;
  if ( v1 && (*(_DWORD *)(v1 + 48) & 0x10000000) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      WPP_RECORDER_SF_(*(_QWORD *)(v3 + 880), 4, 1, 29, (__int64)&WPP_83beb9bff6963fc075ca427709017af8_Traceguids);
    ExpressWaitForPendingTransactions(v1);
    v9 = *(_WORD *)(v1 + 42) | 0x8000;
    PciWriteDeviceConfig(
      *(_QWORD *)(v1 + 8),
      (unsigned __int8 *)&v9,
      *(unsigned __int8 *)(*(_QWORD *)(v1 + 8) + 64LL) + 8,
      2u);
    v5 = 2LL;
LABEL_17:
    PciDevice_Delay(a1, v5);
    return 0;
  }
  if ( *(_BYTE *)(a1 + 59) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      WPP_RECORDER_SF_(*(_QWORD *)(v3 + 880), 4, 1, 30, (__int64)&WPP_83beb9bff6963fc075ca427709017af8_Traceguids);
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v10, *(unsigned __int8 *)(a1 + 59), 6u);
    if ( (v10 & 0x1000000) != 0 )
    {
      if ( (v10 & 0x2000000) != 0 )
      {
        for ( i = 1; i < 0xA; ++i )
        {
          if ( (v11 & 0x100) == 0 )
            break;
          PciDevice_Delay(a1, 5LL);
          PciReadDeviceConfig(a1, (unsigned __int8 *)&v11 + 1, *(unsigned __int8 *)(a1 + 59) + 5, 1u);
        }
      }
      v7 = *(unsigned __int8 *)(a1 + 59);
      LOBYTE(v11) = v11 | 1;
      PciWriteDeviceConfig(a1, (unsigned __int8 *)&v11, v7 + 4, 1u);
      v5 = 0LL;
      goto LABEL_17;
    }
  }
  return v4;
}
