/*
 * XREFs of ExIsSvmPasidMsrUpdateRequiredForProcess
 * Callers:
 *     ExpAssignPasid
 *     PspRecheckThreadPasidMsrState
 * Callees:
 *     ExIsSvmEnabledForProcess
 *     KeIsEnqueueStoreSupported
 */

char __fastcall ExIsSvmPasidMsrUpdateRequiredForProcess(__int64 a1)
{
  char v1; // dl

  if ( ExIsSvmEnabledForProcess(a1) && KeIsEnqueueStoreSupported() )
  {
    return 1;
  }
  return v1;
}
