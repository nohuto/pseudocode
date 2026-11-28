/*
 * XREFs of PciVerifierRetrieveFailureData @ 0x1400019FC
 * Callers:
 *     PciBusInterface_SetBusData @ 0x140001040 (PciBusInterface_SetBusData.c)
 *     PciWriteDeviceSpace @ 0x140001320 (PciWriteDeviceSpace.c)
 *     PciExternalWriteDeviceConfig @ 0x140001440 (PciExternalWriteDeviceConfig.c)
 *     PciReadDeviceSpace @ 0x140001A30 (PciReadDeviceSpace.c)
 *     PciBusInterface_GetBusData @ 0x140001EC0 (PciBusInterface_GetBusData.c)
 *     PciSetHardwarePowerStateLogError @ 0x1400278B8 (PciSetHardwarePowerStateLogError.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x140032FC4 (PciVerifierEnsureTreeConsistancy.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall PciVerifierRetrieveFailureData(int a1)
{
  __int64 i; // r8
  _DWORD *result; // rax

  for ( i = 0LL; (unsigned int)i < 4; i = (unsigned int)(i + 1) )
  {
    result = (_DWORD *)((char *)&PciVerifierFailureTable + 24 * i);
    if ( *result == a1 )
      return result;
  }
  return 0LL;
}
