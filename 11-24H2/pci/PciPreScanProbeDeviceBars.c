/*
 * XREFs of PciPreScanProbeDeviceBars @ 0x14007F0EC
 * Callers:
 *     PciPreScanAddChildRequirementsToBridgeRequirements @ 0x14007ED88 (PciPreScanAddChildRequirementsToBridgeRequirements.c)
 * Callees:
 *     PciReadConfigRaw @ 0x140007AB0 (PciReadConfigRaw.c)
 *     PciPreScanProbeDeviceBarsCritical @ 0x140020A5C (PciPreScanProbeDeviceBarsCritical.c)
 *     PciPreScanProbeDeviceBarsWorker @ 0x14002FE00 (PciPreScanProbeDeviceBarsWorker.c)
 *     PciPreScanIsDeviceCritical @ 0x14004F4BC (PciPreScanIsDeviceCritical.c)
 */

__int64 __fastcall PciPreScanProbeDeviceBars(__int64 a1, __int64 a2)
{
  unsigned int v2; // r8d
  unsigned int v4; // edx
  unsigned int *v6; // rdx
  unsigned __int64 v7; // r8
  unsigned int *v8; // r9
  char v10; // di
  char IsDeviceCritical; // al
  char v12; // [rsp+48h] [rbp+10h] BYREF
  char v13; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(_DWORD *)(a2 + 36);
  v4 = *(_DWORD *)(a2 + 32);
  v12 = 0;
  v13 = 0;
  PciReadConfigRaw(*(_QWORD *)(a2 + 24), v4, v2, (__int64)&v12, 0xBu, 1);
  PciReadConfigRaw(*(_QWORD *)(a2 + 24), *(_DWORD *)(a2 + 32), *(_DWORD *)(a2 + 36), (__int64)&v13, 0xAu, 1);
  if ( v12 == 6 && !v13 )
    return 3221225488LL;
  if ( PciDebugPortsCount )
  {
    v6 = (unsigned int *)PciDebugPorts;
    if ( PciDebugPorts )
    {
      if ( *(_BYTE *)(a1 + 113) )
      {
        if ( *(_BYTE *)(a2 + 40) )
        {
          v8 = (unsigned int *)((char *)PciDebugPorts + 12 * (unsigned int)PciDebugPortsCount);
          while ( v6 < v8 )
          {
            v7 = v6[1];
            if ( (unsigned __int16)(v6[1] >> 8) == *(_WORD *)(a1 + 60)
              && (unsigned __int8)v7 >= (unsigned int)*(unsigned __int8 *)(a1 + 63)
              && (unsigned __int8)v7 <= (unsigned int)*(unsigned __int8 *)(a1 + 64) )
            {
              v10 = 1;
              goto LABEL_22;
            }
            v6 += 3;
          }
        }
        else
        {
          v7 = (unsigned __int64)PciDebugPorts + 12 * (unsigned int)PciDebugPortsCount;
          while ( (unsigned __int64)v6 < v7 )
          {
            if ( v6[1] == *(_DWORD *)(a2 + 32) && v6[2] == *(_DWORD *)(a2 + 36) )
            {
              v10 = 1;
              goto LABEL_23;
            }
            v6 += 3;
          }
        }
      }
    }
  }
  v10 = 0;
LABEL_22:
  if ( *(_BYTE *)(a2 + 40) == 1 )
    IsDeviceCritical = *(_BYTE *)(a1 + 121);
  else
LABEL_23:
    IsDeviceCritical = PciPreScanIsDeviceCritical(*(_QWORD *)(a2 + 24), *(_DWORD *)(a2 + 32), *(_DWORD *)(a2 + 36));
  *(_BYTE *)(a2 + 41) = v10;
  *(_BYTE *)(a2 + 42) = IsDeviceCritical;
  if ( v10 || IsDeviceCritical )
    return PciPreScanProbeDeviceBarsCritical(a2, (__int64)v6, v7, (__int64)v8);
  else
    return PciPreScanProbeDeviceBarsWorker(0LL, a2);
}
