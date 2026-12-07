/*
 * XREFs of ZwIsProcessInJob
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwIsProcessInJob(HANDLE ProcessHandle, HANDLE JobHandle)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
