/*
 * XREFs of ExIsSvmPasidMsrUpdateRequiredForProcess
 * Callers:
 *     ExpAssignPasid
 *     PspRecheckThreadPasidMsrState
 * Callees:
 *     ExIsSvmEnabledForProcess
 *     KeIsEnqueueStoreSupported
 */

char __fastcall ExIsSvmPasidMsrUpdateRequiredForProcess(__int64 a1, __int64 a2)
{
  char v2; // dl

  LOBYTE(a2) = 0;
  if ( ExIsSvmEnabledForProcess(a1, a2) && KeIsEnqueueStoreSupported() )
  {
    return 1;
  }
  return v2;
}
