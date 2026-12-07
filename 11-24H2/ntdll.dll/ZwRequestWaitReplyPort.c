/*
 * XREFs of ZwRequestWaitReplyPort
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwRequestWaitReplyPort(HANDLE PortHandle, PPORT_MESSAGE RequestMessage, PPORT_MESSAGE ReplyMessage)
{
  NTSTATUS result; // eax

  result = 34;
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
