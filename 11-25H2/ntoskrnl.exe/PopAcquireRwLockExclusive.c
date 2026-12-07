/*
 * XREFs of PopAcquireRwLockExclusive
 * Callers:
 *     CmCompleteRegistryInitialization
 *     NtInitiatePowerAction
 *     NtPowerInformation
 *     PdcPoLidReliabilityUpdateCallback
 *     PdcPoNetworkResiliency
 *     PdcPoRecordButton
 *     PoClearTransitionMarker
 *     PoDelistPowerStateTransitionBlocker
 *     PoEnergyContextCleanup
 *     PoEnergyContextUpdateComponentPower
 *     PopAcquirePowerRequestPushLock
 *     PopAcquireTransitionLockAfterSleep
 *     PopAdaptiveStandbyActionWorker
 *     PopAdaptiveStandbyActivatorCallback
 *     PopAdaptiveStandbyHandlePowerMessage
 *     PopAdaptiveStandbyInitialize
 *     PopAdaptiveStandbyInitializeActivator
 *     PopAdaptiveStandbyNotifyShellPhaseState
 *     PopAdaptiveStandbyPolicyTimerWorker
 *     PopAdaptiveStandbyPowerSettingCallback
 *     PopAdaptiveStandbyWnfCallback
 *     PopArmIdlePhaseWatchdog
 *     PopAssociatePowerLimitRequest
 *     PopAssociateThermalRequest
 *     PopBatteryAdd
 *     PopBatteryApplyCompositeState
 *     PopBatteryRemove
 *     PopBatteryUpdateTestExempt
 *     PopBatteryWorker
 *     PopBsdFlush
 *     PopBsdFlushWorker
 *     PopBsdUpdateWorker
 *     PopCheckAndHandleThermalConditions
 *     PopClearConnectedStandbyMarker
 *     PopClearSleepMarker
 *     PopClearSystemShutdownMarker
 *     PopClearTransitionCheckpoints
 *     PopClearUserShutdownMarkerWorker
 *     PopCoolingExtensionPnpNotification
 *     PopCoolingSxTransition
 *     PopCoolingTelemetryWorker
 *     PopDeactiveThermalRequest
 *     PopDiagInitialize
 *     PopDiagTraceControlCallback
 *     PopDirectedDripsUmDirectedFxAddTestDevice
 *     PopDirectedDripsUmDirectedFxRemoveTestDevice
 *     PopDirectedDripsUmDirectedFxSetMode
 *     PopDisableCoolingExtension
 *     PopDisablePowerLimitExtension
 *     PopEsEnterSleepShutdown
 *     PopEsExitSleep
 *     PopEsInit
 *     PopEsInStandbyAcDcCallback
 *     PopEsInStandbyLowPowerEpochCallback
 *     PopEsPowerSettingBatteryThresholdCallback
 *     PopEsPowerSettingPolicyCallback
 *     PopEsWnfSubscriptionGpAndMdmCallback
 *     PopEsWnfSubscriptionOverrideCallback
 *     PopEsWorker
 *     PopEtEnergyTrackerCleanup
 *     PopEtEnergyTrackerClose
 *     PopEtEnergyTrackerCreate
 *     PopEtEnergyTrackerQuery
 *     PopEtInternerLock
 *     PopEtProcessSnapshotUpdate
 *     PopEvaluateInputSuppressionAction
 *     PopEvaluatePowerButtonSuppressionState
 *     PopEvaluatePowerLimitChange
 *     PopEvaluateWeakChargerState
 *     PopFanReadFanNoiseInfo
 *     PopFanSxEntry
 *     PopFanSxExit
 *     PopFanUpdateCsState
 *     PopFanUpdateRunningState
 *     PopFanWorker
 *     PopFreePowerLimitRequest
 *     PopGetTransitionsToOnCount
 *     PopHandleCancelQueryRemove
 *     PopIdlePhaseWatchdogCallback
 *     PopInitializeSystemIdleDetection
 *     PopModernStandbyNotificationCallback
 *     PopModernStandbyNotificationInit
 *     PopNotifyCsStateExited
 *     PopNotifyPolicyDevice
 *     PopNotifyWin32kRequestStatus
 *     PopOrphanCoolingExtension
 *     PopOrphanPowerLimitExtension
 *     PopPolicyDeviceTargetChange
 *     PopPowerAdapterAdd
 *     PopPowerAdapterRemove
 *     PopPowerAggregatorActiveToScreenOffStateHandler
 *     PopPowerAggregatorDisengageModernStandby
 *     PopPowerAggregatorDisplayPoweringOnStateHandler
 *     PopPowerAggregatorDozeTimerWorker
 *     PopPowerAggregatorEngageModernStandby
 *     PopPowerAggregatorEnterScreenOff
 *     PopPowerAggregatorForceSessionSwitch
 *     PopPowerAggregatorGetCurrentTargetState
 *     PopPowerAggregatorHandleIntent
 *     PopPowerAggregatorModernStandbyExitStateHandler
 *     PopPowerAggregatorNotifyAcDcStateChange
 *     PopPowerAggregatorNotifyDisplayPoweredOn
 *     PopPowerAggregatorNotifyPdcPhaseState
 *     PopPowerAggregatorNotifyPdcSleepTransition
 *     PopPowerAggregatorNotifyResiliencyReached
 *     PopPowerAggregatorNotifySuspendResume
 *     PopPowerAggregatorNotifySystemWake
 *     PopPowerAggregatorPowerSettingCallback
 *     PopPowerAggregatorScreenOffActiveToActiveStateHandler
 *     PopPowerAggregatorScreenOffEnterStateHandler
 *     PopPowerAggregatorScreenOffExitStateHandler
 *     PopPowerAggregatorSessionSwitchWorker
 *     PopPowerAggregatorSnapDiagnosticContext
 *     PopPowerAggregatorSystemTransitionEnterStateHandler
 *     PopPowerAggregatorSystemTransitionExitStateHandler
 *     PopPowerAggregatorTriggerAdaptiveAction
 *     PopPowerAggregatorWorker
 *     PopPowerButtonLidReliabilityUpdated
 *     PopPowerButtonSuppressionInit
 *     PopPowerButtonSuppressionUpdateDisableReason
 *     PopPowerGridForecastWnfCallback
 *     PopPowerInformationInternal
 *     PopPowerLimitPnpNotification
 *     PopPowerLimitSxTransition
 *     PopPowerLimitTelemetryWorker
 *     PopPowerRequestDelete
 *     PopPowerRequestExecutionRequiredSettingCallback
 *     PopPowerRequestHandleRequestUpdate
 *     PopPowerRequestNotifyTtmSessionInitialized
 *     PopPowerRequestNotifyTtmSessionUninitialized
 *     PopPowerRequestRevokeRequestsForSleep
 *     PopPowerRequestSpecialRequestClear
 *     PopPropogateCoolingChange
 *     PopPropogateCoolingChangeV2
 *     PopPushPowerStateTransitionRecordWithCallback
 *     PopQueryRemainingSystemIdleTime
 *     PopRecordAcDcState
 *     PopRecordBatteryPercentage
 *     PopRecordDisplayState
 *     PopRecordLidStateWorker
 *     PopRecordLongPowerButtonPressDetected
 *     PopRecordPhysicalPowerButton
 *     PopRecordSleepCheckpoint
 *     PopRecordSleepCheckpointSource
 *     PopResetIdlePhaseWatchdogDiagnosticContext
 *     PopRundownPowerLimitRequests
 *     PopRundownThermalRequests
 *     PopSendSuspendResumeNotifications
 *     PopSetCleanShutdownMarker
 *     PopSetConnectedStandbyMarker
 *     PopSetSleepMarker
 *     PopSetUserShutdownMarkerWorker
 *     PopSleepstudyCaptureSessionStatistics
 *     PopSleepstudyScenarioStopWorker
 *     PopSleepstudySnapModernStandbySessionData
 *     PopSleepstudyStartNextSession
 *     PopSnapSystemIdleContext
 *     PopSystemIdleWorker
 *     PopThermalCoolingPowerSettingCallback
 *     PopThermalCsEntry
 *     PopThermalCsExit
 *     PopThermalPollingPowerSettingCallback
 *     PopThermalProcessUsermodeEvent
 *     PopThermalReadCounters
 *     PopThermalStateTransitionWorker
 *     PopThermalSxEntry
 *     PopThermalSxExit
 *     PopThermalTelemetryWorker
 *     PopThermalUpdateTelemetryClientCount
 *     PopThermalUpdateTimerPolicy
 *     PopThermalWorker
 *     PopThermalZoneRemove
 *     PopThermalZoneUpdateCoolingPolicy
 *     PopTransitionCheckpoint
 *     PopTransitionTelemetryOsState
 *     PopTriggerMonitorPowerEvent
 *     PopUmpoProcessPowerMessage
 *     PopUnlockAfterSleepWorker
 *     PopUnregisterCoolingNotification
 *     PopUpdateConsoleDisplayState
 *     PopUpdatePdcSystemIdleState
 *     PopUpdateSystemIdleContext
 *     PopUsbErrorWNFNotificationCallback
 *     PopWin32kActivatorCallback
 *     PopWin32kActivatorWorker
 *     PopWnfAudioCallback
 *     PopWnfEffectivePowerModeCallback
 *     PopWnfInSupCallback
 *     PopWriteBsdPoInfo
 *     PoQueryPowerLimitValue
 *     PoRegisterCoalescingCallback
 *     PoRegisterForEffectivePowerModeNotifications
 *     PoSetPowerLimitValue
 *     PoSetProcessEnergyTrackingState
 *     PoSetThermalActiveCooling
 *     PoSetThermalPassiveCooling
 *     PoUnregisterCoalescingCallback
 *     PoUnregisterFromEffectivePowerModeNotifications
 *     PpmApplyProfile
 *     PpmEventTraceControlCallback
 *     PpmIdleAllocateVetoReasons
 *     PpmIdleRegisterDefaultStates
 *     PpmInstallCoordinatedIdleStates
 *     PpmInstallPlatformIdleStates
 *     PpmProfileAcDcUpdate
 *     PpmRegisterProfiles
 *     PpmRegisterVetoList
 *     PpmSetProfilePolicySetting
 *     PpmUpdateIdleDomains
 *     PpmUpdateIdleStates
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

struct _KTHREAD *__fastcall PopAcquireRwLockExclusive(unsigned __int64 *a1)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v3; // rax
  __int64 *v4; // rdi
  struct _KTHREAD *result; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v3 = KeAbPreAcquire((__int64)a1, 0LL, 0LL);
  v4 = v3;
  if ( _interlockedbittestandset64((volatile signed __int32 *)a1, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(a1, (char *)v3, (__int64)a1);
  }
  if ( v4 )
  {
    *((_BYTE *)v4 + 10) = 1;
  }
  result = KeGetCurrentThread();
  a1[1] = (unsigned __int64)result;
  return result;
}
