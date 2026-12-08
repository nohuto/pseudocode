/*
 * XREFs of PopReleaseRwLock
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
 *     PoIssueCoalescingNotification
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
 *     PopBatteryDeviceState
 *     PopBatteryEtwCallback
 *     PopBatteryRemove
 *     PopBatteryUpdateTestExempt
 *     PopBatteryWorker
 *     PopBootBatteryStatusWorker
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
 *     PopCurrentPowerState
 *     PopCurrentSystemPowerSourceState
 *     PopDeactiveThermalRequest
 *     PopDiagInitialize
 *     PopDiagTraceControlCallback
 *     PopDirectedDripsUmDirectedFxAddTestDevice
 *     PopDirectedDripsUmDirectedFxRemoveTestDevice
 *     PopDirectedDripsUmDirectedFxSetMode
 *     PopDirectedDripsUmMarkTestDevices
 *     PopDisableCoolingExtension
 *     PopDisablePowerLimitExtension
 *     PopEsEnterSleepShutdown
 *     PopEsExitSleep
 *     PopEsInit
 *     PopEsInStandbyAcDcCallback
 *     PopEsInStandbyLowPowerEpochCallback
 *     PopEsPowerSettingBatteryThresholdCallback
 *     PopEsPowerSettingPolicyCallback
 *     PopEsStartTelemetry
 *     PopEsWnfSubscriptionGpAndMdmCallback
 *     PopEsWnfSubscriptionOverrideCallback
 *     PopEsWorker
 *     PopEtEnergyTrackerCleanup
 *     PopEtEnergyTrackerClose
 *     PopEtEnergyTrackerCreate
 *     PopEtEnergyTrackerQuery
 *     PopEtGetNextEnergyTracker
 *     PopEtInternerUnlock
 *     PopEtProcessEnumSnapshotCallback
 *     PopEtProcessSnapshotUpdate
 *     PopEvaluateInputSuppressionAction
 *     PopEvaluatePowerButtonSuppressionState
 *     PopEvaluatePowerLimitChange
 *     PopEvaluateWeakChargerState
 *     PopFanReadFanNoiseInfo
 *     PopFanReportBootStartDevices
 *     PopFanSxEntry
 *     PopFanSxExit
 *     PopFanUpdateCsState
 *     PopFanUpdateRunningState
 *     PopFanWorker
 *     PopFreePowerLimitRequest
 *     PopGetEnergyCounter
 *     PopGetPowerRequestListInfo
 *     PopGetTransitionsToOnCount
 *     PopHandleCancelQueryRemove
 *     PopIdlePhaseWatchdogCallback
 *     PopInitializeSystemIdleDetection
 *     PopIsDetailedSleepReliabilityDiagEnabled
 *     PopIsStateTransitionBlockingThread
 *     PopMeasureEnergyChange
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
 *     PopPowerAggregatorHandleModernStandbyIntent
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
 *     PopPowerButtonSuppressionUpdateDisableReason
 *     PopPowerGridForecastWnfCallback
 *     PopPowerInformationInternal
 *     PopPowerLimitPnpNotification
 *     PopPowerLimitSxTransition
 *     PopPowerLimitTelemetryWorker
 *     PopPowerRequestDebounceTimerWorker
 *     PopPowerRequestDelete
 *     PopPowerRequestExecutionRequiredSettingCallback
 *     PopPowerRequestExecutionRequiredTimeoutWorker
 *     PopPowerRequestHandleRequestUpdate
 *     PopPowerRequestNotificationsBegin
 *     PopPowerRequestNotifyMobileHotspotChanged
 *     PopPowerRequestNotifyTtmSessionInitialized
 *     PopPowerRequestNotifyTtmSessionUninitialized
 *     PopPowerRequestNotifyUserSessionAttributed
 *     PopPowerRequestOverrideInitialize
 *     PopPowerRequestRevokeRequestsForSleep
 *     PopPowerRequestSpecialRequestClear
 *     PopPowerRequestSpecialRequestSet
 *     PopProcessorInformation
 *     PopPropogateCoolingChange
 *     PopPropogateCoolingChangeV2
 *     PopPushPowerStateTransitionRecordWithCallback
 *     PopQueryLastStateTransitionInfo
 *     PopQueryRemainingSystemIdleTime
 *     PopRecordAcDcState
 *     PopRecordBatteryPercentage
 *     PopRecordDisplayState
 *     PopRecordLidStateWorker
 *     PopRecordLongPowerButtonPressDetected
 *     PopRecordPhysicalPowerButton
 *     PopRecordSleepCheckpoint
 *     PopRecordSleepCheckpointSource
 *     PopReleasePowerRequestPushLock
 *     PopResetIdlePhaseWatchdogDiagnosticContext
 *     PopRundownPowerLimitRequests
 *     PopRundownThermalRequests
 *     PopSendSuspendResumeNotifications
 *     PopSetCleanShutdownMarker
 *     PopSetConnectedStandbyMarker
 *     PopSetSleepMarker
 *     PopSetUserShutdownMarkerWorker
 *     PopSleepstudyCaptureResiliencyStatistics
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
 *     PopThermalTraceRundownEvents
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
 *     PopWriteBsdPoInfo
 *     PoQueryPowerLimitAttributes
 *     PoQueryPowerLimitValue
 *     PoQueryProcessEnergyTrackingState
 *     PoRegisterCoalescingCallback
 *     PoRegisterForEffectivePowerModeNotifications
 *     PoSetPowerLimitValue
 *     PoSetProcessEnergyTrackingState
 *     PoSetThermalActiveCooling
 *     PoSetThermalPassiveCooling
 *     PoThermalCounterSetCallback
 *     PoUnregisterCoalescingCallback
 *     PoUnregisterFromEffectivePowerModeNotifications
 *     PpmApplyProfile
 *     PpmCompareAndApplyPolicySettings
 *     PpmEnableCoordinatedIdleStates
 *     PpmEventTraceControlCallback
 *     PpmIdleAllocateVetoReasons
 *     PpmIdleRegisterDefaultStates
 *     PpmIdleUpdateSystemLatencyLimit
 *     PpmInfoApplySettingUpdate
 *     PpmInfoReleaseLocks
 *     PpmInstallCoordinatedIdleStates
 *     PpmInstallPlatformIdleStates
 *     PpmQueryPlatformStateResidency
 *     PpmRegisterProfiles
 *     PpmRegisterVetoList
 *     PpmUpdateIdleDomains
 *     PpmUpdateIdleStates
 *     PpmWmiGetAllData
 * Callees:
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 */

__int64 __fastcall PopReleaseRwLock(UNICODE_STRING *BugCheckParameter2)
{
  signed __int64 v2; // rax
  unsigned __int64 v3; // rdx
  signed __int64 v4; // rcx

  if ( BugCheckParameter2->Buffer )
  {
    BugCheckParameter2->Buffer = 0LL;
  }
  _m_prefetchw(BugCheckParameter2);
  v2 = *(_QWORD *)&BugCheckParameter2->Length;
  v3 = *(_QWORD *)&BugCheckParameter2->Length & 0xFFFFFFFFFFFFFFF0uLL;
  v4 = *(_QWORD *)&BugCheckParameter2->Length - 16LL;
  if ( v3 <= 0x10 )
  {
    v4 = 0LL;
  }
  if ( (v2 & 2) != 0 || v2 != _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, v4, v2) )
  {
    ExfReleasePushLock(BugCheckParameter2);
  }
  KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
  return KeLeaveCriticalRegionThread();
}
