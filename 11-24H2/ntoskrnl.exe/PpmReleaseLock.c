/*
 * XREFs of PpmReleaseLock
 * Callers:
 *     PdcPoPpmResetProfile
 *     PoInitSystem
 *     PoNotifyVSyncChange
 *     PopCheckResiliencyScenarios
 *     PopDeepSleepEvaluateCallback
 *     PopEnforceResiliencyScenarios
 *     PopPowerInformationInternal
 *     PopWnfFullscreenVideoCallback
 *     PpmApplyProfile
 *     PpmCheckInitProcessors
 *     PpmCheckPausePpmEngineForSx
 *     PpmCheckResumePpmEngineFromSx
 *     PpmCheckRun
 *     PpmClearExitLatencySamplingPercentage
 *     PpmClearSimulatedLoad
 *     PpmCompareAndApplyPolicySettings
 *     PpmDisableProfile
 *     PpmEventTraceControlCallback
 *     PpmIdleGetConcurrencyStats
 *     PpmIdleGetPackageIdleIntervalStats
 *     PpmIdleUpdateSystemLatencyLimit
 *     PpmInfoReleaseLocks
 *     PpmInitPolicyConfiguration
 *     PpmMediaBufferingWorker
 *     PpmParkApplyForcedMask
 *     PpmParkClearForcedMask
 *     PpmParkSetLpiCap
 *     PpmPerfGetBrandedFrequency
 *     PpmPerfGetFrequencyBandStats
 *     PpmPerfGetVmCppcConfig
 *     PpmPerfGetVmPerfConfig
 *     PpmPerfGetVmPerfControlSupport
 *     PpmPerfGetVmPerfPriorityConfig
 *     PpmPerfGetVmPerfPrioritySupport
 *     PpmPerfRegisterHvPerfStateCounters
 *     PpmPerfTelemetryWorker
 *     PpmPerfUpdateDomainPolicy
 *     PpmReapplyPerfPolicy
 *     PpmRegisterPerfCap
 *     PpmRegisterPerfStates
 *     PpmRegisterProfiles
 *     PpmSetExitLatencySamplingPercentage
 *     PpmSetSimulatedLoad
 *     PpmUpdatePerfStates
 * Callees:
 *     KeLeaveCriticalRegionThread
 *     KeSetEvent
 *     KiAcquireThreadLockRaiseToDpc
 *     KiClearPriorityFloor
 *     KiProcessDeferredReadyList
 */

LONG __fastcall PpmReleaseLock(__int64 *a1)
{
  __int64 v1; // rbx
  LONG result; // eax
  struct _KTHREAD *CurrentThread; // rbx
  unsigned __int8 v4; // [rsp+30h] [rbp+8h] BYREF
  struct _SINGLE_LIST_ENTRY v5; // [rsp+38h] [rbp+10h] BYREF

  v1 = *a1;
  *a1 = 0LL;
  result = KeSetEvent((PRKEVENT)(a1 + 1), 0, 0);
  if ( v1 )
  {
    CurrentThread = KeGetCurrentThread();
    v5.Next = 0LL;
    v4 = 0;
    KiAcquireThreadLockRaiseToDpc(CurrentThread, &v4);
    KiClearPriorityFloor(CurrentThread, (__int64 *)&v5, 22, 1);
    CurrentThread->ThreadLock = 0LL;
    KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v5, v4);
    return KeLeaveCriticalRegionThread();
  }
  return result;
}
