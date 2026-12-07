/*
 * XREFs of ZwAlpcSendWaitReceivePort
 * Callers:
 *     CsrClientCallServer
 *     RtlSendMsgToSm
 *     SendMessageToWERService
 *     TppCallbackSendAndDestroyAlpcMessage
 *     TppWorkerThread
 * Callees:
 *     <none>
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

  result = 142;
  if ( (SharedUserData.SystemCall & 1) != 0 )
  {
    __asm { int     2Eh; DOS 2+ internal - EXECUTE COMMAND }
  }
  else
  {
    __asm { syscall; Low latency system call }
  }
  return result;
}
