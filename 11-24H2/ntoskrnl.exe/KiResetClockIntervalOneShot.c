/*
 * XREFs of KiResetClockIntervalOneShot
 * Callers:
 *     KiCheckForTimerExpiration
 * Callees:
 *     KiCancelClockTimer
 *     KiSetClockIntervalToMinimumRequested
 *     PoTraceSystemTimerResolutionKernel
 */

char KiResetClockIntervalOneShot()
{
  char result; // al

  result = KiClockOwnerOneShotRequest;
  if ( KiClockOwnerOneShotRequest )
  {
    PoTraceSystemTimerResolutionKernel(0, 1397707336, 1);
    KiClockOwnerOneShotRequest = 0LL;
    if ( KiClockTimerPerCpuTickScheduling )
    {
      return KiCancelClockTimer((__int64)KeGetCurrentPrcb(), 2, 1);
    }
    else
    {
      return KiSetClockIntervalToMinimumRequested();
    }
  }
  return result;
}
