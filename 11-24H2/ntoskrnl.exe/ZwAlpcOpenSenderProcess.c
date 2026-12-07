/*
 * XREFs of ZwAlpcOpenSenderProcess
 * Callers:
 *     PopUmpoProcessMessage
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAlpcOpenSenderProcess(
        PHANDLE ProcessHandle,
        HANDLE PortHandle,
        PPORT_MESSAGE PortMessage,
        ULONG Flags,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
