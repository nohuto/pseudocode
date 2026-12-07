/*
 * XREFs of PopGetPolicyWorker
 * Callers:
 *     PoNotifySystemTimeSet
 *     PopBatteryApplyCompositeState
 *     PopCheckForIdleness
 *     PopCoalescingCheck
 *     PopCoalesingTimerDpcCallback
 *     PopExecutePowerAction
 *     PopPolicyWorkerAction
 *     PopPolicyWorkerActionPromote
 *     PopPowerAggregatorSystemTransitionExitStateHandler
 *     PopSetNotificationWork
 *     PopTransitionSystemPowerStateEx
 *     PopUserPresentSet
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

void __fastcall PopGetPolicyWorker(int a1)
{
  KIRQL v2; // al

  v2 = KeAcquireSpinLockRaiseToDpc(&PopWorkerSpinLock);
  PopWorkerPending |= a1;
  KeReleaseSpinLock(&PopWorkerSpinLock, v2);
}
