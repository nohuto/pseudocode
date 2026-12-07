/*
 * XREFs of ZwSetIRTimer
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetIRTimer(HANDLE TimerHandle, PLARGE_INTEGER DueTime)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
