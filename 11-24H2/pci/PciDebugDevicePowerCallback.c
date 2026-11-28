/*
 * XREFs of PciDebugDevicePowerCallback @ 0x1400236F0
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     PciStallForPowerChange @ 0x14000AF50 (PciStallForPowerChange.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     PciEarlyRestoreExecuteRestore @ 0x140023BF8 (PciEarlyRestoreExecuteRestore.c)
 */

__int64 __fastcall PciDebugDevicePowerCallback(int a1, __int64 a2)
{
  unsigned int v2; // esi
  __int64 v3; // rdi
  __int64 v5; // rcx
  __int64 v6; // rbp
  unsigned int v7; // r8d
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v3 = a1;
  v9 = 0LL;
  if ( a1 != 1 && a1 != 4 )
    return 0LL;
  v5 = 0LL;
  if ( (_DWORD)v3 == 1 )
    v5 = 4LL;
  *(_QWORD *)(a2 + 1688) = *(_QWORD *)(a2 + 1688) & 0xFFFFFFFFFFFFFFFBuLL | v5;
  if ( (_DWORD)v3 == 4 && *(_DWORD *)(a2 + 4) == 1 && *(_DWORD *)(a2 + 1368) != 4 )
    return 0LL;
  if ( !*(_BYTE *)(a2 + 55) )
    return 0LL;
  PciReadDeviceConfig(a2, (unsigned __int8 *)&v9, *(unsigned __int8 *)(a2 + 55), 8u);
  v6 = BYTE4(v9) & 3;
  if ( (_DWORD)v6 + 1 == (_DWORD)v3 )
    return 0LL;
  v7 = *(unsigned __int8 *)(a2 + 55) + 4;
  WORD2(v9) = (WORD2(v9) ^ (WORD2(v9) ^ (v3 - 1)) & 3) & 0x7FFF;
  PciWriteDeviceConfig(a2, (unsigned __int8 *)&v9 + 4, v7, 2u);
  *(_BYTE *)(a2 + 1556) = 100;
  *(_DWORD *)(a2 + 1380) = PciPowerDelayTable[4 * v6 - 1 + v3];
  PciStallForPowerChange(a2, v3);
  if ( (_DWORD)v3 == 1 )
    return (unsigned int)PciEarlyRestoreExecuteRestore(a2);
  return v2;
}
