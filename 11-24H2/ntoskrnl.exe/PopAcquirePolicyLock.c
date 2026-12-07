/*
 * XREFs of PopAcquirePolicyLock
 * Callers:
 *     NtInitiatePowerAction
 *     NtPowerInformation
 *     NtSetSystemPowerState
 *     NtSetThreadExecutionState
 *     PdcPoCurrentPdcPhase
 *     PdcPoLowPower
 *     PdcPoNetworkResiliency
 *     PdcPoReportButton
 *     PdcPoReportLidState
 *     PdcPoResiliencyClient
 *     PdcPoSetPowerAction
 *     PdcPoVerifyActionPolicy
 *     PdcPoVerifyPowerState
 *     PoInitHiberServices
 *     PoInitSystem
 *     PopAdaptiveStandbyActionWorker
 *     PopAdaptiveUpdateIdleContextWorker
 *     PopAllowAwayModeSettingCallback
 *     PopBatteryAdd
 *     PopBatteryAlarmPowerSettingCallback
 *     PopBatteryApplyCompositeState
 *     PopBatteryRemove
 *     PopBatteryUpdateCompositeInformation
 *     PopBatteryUpdateTestExempt
 *     PopBatteryWorker
 *     PopCaptureSleepStudyStatistics
 *     PopCheckAndHandleThermalConditions
 *     PopCoalescingCallbackWorker
 *     PopCoalescingNotify
 *     PopCoalescingPowerSettingCallback
 *     PopConsoleLockPowerSettingCallback
 *     PopDeepSleepPowerSettingCallback
 *     PopDiagTraceControlCallback
 *     PopDiagTracePreSleepNotification
 *     PopDirectedDripsInitializeBroadcast
 *     PopDripsWatchdogCallbackWorker
 *     PopEvaluateInputSuppressionAction
 *     PopExternalMonitorUpdatedWorker
 *     PopHardDiskPowerSettingCallback
 *     PopIdleAoAcDozeToS4
 *     PopIdleCsStateChanged
 *     PopIdleGlobalUserPresenceCallback
 *     PopInitPlatformSettings
 *     PopIssueActionRequest
 *     PopMonitorInvocation
 *     PopNetConnectivityInStandbyCallback
 *     PopNetDisconnectedStandbyModeCallback
 *     PopNetEvaluationWorkerCallback
 *     PopNetRefreshTimerWorkerCallback
 *     PopNetResiliencyPhaseStateChanged
 *     PopNetSetResiliencyPhaseBias
 *     PopNetUpdateStandbyRequest
 *     PopNetWnfLowPowerEpochCallback
 *     PopNotifyPolicyDevice
 *     PopPdcCsCheckSystemVolumeDevice
 *     PopPdcCsDeviceNotification
 *     PopPdcIdleResiliencyCallback
 *     PopPdcRegister
 *     PopPdcUpdateDeviceCompliance
 *     PopPolicyDeviceHandleWakeAlarmNotification
 *     PopPolicyWorkerAction
 *     PopPolicyWorkerActionPromote
 *     PopPowerAggregatorDisengageAggressiveStandbyActions
 *     PopPowerAggregatorDozeTimerWorker
 *     PopPowerAggregatorEngageAggressiveStandbyActions
 *     PopPowerAggregatorEnterScreenOff
 *     PopPowerAggregatorNotifyAcDcStateChange
 *     PopPowerAggregatorNotifyPdcPhaseState
 *     PopPowerAggregatorScreenOffEnterStateHandler
 *     PopPowerButtonSettingCallback
 *     PopPowerInformationInternal
 *     PopPowerRequestCallbackExecutionRequired
 *     PopPowerSourceChangeCallback
 *     PopPreCriticalBatteryNotify
 *     PopRecalculateCBTriggerLevels
 *     PopRecordLidStateWorker
 *     PopS0LowPowerIdleInfo
 *     PopSleepPowerSettingCallback
 *     PopSleepstudyStartNextSession
 *     PopSmartSuspendMakePredictions
 *     PopSwitchForcedShutdownSettingCallback
 *     PopSwitchUpdateUserShutdownScenarioState
 *     PopThermalStateTransitionWorker
 *     PopThermalZoneAdd
 *     PopThermalZoneRemove
 *     PopTransitionSystemPowerStateEx
 *     PopUnlockAfterSleepWorker
 *     PopUpdateExternalDisplayState
 *     PopUpdateOverThrottledCount
 *     PopUpdateUpgradeInProgress
 *     PopUsb4DisplayPresenceUpdatedWorker
 *     PopUserPresencePredictionModeCallback
 *     PopUserPresentSetWorker
 *     PopVideoBrightnessSettingsCallback
 *     PopVideoPowerSettingCallback
 *     PopWatchdogInit
 *     PopWnfAudioCallback
 *     PopWnfHibernatePolicyCallback
 *     PopWnfSprActiveSessionChangeCallback
 *     PopWnfUsb4DisplayPresenceCallback
 *     PopWnfUserAwayPredictionCallback
 *     PoSetSystemState
 *     PoSetUserPresent
 *     PoTtmInitiatePowerStateTransition
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     PsBoostThreadIo
 */

struct _KTHREAD *PopAcquirePolicyLock()
{
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *result; // rax

  PsBoostThreadIo((__int64)KeGetCurrentThread(), 0);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&PopPolicyLock, 1u);
  result = KeGetCurrentThread();
  PopPolicyLockThread = (__int64)result;
  return result;
}
