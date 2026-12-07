/*
 * XREFs of ZwPrepareComplete
 * Callers:
 *     DifZwPrepareCompleteWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwPrepareComplete(HANDLE EnlistmentHandle, PLARGE_INTEGER TmVirtualClock)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
