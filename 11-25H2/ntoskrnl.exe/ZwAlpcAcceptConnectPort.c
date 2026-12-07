/*
 * XREFs of ZwAlpcAcceptConnectPort
 * Callers:
 *     DifZwAlpcAcceptConnectPortWrapper
 *     PopMonitorProcessLoop
 *     PopUmpoProcessMessage
 *     SepRmLsaConnectRequest
 *     SshpAlpcProcessAlpcMessage
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAlpcAcceptConnectPort(
        PHANDLE PortHandle,
        HANDLE ConnectionPortHandle,
        ULONG Flags,
        POBJECT_ATTRIBUTES ObjectAttributes,
        PALPC_PORT_ATTRIBUTES PortAttributes,
        PVOID PortContext,
        PPORT_MESSAGE ConnectionRequest,
        PALPC_MESSAGE_ATTRIBUTES ConnectionMessageAttributes,
        BOOLEAN AcceptConnection)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
