/*
 * XREFs of MiIsImportOptimizationEnabled
 * Callers:
 *     KeQuerySpeculationControlInformation
 *     MiApplyImportOptimizationToRuntimeDriver
 *     MiParseImageLoadConfig
 *     MiReserveBestDriverRange
 *     MmApplyVerifierToRunningImage
 *     MmHasImageBeenImportOptimized
 *     VfUtilIsProtectedDriver
 * Callees:
 *     <none>
 */

bool MiIsImportOptimizationEnabled()
{
  return (KiFeatureSettings & 0x20000) == 0;
}
