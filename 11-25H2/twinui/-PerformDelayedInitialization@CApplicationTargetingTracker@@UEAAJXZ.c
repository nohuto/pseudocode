/*
 * XREFs of ?PerformDelayedInitialization@CApplicationTargetingTracker@@UEAAJXZ @ 0x180166830
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleCrashRecovery@CApplicationTargetingTracker@@AEAAXXZ @ 0x18009B574 (-_HandleCrashRecovery@CApplicationTargetingTracker@@AEAAXXZ.c)
 */

__int64 __fastcall CApplicationTargetingTracker::PerformDelayedInitialization(RTL_SRWLOCK *this)
{
  CApplicationTargetingTracker::_HandleCrashRecovery(this - 5);
  return 0LL;
}
