/*
 * XREFs of ZwReplyWaitReceivePort
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwReplyWaitReceivePort(
        HANDLE PortHandle,
        PVOID *PortContext,
        PPORT_MESSAGE ReplyMessage,
        PPORT_MESSAGE ReceiveMessage)
{
  NTSTATUS result; // eax

  result = 11;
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
