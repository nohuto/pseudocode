/*
 * XREFs of PopDeepSleepSetDisengageReason
 * Callers:
 *     PopCheckResiliencyScenarios
 *     PopDirectedDripsIdleResiliencyCallback
 *     PopEnforceDeepSleep
 *     PopFxPlatformStateAvailable
 *     PopIdleAoAcDozeS4TimerCallback
 *     PopIncrementPowerSettingPendingUpdates
 *     PopPowerInformationInternal
 *     PopQueueQuerySetIrp
 *     PopSetPowerActionState
 *     PopThermalEventTransitionDisableDeepSleep
 *     PpmUpdatePlatformIdleVeto
 * Callees:
 *     ExQueueWorkItem
 *     KeAcquireSpinLockRaiseToDpc
 *     KeClearForceIdle
 *     KiLowerIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 *     PopDeepSleepResiliencyPhaseAccountingUpdate
 *     PopDiagTraceSetDeepSleepConstraint
 */

__int64 __fastcall PopDeepSleepSetDisengageReason(int a1)
{
  KIRQL v2; // al
  int v3; // esi
  unsigned __int64 v4; // rbx
  __int64 result; // rax
  __int64 v6; // rdx

  v2 = KeAcquireSpinLockRaiseToDpc(&PopDeepSleepDisengageReasonLock);
  v3 = PopDeepSleepDisengageReasonMask;
  v4 = v2;
  PopDeepSleepDisengageReasonMask |= 1 << a1;
  if ( v3 != PopDeepSleepDisengageReasonMask )
  {
    PopDiagTraceSetDeepSleepConstraint(a1);
    PopDeepSleepResiliencyPhaseAccountingUpdate(a1, 1);
    if ( !v3 )
    {
      if ( PopIsForceIdleSet )
      {
        KeClearForceIdle();
        PopIsForceIdleSet = 0;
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
