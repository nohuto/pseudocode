/*
 * XREFs of ZwRollbackComplete
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwRollbackComplete(HANDLE EnlistmentHandle, PLARGE_INTEGER TmVirtualClock)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
