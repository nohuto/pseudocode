/*
 * XREFs of SSHSupportIsPlatformAoAc
 * Callers:
 *     NtPowerInformation
 *     NtSetThreadExecutionState
 *     PopAdaptiveStandbyInitialize
 *     PopAdaptiveStandbyNotifyShellPhaseState
 *     PopBroadcastInputSuppressionCallback
 *     PopConnectedStandbySettingCallback
 *     PopDiagTraceCsEnterReason
 *     PopDiagTraceCsExitReason
 *     PopExternalMonitorUpdatedWorker
 *     PopGenericEventHandler
 *     PopNotifyLidStateChange
 *     PopPdcCsDeviceNotification
 *     PopPdcRegister
 *     PopPowerAggregatorHandleActiveIntent
 *     PopPowerButtonLidReliabilityUpdated
 *     PopPowerInformationInternal
 *     PopS0LowPowerIdleInfo
 *     PopSleepstudyStartNextSession
 *     PopSmartSuspendMakePredictions
 *     PopSmartSuspendValidatePredictions
 *     PopSqmBatteryUpdate
 *     PopSystemIdleEventHandler
 *     PopUpdateSystemIdleContext
 *     PopUsb4DisplayPresenceUpdatedWorker
 *     PopValidatePowerSettingData
 *     PopWnfInSupCallback
 *     SleepstudyHelperBuildBlocker
 * Callees:
 *     <none>
 */

char SSHSupportIsPlatformAoAc()
{
  return PopPlatformAoAcCapabilityInitialized != 0 ? PopPlatformAoAc : 0;
}
