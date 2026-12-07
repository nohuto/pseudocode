/*
 * XREFs of KiSetClockTimerKTimerDeadlines
 * Callers:
 *     ExpUpdateTimerConfigurationWorker
 *     KeClockInterruptNotify
 *     KeInitializeClock
 *     KeResumeClockTimerFromIdle
 *     KiResetClockInterval
 *     KiResumeClockTimer
 *     KiSetClockInterval
 *     KiUpdateTime
 * Callees:
 *     KiSetClockTimer
 */

char __fastcall KiSetClockTimerKTimerDeadlines(__int64 a1, ULONGLONG a2, char a3)
{
  char result; // al

  result = KiSetClockTimer(a1, a2, KiLastPseudoHrTimerExpiration + KePseudoHrTimeIncrement, KeMinimumIncrement, 1, 0, 0);
  if ( a3 )
  {
    if ( KiClockOwnerOneShotRequest )
    {
      return KiSetClockTimer(a1, a2, KiClockOwnerOneShotRequest, 0, 2, 0, 0);
    }
  }
  return result;
}
