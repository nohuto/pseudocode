/*
 * XREFs of HvlQueryVsmConnection
 * Callers:
 *     ExpLicenseWatchInitWorker
 *     HvlPrepareForRootCrashdump
 *     HvlResumeFromRootCrashdump
 *     KeQuerySecureSpeculationInformation
 *     KiInitializeXSaveConfiguration
 *     MmSnapTriageDumpInformation
 *     VslConfigureDynamicMemory
 *     VslGetSecurePciDeviceAlternateFunctionNumberForVtl0Dma
 *     VslGetSecurePciDeviceBootConfiguration
 *     VslGetSecurePciEnabled
 *     VslpIumPhase0Initialize
 *     VslQuerySecureKernelProfileInformation
 *     VslRelaxQuotas
 * Callees:
 *     <none>
 */

char __fastcall HvlQueryVsmConnection(_QWORD *a1)
{
  char result; // al

  result = HvlpVsmVtlCallVa;
  if ( *(_QWORD *)&HvlpVsmVtlCallVa )
  {
    if ( a1 )
    {
      *a1 = *(_QWORD *)&HvlpVsmVtlCallVa;
    }
    return 1;
  }
  return result;
}
