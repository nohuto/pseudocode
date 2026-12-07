/*
 * XREFs of HalpTimerWatchdogResetCountdown
 * Callers:
 *     HalpTimerAlwaysOnClockInterrupt
 *     HalpTimerClockInterrupt
 *     HalpTimerClockIpiRoutine
 *     HalpTimerWatchdogPreResetInterrupt
 *     KiCallInterruptServiceRoutine
 * Callees:
 *     HalpSetTimer
 *     HalpTimerWatchdogWakeSetDueTime
 */

void HalpTimerWatchdogResetCountdown()
{
  unsigned __int64 v0; // [rsp+40h] [rbp+8h] BYREF

  if ( HalpWatchdogTimer )
  {
    if ( HalpTimerWatchdogArmed )
    {
      HalpSetTimer(HalpWatchdogTimer, 3u, HalpTimerWatchdogTimeout, 1, &v0);
      HalpTimerWatchdogLastReset = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      HalpTimerWatchdogWakeSetDueTime();
    }
  }
}
