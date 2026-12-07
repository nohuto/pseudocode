/*
 * XREFs of ZwUpdateWnfStateData
 * Callers:
 *     BapdWriteEtwEvents
 *     CmFcManagerStartRuntimePhase
 *     CmFcpManagerPublishChangeNotifications
 *     CmFcpManagerPublishFeatureUsageDataBuffers
 *     DbgkpStartSystemErrorHandler
 *     EtwpInitialize
 *     EtwpNotifyProcessTracingChange
 *     ExpCrossVmIntHostCallback
 *     ExpPlProcessNotifications
 *     ExpRefreshTimeZoneInformation
 *     ExpSetSoftRebootFlags
 *     FsRtlpDedupChangeRegisterVolume
 *     FsRtlpHeatRegisterVolume
 *     FsRtlSendModernAppTermination
 *     MiBadPageSignaler
 *     MiNotifyMemoryChange
 *     MmMarkPhysicalMemoryAsBad
 *     NtPowerInformation
 *     PdcPoNetworkResiliency
 *     Phase1InitializationDiscard
 *     PiDcContainerRequiresConfiguration
 *     PiDcGenerateConfigNotificationIfContainerRequiresConfiguration
 *     PiDrvDbDriverStoreNodesUpdated
 *     PiNotifyCiDriverBlocked
 *     PipCallDriverAddDevice
 *     PiUEventBroadcastDevnodesChangedEvent
 *     PiUEventBroadcastHardwareProfilesChangedEvent
 *     PiUEventBroadcastPortsChangedEvent
 *     PiUEventBroadcastVolumesChangedEvent
 *     PiUEventNotifyClientPendingEvent
 *     PiUEventNotifyTargetDeviceChange
 *     PiUEventNotifyUserMode
 *     PoInitSystem
 *     PopAdaptiveInitializeBootContext
 *     PopBatteryApplyCompositeState
 *     PopBatteryInitialize
 *     PopBatteryPublishChargeLimitStatus
 *     PopBatteryWorker
 *     PopCheckCachedPowerSourceStateUpdates
 *     PopCheckShutdownMarker
 *     PopDevicePowerTransitionInProgressWorker
 *     PopDispatchNotificationsToList
 *     PopDripsWatchdogCheckHwDivergence
 *     PopEsPublishStateV2
 *     PopEsUpdateSetting
 *     PopEvaluateGlobalUserStatus
 *     PopEvaluateInputSuppressionAction
 *     PopEvaluateWeakChargerState
 *     PopFxClearDeviceConstraints
 *     PopFxUpdateVetoMaskWork
 *     PopInitVideoWnfState
 *     PopModernStandbyNotificationCallback
 *     PopNetDisengageNetworkRefresh
 *     PopNetInitialize
 *     PopNetPublishWnfStateUpdate
 *     PopNetRefreshTimerWorkerCallback
 *     PopPepPlatformStateRegistered
 *     PopPolicyTimeChange
 *     PopPowerAdapterAdd
 *     PopPowerAdapterPublishRecState
 *     PopPowerAdapterReinitialize
 *     PopPowerAdapterRemove
 *     PopPowerAggregatorDisengageModernStandby
 *     PopPowerAggregatorEngageModernStandby
 *     PopPowerAggregatorHandleActiveIntent
 *     PopPowerAggregatorInitialize
 *     PopPowerInformationInternal
 *     PopPowerRequestCallbackPerfBoostRequired
 *     PopPublishPowerButtonState
 *     PopSendFanNoiseChangeWnf
 *     PopSetBatteryDischargingState
 *     PopSetPowerSettingValue
 *     PopSetupMixedRealitytNotification
 *     PopSleepstudySendSessionChangeWnf
 *     PopSleepstudySendWnfNotification
 *     PopThermalHandlePreviousShutdown
 *     PopThermalStandbyNotify
 *     PopThermalSxExit
 *     PopTransitionSystemPowerStateEx
 *     PopUpdateBackgroundCoolingStatus
 *     PopUpdateConsoleDisplayState
 *     PopUpdateOverThrottledCount
 *     PpDevCfgRequestDeviceInstall
 *     PpmPerfUpdateMultimediaPowerModel
 *     PspAllocateAndQueryProcessNotificationChannel
 *     PspChargeProcessWakeCounter
 *     PspClearNoWakeChargeLimitNotification
 *     PspJobNotificationWorker
 *     PspSendNoWakeChargeLimitNotification
 *     RtlpFcNotifyFeatureUsageTarget
 *     RtlRaiseCustomSystemEventTrigger
 *     SPCallServerHandleQueryPolicy
 *     TtmNotifySessionDisplayRequiredChange
 *     TtmpTerminalInactivityWorkerRoutine
 *     TtmpUpdatePrimaryDisplayWnf
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwUpdateWnfStateData(
        PCWNF_STATE_NAME StateName,
        const void *Buffer,
        ULONG Length,
        PCWNF_TYPE_ID TypeId,
        PCSID ExplicitScope,
        WNF_CHANGE_STAMP MatchingChangeStamp,
        LOGICAL CheckStamp)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
