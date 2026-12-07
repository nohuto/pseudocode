/*
 * XREFs of ZwSetTimer2
 * Callers:
 *     TppTimerQueueExpiration
 *     TppUpdateSubQueueTimer
 * Callees:
 *     <none>
 */

NTSTATUS ZwSetTimer2(HANDLE TimerHandle, PLARGE_INTEGER DueTime, PLARGE_INTEGER Period, PT2_SET_PARAMETERS Parameters)
{
  NTSTATUS result; // eax

  result = 449;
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
