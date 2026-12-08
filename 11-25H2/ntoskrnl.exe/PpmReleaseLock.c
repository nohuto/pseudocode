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
 *     KeBugCheckEx
 *     KeLeaveCriticalRegionThread
 *     KeSetEvent
 *     KiAcquireThreadLockRaiseToDpc
 *     KiComputeThreadPriority
 *     KiProcessDeferredReadyList
 *     KiSetPriorityThread
 */

LONG __fastcall PpmReleaseLock(__int64 *a1)
{
  __int64 v1; // rbx
  LONG result; // eax
  struct _KTHREAD *CurrentThread; // rbx
  unsigned __int8 v4; // al
  unsigned __int8 v5; // al
  unsigned int v6; // eax
  int v7; // eax
  unsigned __int8 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v1 = *a1;
  *a1 = 0LL;
  result = KeSetEvent((PRKEVENT)(a1 + 1), 0, 0);
  if ( v1 )
  {
    CurrentThread = KeGetCurrentThread();
    v9 = 0LL;
    v8 = 0;
    KiAcquireThreadLockRaiseToDpc(CurrentThread, &v8);
    v4 = CurrentThread->PriorityFloorCounts[22];
    if ( !v4 )
    {
      KeBugCheckEx(0x157u, (ULONG_PTR)CurrentThread, 0x16uLL, 2uLL, 0LL);
    }
    v5 = v4 - 1;
    CurrentThread->PriorityFloorCounts[22] = v5;
    if ( !v5 )
    {
      v6 = CurrentThread->PriorityFloorSummary ^ 0x400000;
      CurrentThread->PriorityFloorSummary = v6;
      if ( v6 < 0x400000 && CurrentThread->Priority <= 31 )
      {
        v7 = KiComputeThreadPriority(CurrentThread, 0, 0);
        if ( v7 < CurrentThread->Priority )
        {
          KiSetPriorityThread(CurrentThread, &v9, v7);
        }
      }
    }
    CurrentThread->ThreadLock = 0LL;
    KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v9, v8);
    return KeLeaveCriticalRegionThread();
  }
  return result;
}
