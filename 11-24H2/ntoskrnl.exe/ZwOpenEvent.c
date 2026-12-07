/*
 * XREFs of ZwOpenEvent
 * Callers:
 *     DifZwOpenEventWrapper
 *     PspShutdownCsrProcess
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwOpenEvent(PHANDLE EventHandle, ACCESS_MASK DesiredAccess, POBJECT_ATTRIBUTES ObjectAttributes)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
