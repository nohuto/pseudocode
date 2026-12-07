/*
 * XREFs of KeIsForceIdleEngaged
 * Callers:
 *     KePrepareClockTimerForPlatformIdle
 *     KiCallInterruptServiceRoutine
 *     KiForceIdleInterruptNotify
 *     KiResetForceIdle
 * Callees:
 *     <none>
 */

bool KeIsForceIdleEngaged()
{
  return !KiForceIdleDisabled && KiForceIdleState == 4;
}
