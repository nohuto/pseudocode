/*
 * XREFs of CreateTimerQueueTimer @ 0x1800EB8D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     BasepCreateDefaultTimerQueue @ 0x1800EB978 (BasepCreateDefaultTimerQueue.c)
 */

BOOL __stdcall CreateTimerQueueTimer(
        PHANDLE phNewTimer,
        HANDLE TimerQueue,
        WAITORTIMERCALLBACK Callback,
        PVOID Parameter,
        DWORD DueTime,
        DWORD Period,
        ULONG Flags)
{
  HANDLE v9; // r10
  int Timer; // eax

  *phNewTimer = 0LL;
  v9 = TimerQueue;
  if ( !TimerQueue )
  {
    v9 = BasepDefaultTimerQueue;
    if ( !BasepDefaultTimerQueue )
    {
      if ( !(unsigned int)BasepCreateDefaultTimerQueue() )
        return 0;
      v9 = BasepDefaultTimerQueue;
    }
  }
  Timer = RtlCreateTimer(v9, phNewTimer, Callback, Parameter, DueTime, Period, Flags);
  if ( Timer >= 0 )
    return 1;
  BaseSetLastNTError(Timer);
  return 0;
}
