/*
 * XREFs of PpmAcquireLock
 * Callers:
 *     PdcPoPpmResetProfile
 *     PoInitSystem
 *     PoNotifyVSyncChange
 *     PopCheckResiliencyScenarios
 *     PopDeepSleepEvaluateCallback
 *     PopEnforceResiliencyScenarios
 *     PopIntSteerSetMode
 *     PopPowerInformationInternal
 *     PopPowerRequestCallbackPerfBoostRequired
 *     PopWnfFullscreenVideoCallback
 *     PpmApplyProfile
 *     PpmCheckDelayedPeriodicStart
 *     PpmCheckInitProcessors
 *     PpmCheckPausePpmEngineForSx
 *     PpmCheckResumePpmEngineFromSx
 *     PpmClearExitLatencySamplingPercentage
 *     PpmClearSimulatedLoad
 *     PpmDisableProfile
 *     PpmEnableProfile
 *     PpmEventTraceControlCallback
 *     PpmHeteroHgsUpdateWorker
 *     PpmHvEnableQosEnlightenment
 *     PpmIdleGetConcurrencyStats
 *     PpmIdleGetPackageIdleIntervalStats
 *     PpmIdleUpdateSystemLatencyLimit
 *     PpmInitPolicyConfiguration
 *     PpmMediaBufferingWorker
 *     PpmParkApplyForcedMask
 *     PpmParkClearForcedMask
 *     PpmParkSetLpiCap
 *     PpmPerfClearBootOverrides
 *     PpmPerfGetBrandedFrequency
 *     PpmPerfGetFrequencyBandStats
 *     PpmPerfGetVmCppcConfig
 *     PpmPerfGetVmPerfConfig
 *     PpmPerfGetVmPerfControlSupport
 *     PpmPerfGetVmPerfPriorityConfig
 *     PpmPerfGetVmPerfPrioritySupport
 *     PpmPerfLatencySensitivityHintWorker
 *     PpmPerfProcCapFloorSettingCallback
 *     PpmPerfReApplyStates
 *     PpmPerfRegisterHvPerfStateCounters
 *     PpmPerfTelemetryWorker
 *     PpmProfileAcDcUpdate
 *     PpmReapplyPerfPolicy
 *     PpmRegisterPerfCap
 *     PpmRegisterPerfStates
 *     PpmRegisterProfiles
 *     PpmSetExitLatencySamplingPercentage
 *     PpmSetProfilePolicySetting
 *     PpmSetSimulatedLoad
 *     PpmUpdatePerfStates
 * Callees:
 *     ?KiSetSystemPriorityThread@@YAXPEAU_KTHREAD@@JK@Z
 *     KeWaitForSingleObject
 */

struct _KTHREAD *__fastcall PpmAcquireLock(struct _KTHREAD **a1, __int64 a2, int a3)
{
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *result; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  KiSetSystemPriorityThread((ULONG_PTR)KeGetCurrentThread(), 22, a3);
  KeWaitForSingleObject(a1 + 1, Executive, 0, 0, 0LL);
  result = KeGetCurrentThread();
  *a1 = result;
  return result;
}
