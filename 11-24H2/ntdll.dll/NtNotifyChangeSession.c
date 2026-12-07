/*
 * XREFs of NtNotifyChangeSession
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtNotifyChangeSession(
        HANDLE SessionHandle,
        ULONG ChangeSequenceNumber,
        PLARGE_INTEGER ChangeTimeStamp,
        IO_SESSION_EVENT Event,
        IO_SESSION_STATE NewState,
        IO_SESSION_STATE PreviousState,
        PVOID Payload,
        ULONG PayloadSize)
{
  NTSTATUS result; // eax

  result = STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY;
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
