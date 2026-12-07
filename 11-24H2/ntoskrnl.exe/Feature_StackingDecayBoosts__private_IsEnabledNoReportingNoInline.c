/*
 * XREFs of Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 * Callers:
 *     KeAdjustWobPriority
 *     KeBoostPriorityThread
 *     KeDelayExecutionThread
 *     KeRemoveQueueEx
 *     KeSetBasePriorityThread
 *     KeSetPriorityThread
 *     KeWaitForSingleObject
 *     KiAbThreadRemoveBoostsSlow
 *     KiClearPriorityFloor
 *     KiComputeNewPriority
 *     KiComputeThreadPriority
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiExitThreadWait
 *     KiFastExitThreadWait
 *     KiPerformWaitDeferredWork
 *     KiQuantumEnd
 *     KiSatisfyThreadWait
 *     KiSetForegroundBoost
 *     KiWakePriQueueWaiter
 * Callees:
 *     Feature_StackingDecayBoosts__private_IsEnabledFallback
 */

__int64 Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_StackingDecayBoosts__private_featureState & 2) != 0 )
  {
    return Feature_StackingDecayBoosts__private_featureState & 1;
  }
  else
  {
    return Feature_StackingDecayBoosts__private_IsEnabledFallback(
             (unsigned int)Feature_StackingDecayBoosts__private_featureState,
             0LL);
  }
}
