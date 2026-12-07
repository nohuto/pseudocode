/*
 * XREFs of ZwOpenTimer
 * Callers:
 *     DifZwOpenTimerWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwOpenTimer(PHANDLE TimerHandle, ACCESS_MASK DesiredAccess, POBJECT_ATTRIBUTES ObjectAttributes)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
