/*
 * XREFs of ZwTerminateThread
 * Callers:
 *     RtlAssert
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwTerminateThread(HANDLE ThreadHandle, NTSTATUS ExitStatus)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
