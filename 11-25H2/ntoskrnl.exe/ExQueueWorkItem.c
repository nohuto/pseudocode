/*
 * XREFs of ExQueueWorkItem
 * Callers:
 *     ?KiIdealProcessorRebalancerTimerCallback@@YAXPEAU_KTIMER2@@PEAX@Z
 *     ?SmFeEvictComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KK@Z
 *     ?SmStoreTerminate@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@W4_ST_ETW_TERMINATION_REASON@@J@Z
 *     ?TlgAggregateInternalFlushTimerCallbackKernelMode@@YAXPEAU_EX_TIMER@@PEAX@Z
 *     CarWriteLivedump
 *     CcBcbProfiler
 *     CcInitializeVolumeCacheMap
 *     CcQueueAsyncGetDeviceGuid
 *     CcSetupWatchForRegistryChanges
 *     CcTelemetryPeriodicTimerDpc
 *     CmFcpUsageProviderQueueWork
 *     CmpArmDelayedCloseTimer
 *     CmpCanGrowHive
 *     CmpClaimGlobalQuota
 *     CmpDelayFreeRMDpcRoutine
 *     CmpDeleteKeyObject
 *     CmpDereferenceKeyControlBlock
 *     CmpDiskFullWarning
 *     CmpDoQueueLateUnloadWorker
 *     CmpDoQueueSystemHiveHysteresis
 *     CmpForceFlushForCoalescing
 *     CmpFreezeThawDpcRoutine
 *     CmpLazyCommitDpcRoutine
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpSignalDeferredPosts
 *     CmpWorkItemQueueWork
 *     DbgkpWerStartDeferredLiveDump
 *     DbgkQueueUserExceptionReport
 *     EmpQueueRuleUpdateState
 *     EmRemoveBadS3PagesCallback
 *     EtwpCompressionDpc
 *     EtwpContainerStateWnfCallback
 *     EtwpCoverageFlushTimerCallback
 *     EtwpCoverageResetTimerCallback
 *     EtwpCrimsonProvEnableCallback
 *     EtwpQueuePerfMemInfoWorkItem
 *     EtwpTiAsyncVadQueryEventWrite
 *     EtwTelemetryCoverageReport
 *     ExpCenturyDpcRoutine
 *     ExpDebuggerDpcRoutine
 *     ExpHpGCTimerCallback
 *     ExpNextYearDpcRoutine
 *     ExpNodeHotAddProcessor
 *     ExpNodeHotAddProcessorWorker
 *     ExpSvmDpcRoutine
 *     ExpTimeRefreshDpcRoutine
 *     ExpTimeZoneDpcRoutine
 *     ExpTrackRaiseLimitNotification
 *     ExpWaitForFastResource
 *     ExpWaitForResource
 *     ExpWnfNotifyNameSubscribers
 *     ExpWnfStartKernelDispatcher
 *     ExpWorkQueueManagerThread
 *     FsRtlInitializeSmssEvent
 *     HalpAcpiDetectPiix4
 *     HalpAcpiPopulateTableCache
 *     HalpBlkWdTimerRoutine
 *     HalpCmcDeferredRoutine
 *     HalpGenericPolledDpcRoutine
 *     HalpPmuArbiterPeriodicTimerCallback
 *     HalpQueueMapBufferWorker
 *     HvlpInitializeSvmIommuSupport
 *     HvlpIommuPrqDpcRoutine
 *     IoDecrementKeepAliveCount
 *     IoFreeAdapterChannelV3
 *     IoIncrementKeepAliveCount
 *     IoInitSystemPreDrivers
 *     IopCompleteUnloadOrDelete
 *     IopCopyCompleteReadIrp
 *     IopDeviceEjectComplete
 *     IopEjectDevice
 *     IopErrorLogDpc
 *     IopLoadDriverImage
 *     IopQueueInvalidateBusRelationsRequest
 *     IopReleaseFileObjectLock
 *     IopSendMessageToTrackService
 *     IopUnloadDriver
 *     IoRaiseHardError
 *     IoRaiseInformationalHardError
 *     IoReplacePartitionUnit
 *     IoReportTargetDeviceChangeAsynchronous
 *     IoRequestDeviceEjectEx
 *     IovpUnloadDriver
 *     IoWMIWriteEvent
 *     IoWriteErrorLogEntry
 *     KdpTimeSlipDpcRoutine
 *     KeBalanceSetManager
 *     KiAltContextWorkQueueAddItem
 *     KiAltReturnDpcRoutine
 *     KiAvailableCpusSubscriptionQueueWorkItem
 *     KiLogUserCetSetContextIpValidationFailure
 *     KiRcuFlushCompleted
 *     KiScheduleBugcheckRecoveryWorkItem
 *     LogFwReport
 *     LZNT1DecompressChunkNewThread
 *     MiAgeAweRegions
 *     MiCheckLogPinDriverAddresses
 *     MiDereferenceIoPages
 *     MiFreeCombineBlock
 *     MiInitSystem
 *     MiIssueSegmentDereferenceWork
 *     MiNoPagesLastChance
 *     MiNotifyUserOfLostData
 *     MiPageNotZero
 *     MiReAcquireOutSwappedProcessCommit
 *     MiRemovePendingBadPageNode
 *     MiUnmapPfns
 *     MiWakeFileOnlyReaper
 *     MiWorkingSetManager
 *     MiZeroAllPageFiles
 *     MmDuplicateMemory
 *     MmReportParkedProcessors
 *     NtNotifyChangeSession
 *     NtTraceEvent
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpDeferObjectDeletion
 *     ObpDeferPushRefDerefInfo
 *     ObpProcessRemoveObjectDpcWorker
 *     PerfDiagpRequestState
 *     PeriodicCaptureStateTimerCallback
 *     PfpPowerActionDpcRoutine
 *     PfSnEndProcessTrace
 *     PfSnGetFileInformation
 *     PfSnPowerBoostDpc
 *     PfSnPrefetchScenario
 *     PfSnPrefetchSections
 *     PfSnPrefetchSectionsCleanup
 *     PfSnTraceGetLogEntry
 *     PfSnTraceTimerRoutine
 *     PfSnTracingStateDpcRoutine
 *     PiDqObjectManagerHandleObjectEvent
 *     PiDqObjectManagerMakeInconsistent
 *     PiDrvDbLoadNode
 *     PiDrvDbUnloadNodeDpcRoutine
 *     PiDrvDbUnloadNodeWorkerCallback
 *     PiProcessNewDeviceNodeAsync
 *     PiProfileUpdateDeviceTree
 *     PipUpdateSetupOobeCompleteWnfCallback
 *     PiUEventNotifyUserMode
 *     PiUEventQueueBroadcastEventEntry
 *     PnpBootPhaseComplete
 *     PnpChainDereferenceComplete
 *     PnpInsertEventInQueue
 *     PnpRequestDeviceAction
 *     PnprInitiateReplaceOperation
 *     PnpUnlockDeviceActionQueue
 *     PoFxSetTargetDripsDevicePowerState
 *     PoLatencySensitivityHint
 *     PoNotifyMediaBuffering
 *     PopAdaptiveConsoleSessionOverrideClear
 *     PopAdaptiveStandbyHandleBatteryUpdate
 *     PopBatteryQueueWork
 *     PopBatteryWakeDpc
 *     PopBsdHandleRequest
 *     PopCadHpmiPnpNotification
 *     PopCadNotifyBatteryPresence
 *     PopCheckForWork
 *     PopDeepSleepClearDisengageReason
 *     PopDeepSleepSetDisengageReason
 *     PopDequeueQuerySetIrp
 *     PopDiagTraceControlCallback
 *     PopEnsureCoalescingWorkerWillRun
 *     PopEsWorkItemSchedule
 *     PopFanAdd
 *     PopFanIrpComplete
 *     PopFxNotifySxTransitionState
 *     PopFxReinitializeAccountingInstance
 *     PopIdleAoAcDozeS4TimerCallback
 *     PopIdleWakeNotifyModernStandbyExit
 *     PopPdcRegister
 *     PopPowerActionWatchdog
 *     PopPowerAggregatorDozeTimerCallback
 *     PopPowerAggregatorModernStandbyEnterStateHandler
 *     PopPowerAggregatorScheduleWorker
 *     PopPowerAggregatorSessionSwitchTimerCallback
 *     PopPowerRequestHandleRequestOverrideQueryResponse
 *     PopPowerRequestReferenceAcquire
 *     PopPowerRequestRevokeRequests
 *     PopQueueQuerySetIrp
 *     PopQueueWorkItem
 *     PopSleepstudyScenarioStopTimerCallback
 *     PopThermalCsEntry
 *     PopThermalIrpComplete
 *     PopThermalZoneAdd
 *     PopTransitionSystemPowerStateEx
 *     PopUserPresentSet
 *     PopWakeInfoDereference
 *     PopWatchdogDpc
 *     PpmCheckPeriodicStart
 *     PpmHeteroHgsUpdateDpcRoutine
 *     PpmWmiIdleAccountingProcedure
 *     PsDereferencePartition
 *     PsDispatchIumService
 *     PspChangeJobMemoryUsageByProcess
 *     PspCompleteServerSiloShutdown
 *     PspEnqueueProcessQosChangeNotification
 *     PspHardDereferenceSiloWorker
 *     PspPostFreezeOperationWorkEnqueue
 *     PspQueueDeferredWorkAndWait
 *     PspRequestDeferredJobNotification
 *     PspRundownProcess
 *     PspScheduleEnforcementWorker
 *     PsSetProcessWin32Process
 *     PsSetVmProcessorHostProcess
 *     RtlpCtQueueWorkItem
 *     SepAdtDetermineInsertQueue
 *     SepAuditFailedRaisedIrql
 *     SepInformFileSystemsOfDeletedLogon
 *     SepQueueWorkItem
 *     SepScheduleImageVerificationCallbacks
 *     SmKmStoreDeleteWhenEmpty
 *     SmQueueExWorkItem
 *     SshpAlpcOpenGracePeriodTimerCallback
 *     SshpWorkItemQueue
 *     sub_140BEB0B0
 *     sub_140BF4ECC
 *     TtmiScheduleSessionWorker
 *     TtmpScheduledEvaluationDpc
 *     TtmpTerminalInactivityTimerDpcRoutine
 *     VfIrpLogRecordEvent
 *     VmPrefetchVirtualAddresses
 *     WdipSemStartTimeoutCheck
 *     WdipTimeoutTimerRoutine
 *     WdtpTimerCallback
 *     WheaAttemptClearPoison
 *     WheaAttemptPhysicalPageOffline
 *     WheaFlushETWEventsAddWorkRtn
 *     WheaFlushETWEventsDpcRoutine
 *     WheapDeferredRecoveryServiceDpcRoutine
 *     WheapWorkQueueAddItem
 *     WheapWorkQueueDpcRoutine
 *     WmipInitializeRegistration
 *     WmipLegacyEtwCallback
 *     WmipQueueLegacyEtwWork
 *     WmipQueueRegWork
 * Callees:
 *     ExpQueueWorkItem
 *     KeBugCheckEx
 */

void __stdcall ExQueueWorkItem(PWORK_QUEUE_ITEM WorkItem, WORK_QUEUE_TYPE QueueType)
{
  void (__fastcall *WorkerRoutine)(void *); // r9
  ULONG_PTR v4; // rdi
  int v5; // r8d

  if ( WorkItem->List.Flink )
  {
    KeBugCheckEx(0xE4u, 1uLL, (ULONG_PTR)WorkItem, QueueType, 0LL);
  }
  if ( (unsigned int)(QueueType - 7) <= 0x18 || QueueType >= 64 )
  {
    KeBugCheckEx(0xE4u, 6uLL, (ULONG_PTR)WorkItem, QueueType, 0LL);
  }
  WorkerRoutine = WorkItem->WorkerRoutine;
  if ( (unsigned __int64)WorkerRoutine < 0xFFFF800000000000uLL )
  {
    KeBugCheckEx(0xE4u, 7uLL, (ULONG_PTR)WorkItem, (ULONG_PTR)WorkerRoutine, 0LL);
  }
  v4 = QueueType;
  if ( (unsigned int)QueueType >= MaximumWorkQueue )
  {
    v5 = QueueType - 32;
  }
  else
  {
    v5 = *((_DWORD *)ExpBuiltinPriorities + (int)QueueType);
  }
  if ( !(unsigned __int8)ExpQueueWorkItem(*((_QWORD *)PspSystemPartition + 2), (__int64)WorkItem, v5, 0xFFFFFFFF, 0) )
  {
    KeBugCheckEx(0xE4u, 5uLL, (ULONG_PTR)WorkItem, v4, 0xFFFFFFFFFFFFFFFFuLL);
  }
}
