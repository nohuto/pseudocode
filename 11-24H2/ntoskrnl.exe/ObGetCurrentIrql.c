/*
 * XREFs of ObGetCurrentIrql
 * Callers:
 *     CmFcManagerNotifyFeatureUsage
 *     CmFcManagerRecordFeatureUsage
 *     CmFcpManagerArmFeatureUsageProviderFlushNotification
 *     EtwInitialize
 *     EtwpContextRegisterTracingDispatcher
 *     EtwpDisableCompression
 *     EtwpEventWriteFull
 *     EtwpGetStackExtendedHeaderItem
 *     EtwpPrepareDirtyBuffer
 *     EtwpReenableCompression
 *     EtwpRequestFlushTimer
 *     EtwpReserveTraceBuffer
 *     EtwpSendTraceEvent
 *     EtwpStopLoggerInstance
 *     EtwpSynchronizeWithLogger
 *     EtwSendTraceBuffer
 *     EtwTelemetryCoverageReport
 *     EtwTraceEvent
 *     IopReleaseFileObjectLock
 *     KdPowerTransitionEx
 *     KeResumeClockTimerSafe
 *     KeSuspendClockTimerSafe
 *     KeTryToInsertQueueApc
 *     KiDispatchException
 *     KiGetRecoveryInformation
 *     KiRcuFlushCompleted
 *     KiSrcuFlushCompleted
 *     NtTraceEvent
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpDeferObjectDeletion
 *     ObpPushStackInfo
 *     PnpIsSafeToExamineUserModeTeb
 *     RtlpIsFrameInBoundsEx
 *     RtlpWalkFrameChain
 *     RtlQueryFeatureConfiguration
 *     RtlQueryInternalFeatureConfiguration
 *     RtlRegisterFeatureConfigurationChangeNotification
 *     sub_14050D740
 *     WheaIsCriticalState
 * Callees:
 *     KeAreInterruptsEnabled
 */

unsigned __int8 ObGetCurrentIrql()
{
  if ( KeAreInterruptsEnabled() )
  {
    return KeGetCurrentIrql();
  }
  else
  {
    return 15;
  }
}
