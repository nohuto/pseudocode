/*
 * XREFs of NtReplyWaitReceivePort
 * Callers:
 *     <none>
 * Callees:
 *     NtReplyWaitReceivePortEx
 */

NTSTATUS NtReplyWaitReceivePort(
        HANDLE PortHandle,
        PVOID *PortContext,
        PPORT_MESSAGE ReplyMessage,
        PPORT_MESSAGE ReceiveMessage)
{
  return NtReplyWaitReceivePortEx(PortHandle, PortContext, ReplyMessage, ReceiveMessage, 0LL);
}
