/*
 * XREFs of ChangeTimerQueueTimer @ 0x1800FFA20
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall ChangeTimerQueueTimer(HANDLE TimerQueue, HANDLE Timer, ULONG DueTime, ULONG Period)
{
  int updated; // eax

  if ( TimerQueue || (TimerQueue = BasepDefaultTimerQueue) != 0LL )
  {
    updated = RtlUpdateTimer(TimerQueue, Timer, DueTime, Period);
    if ( updated >= 0 )
      return 1;
    BaseSetLastNTError(updated);
  }
  else
  {
    RtlSetLastWin32Error(0x57u);
  }
  return 0;
}
