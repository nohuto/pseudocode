/*
 * XREFs of PciPreScanProbeDeviceBars
 * Callers:
 *     PciPreScanAddChildRequirementsToBridgeRequirements
 * Callees:
 *     PciPreScanIsDeviceCritical
 *     PciPreScanProbeDeviceBarsCritical
 *     PciPreScanProbeDeviceBarsWorker
 *     PciReadConfigRaw
 */

__int64 __fastcall PciPreScanProbeDeviceBars(__int64 a1, ULONG_PTR a2)
{
  unsigned int v2; // r8d
  unsigned int v4; // edx
  char *v7; // rdx
  unsigned int v8; // r8d
  char v9; // di
  char IsDeviceCritical; // al
  unsigned __int8 v11; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int8 v12; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(_DWORD *)(a2 + 36);
  v4 = *(_DWORD *)(a2 + 32);
  v11 = 0;
  v12 = 0;
  PciReadConfigRaw(*(_QWORD *)(a2 + 24), v4, v2, &v11, 0xBu, 1);
  PciReadConfigRaw(*(_QWORD *)(a2 + 24), *(_DWORD *)(a2 + 32), *(_DWORD *)(a2 + 36), &v12, 0xAu, 1);
  if ( v11 == 6 && !v12 )
  {
    return 3221225488LL;
  }
  if ( PciDebugPortsCount )
  {
    v7 = (char *)PciDebugPorts;
    if ( PciDebugPorts )
    {
      if ( *(_BYTE *)(a1 + 113) )
      {
        if ( *(_BYTE *)(a2 + 40) )
        {
          while ( v7 < (char *)PciDebugPorts + 12 * (unsigned int)PciDebugPortsCount )
          {
            v8 = *((_DWORD *)v7 + 1);
            if ( (unsigned __int16)(v8 >> 8) == *(_WORD *)(a1 + 60)
              && (unsigned __int8)v8 >= (unsigned int)*(unsigned __int8 *)(a1 + 63)
              && (unsigned __int8)v8 <= (unsigned int)*(unsigned __int8 *)(a1 + 64) )
            {
              v9 = 1;
              goto LABEL_20;
            }
            v7 += 12;
          }
        }
        else
        {
          while ( v7 < (char *)PciDebugPorts + 12 * (unsigned int)PciDebugPortsCount )
          {
            if ( *((_DWORD *)v7 + 1) == *(_DWORD *)(a2 + 32) && *((_DWORD *)v7 + 2) == *(_DWORD *)(a2 + 36) )
            {
              v9 = 1;
              goto LABEL_21;
            }
            v7 += 12;
          }
        }
      }
    }
  }
  v9 = 0;
LABEL_20:
  if ( *(_BYTE *)(a2 + 40) == 1 )
  {
    IsDeviceCritical = *(_BYTE *)(a1 + 121);
  }
  else
  {
LABEL_21:
    IsDeviceCritical = PciPreScanIsDeviceCritical(*(_QWORD *)(a2 + 24), *(_DWORD *)(a2 + 32), *(_DWORD *)(a2 + 36));
  }
  *(_BYTE *)(a2 + 41) = v9;
  *(_BYTE *)(a2 + 42) = IsDeviceCritical;
  if ( v9 || IsDeviceCritical )
  {
    return PciPreScanProbeDeviceBarsCritical(a2);
  }
  else
  {
    return PciPreScanProbeDeviceBarsWorker(0LL, a2);
  }
}
