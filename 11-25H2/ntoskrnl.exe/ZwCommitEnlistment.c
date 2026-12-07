/*
 * XREFs of ZwCommitEnlistment
 * Callers:
 *     DifZwCommitEnlistmentWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwCommitEnlistment(HANDLE EnlistmentHandle, PLARGE_INTEGER TmVirtualClock)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
