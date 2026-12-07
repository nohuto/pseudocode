/*
 * XREFs of ZwAlpcSendWaitReceivePort
 * Callers:
 *     CmFcpSendFeatureUsageReportAlpcMessage
 *     DbgkpSendErrorMessage
 *     DifZwAlpcSendWaitReceivePortWrapper
 *     PopMonitorProcessLoop
 *     PopUmpoProcessMessages
 *     PopUmpoSendPowerMessage
 *     SepRmCommandServerThread
 *     SepRmDispatchDataToLsa
 *     SshpAlpcMessageCallback
 *     SshpAlpcProcessMessage
 *     SshpAlpcSendMessage
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAlpcSendWaitReceivePort(
        HANDLE PortHandle,
        ULONG Flags,
        PPORT_MESSAGE SendMessageW,
        PALPC_MESSAGE_ATTRIBUTES SendMessageAttributes,
        PPORT_MESSAGE ReceiveMessage,
        PSIZE_T BufferLength,
        PALPC_MESSAGE_ATTRIBUTES ReceiveMessageAttributes,
        PLARGE_INTEGER Timeout)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
