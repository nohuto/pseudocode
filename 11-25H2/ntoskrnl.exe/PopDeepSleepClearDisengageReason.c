/*
 * XREFs of PopDeepSleepClearDisengageReason
 * Callers:
 *     PopCheckResiliencyScenarios
 *     PopDecrementPowerSettingPendingUpdates
 *     PopDequeueQuerySetIrp
 *     PopDirectedDripsHandleResiliencyNotification
 *     PopDirectedDripsWorkerRoutine
 *     PopEnforceDeepSleep
 *     PopFxPlatformStateAvailable
 *     PopIdleAoAcDozeToS4
 *     PopPowerInformationInternal
 *     PopSetPowerActionState
 *     PopThermalEventTransitionEnableDeepSleep
 *     PopThermalEventTransitionTimerCallback
 *     PpmUpdatePlatformIdleVeto
 * Callees:
 *     ExQueueWorkItem
 *     KeAcquireSpinLockRaiseToDpc
 *     KeSetForceIdle
 *     KiLowerIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 *     PopDeepSleepResiliencyPhaseAccountingUpdate
 *     PopDiagTraceClearDeepSleepConstraint
 */

__int64 __fastcall PopDeepSleepClearDisengageReason(int a1)
{
  KIRQL v2; // al
  int v3; // r8d
  unsigned __int64 v4; // rbx
  __int64 result; // rax
  __int64 v6; // rdx

  v2 = KeAcquireSpinLockRaiseToDpc(&PopDeepSleepDisengageReasonLock);
  v3 = PopDeepSleepDisengageReasonMask;
  v4 = v2;
  PopDeepSleepDisengageReasonMask &= ~(1 << a1);
  if ( v3 != PopDeepSleepDisengageReasonMask )
  {
    PopDiagTraceClearDeepSleepConstraint(a1);
    PopDeepSleepResiliencyPhaseAccountingUpdate(a1, 0);
    if ( !PopDeepSleepDisengageReasonMask )
    {
      if ( (PopAggressiveStandbyAppliedActions & 4) != 0 )
      {
        KeSetForceIdle();
        PopIsForceIdleSet = 1;
      }
      if ( !PopDeepSleepEvaluateWorkItemQueued )
      {
        PopDeepSleepEvaluateWorkItemQueued = 1;
        ExQueueWorkItem(&PopDeepSleepEvaluateWorkItem, DelayedWorkQueue);
      }
    }
  }
  result = KxReleaseSpinLock((volatile signed __int64 *)&PopDeepSleepDisengageReasonLock);
  if ( KiIrqlFlags )
  {
    LOBYTE(v6) = v4;
    result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v6);
  }
  __writecr8(v4);
  return result;
}
