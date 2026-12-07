/*
 * XREFs of MmHasImageBeenImportOptimized
 * Callers:
 *     MiReapplyImportOptimizationForDriverVerifier
 *     MiUnloadSystemImage
 *     MmApplyVerifierToRunningImage
 * Callees:
 *     MiIsImportOptimizationEnabled
 */

__int64 MmHasImageBeenImportOptimized()
{
  __int64 v0; // rcx

  if ( MiIsImportOptimizationEnabled() )
  {
    return (*(_DWORD *)(v0 + 104) >> 7) & 1;
  }
  else
  {
    return 0LL;
  }
}
