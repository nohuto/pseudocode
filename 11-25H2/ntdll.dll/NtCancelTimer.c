/*
 * XREFs of NtCancelTimer
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtCancelTimer(HANDLE TimerHandle, PBOOLEAN CurrentState)
{
  NTSTATUS result; // eax

  result = 97;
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
