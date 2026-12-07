/*
 * XREFs of PciVerifierRetrieveFailureData
 * Callers:
 *     PciBusInterface_GetBusData
 *     PciBusInterface_SetBusData
 *     PciExternalWriteDeviceConfig
 *     PciReadDeviceSpace
 *     PciSetHardwarePowerStateLogError
 *     PciVerifierEnsureTreeConsistancy
 *     PciWriteDeviceSpace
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
    {
      return result;
    }
  }
  return 0LL;
}
