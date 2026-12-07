/*
 * XREFs of VfIsVerificationEnabledForImage
 * Callers:
 *     KsepPatchDriverImportsTable
 * Callees:
 *     VfDriverLock
 *     VfDriverUnlock
 *     ViIsDriverSuspectForVerifier
 */

__int64 __fastcall VfIsVerificationEnabledForImage(__int64 a1)
{
  VfDriverLock();
  LODWORD(a1) = ViIsDriverSuspectForVerifier(a1);
  VfDriverUnlock();
  return (unsigned int)a1;
}
