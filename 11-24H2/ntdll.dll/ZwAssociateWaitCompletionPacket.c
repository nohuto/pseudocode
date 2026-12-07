/*
 * XREFs of ZwAssociateWaitCompletionPacket
 * Callers:
 *     TppInitializeTimerSubQueue
 *     TppSetupNextWait
 *     TppTimerQueueExpiration
 *     TpSetWaitEx
 * Callees:
 *     <none>
 */

NTSTATUS ZwAssociateWaitCompletionPacket(
        HANDLE WaitCompletionPacketHandle,
        HANDLE IoCompletionHandle,
        HANDLE TargetObjectHandle,
        PVOID KeyContext,
        PVOID ApcContext,
        NTSTATUS IoStatus,
        ULONG_PTR IoStatusInformation,
        PBOOLEAN AlreadySignaled)
{
  NTSTATUS result; // eax

  result = 146;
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
