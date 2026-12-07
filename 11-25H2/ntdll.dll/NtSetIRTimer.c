/*
 * XREFs of NtSetIRTimer
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtSetIRTimer(HANDLE TimerHandle, PLARGE_INTEGER DueTime)
{
  NTSTATUS result; // eax

  result = 421;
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
