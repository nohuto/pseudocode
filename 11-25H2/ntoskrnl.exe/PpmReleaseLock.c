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
  __int64 v4; // r8
  unsigned __int8 v5; // al
  unsigned __int8 v6; // al
  unsigned int v7; // eax
  int v8; // eax
  unsigned __int8 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v1 = *a1;
  *a1 = 0LL;
  result = KeSetEvent((PRKEVENT)(a1 + 1), 0, 0);
  if ( v1 )
  {
    CurrentThread = KeGetCurrentThread();
    v10 = 0LL;
    v9 = 0;
    KiAcquireThreadLockRaiseToDpc((__int64)CurrentThread, &v9);
    v5 = CurrentThread->PriorityFloorCounts[22];
    if ( !v5 )
    {
      KeBugCheckEx(0x157u, (ULONG_PTR)CurrentThread, 0x16uLL, 2uLL, 0LL);
    }
    v6 = v5 - 1;
    CurrentThread->PriorityFloorCounts[22] = v6;
    if ( !v6 )
    {
      v7 = CurrentThread->PriorityFloorSummary ^ 0x400000;
      CurrentThread->PriorityFloorSummary = v7;
      if ( v7 < 0x400000 && CurrentThread->Priority <= 31 )
      {
        v8 = KiComputeThreadPriority((__int64)CurrentThread, 0, 0);
        if ( v8 < CurrentThread->Priority )
        {
          KiSetPriorityThread((__int64)CurrentThread, &v10, v8);
        }
      }
    }
    CurrentThread->ThreadLock = 0LL;
    LOBYTE(v4) = v9;
    KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v10, v4);
    return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  return result;
}
