/*
 * XREFs of ZwSetTimerResolution
 * Callers:
 *     ExCleanTimerResolutionRequest
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetTimerResolution(ULONG DesiredTime, BOOLEAN SetResolution, PULONG ActualTime)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
