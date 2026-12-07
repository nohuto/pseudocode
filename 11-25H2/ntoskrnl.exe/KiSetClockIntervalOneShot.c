/*
 * XREFs of KiSetClockIntervalOneShot
 * Callers:
 *     KiCheckForTimerExpiration
 * Callees:
 *     KiGetClockIntervalOneShot
 *     KiSetClockIntervalToMinimumRequested
 *     KiSetClockTimer
 *     PoTraceSystemTimerResolutionKernel
 */

char __fastcall KiSetClockIntervalOneShot(__int64 a1, ULONGLONG a2)
{
  __int64 v4; // r8
  int ClockIntervalOneShot; // eax

  KiClockOwnerOneShotRequest = a1;
  if ( KiClockTimerPerCpuTickScheduling )
  {
    KiSetClockTimer((__int64)KeGetCurrentPrcb(), a2, a1, 0, 2, 0, 1);
  }
  else
  {
    KiSetClockIntervalToMinimumRequested();
  }
  ClockIntervalOneShot = KiGetClockIntervalOneShot(a1, a2, v4);
  return PoTraceSystemTimerResolutionKernel(ClockIntervalOneShot, 1397707336, 1);
}
