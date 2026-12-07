/*
 * XREFs of ZwCancelWaitCompletionPacket
 * Callers:
 *     TppCancelWait
 *     TppWaitTimerExpiration
 *     TpReleaseWait
 *     TpSetWaitEx
 * Callees:
 *     <none>
 */

NTSTATUS ZwCancelWaitCompletionPacket(HANDLE WaitCompletionPacketHandle, BOOLEAN RemoveSignaledPacket)
{
  NTSTATUS result; // eax

  result = 151;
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
