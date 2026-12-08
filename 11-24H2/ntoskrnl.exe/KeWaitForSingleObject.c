/*
 * XREFs of KeWaitForSingleObject
 * Callers:
 *     ?Control@NT_DISK@@UEAAJKPEAXK0K@Z
 *     ?KiFlushScbReferences@@YAXPEAU_KPRCB@@PEAU_KSCB@@@Z
 *     ?SmCompressCtxCreateThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_CONTEXT@1@PEAU1@PEAKP6AXPEAX@Z@Z
 *     ?SmFeEvictComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KK@Z
 *     ?SmPerformStoreMaintenance@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@W4_ST_MAINTENANCE_TYPE@@@Z
 *     ?SmStCleanup@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmStMapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KKKK@Z
 *     ?SmStoreContentsRundown@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@@Z
 *     ?SmStWorkerThreadStartThread@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAXP6AX1@ZPEAPEAU_ETHREAD@@@Z
 *     ?StDmpSinglePageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAXPEAU_ST_PAGE_LOCATION@1@@Z
 *     AlpcpReceiveMessagePort
 *     AlpcpSignalAndWait
 *     AlpcpWaitForPortReferences
 *     AlpcpWaitForSingleObject
 *     AnFwFadeCompletion
 *     ArbArbiterHandler
 *     ArbBuildAssignmentOrdering
 *     CancelTimerCallbacksAndDeleteTimer
 *     CcCanIWrite
 *     CcDeletePartition
 *     CcDeleteSectionsForPartition
 *     CcInitializeCacheMapInternal
 *     CcPinFileData
 *     CcQueueLazyWriteScanThread
 *     CcSetValidData
 *     CcUnmapVacbArray
 *     CcWaitForCurrentLazyWriterActivityOnNode
 *     CcWaitForUninitializeCacheMap
 *     CcWriteBehind
 *     CcWriteBehindAsync
 *     CmCompleteRegistryInitialization
 *     CmFcpManagerPublishFeatureUsageDataBuffers
 *     CmLoadAppKey
 *     CmpDoFileRead
 *     CmpDummyThreadRoutine
 *     CmpFileFlushAndPurge
 *     CmpFinishSystemHivesLoad
 *     CmpGetVolumeClusterSize
 *     CmpLazyWriteWorker
 *     CmpLoadHiveThread
 *     CmpLockRegistryFreezeAware
 *     CmpParseKey
 *     CmpWaitOnHiveWriteQueue
 *     CmSiWaitForSingleEvent
 *     DbgkpLkmdLaunchSnapApc
 *     DbgkpQueueMessage
 *     DbgkpSendErrorMessage
 *     DifKeWaitForSingleObjectWrapper
 *     EmPowerPagingEnabled
 *     EtwDereferenceSpinLockCounters
 *     EtwpAcquireLoggerContext
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpAcquireLoggerContextByLoggerName
 *     EtwpCoverageSamplerQuery
 *     EtwpCovSampCaptureContextStop
 *     EtwpCrimsonProvEnableCallback
 *     EtwpDisableTraceProviders
 *     EtwpEnableDisableUMGL
 *     EtwpEnableMetaProviderGuid
 *     EtwpFixBootLoggers
 *     EtwpGetPmcProfileSource
 *     EtwpKsrCallback
 *     EtwpLogger
 *     EtwpSampledProfileRunDown
 *     EtwpSetPmcProfileSource
 *     EtwpStartLogger
 *     EtwpStartLoggerThread
 *     EtwpStartTrace
 *     EtwpStopTrace
 *     EtwpSynchronizeWithLogger
 *     EtwpTraceThreadRundownWithStack
 *     EtwpUpdateDisallowedGuids
 *     EtwpUpdateGlobalGroupMasks
 *     EtwpUpdatePerProcessTracing
 *     EtwReferenceSpinLockCounters
 *     EtwSetPerformanceTraceInformation
 *     ExAcquireFastMutex
 *     ExAcquireFastMutexUnsafe
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfWaitForRundownProtectionRelease
 *     ExpAcquireFastMutexContended
 *     ExpQueryPrmInterface
 *     ExpUnblockPushLock
 *     ExpWaitForBootDevices
 *     ExpWaitForFastResource
 *     ExpWaitForResource
 *     ExpWorkQueueDestroy
 *     ExRegisterBootDevice
 *     ExSwapinWorkerThreads
 *     ExTimedWaitForUnblockPushLock
 *     ExUnregisterCallback
 *     ExWaitForRundownProtectionReleaseCacheAware
 *     FsFilterAllocateCompletionStack
 *     FsRtlAcquireEofLock
 *     FsRtlAcquireHeaderMutex
 *     FsRtlBalanceReads
 *     FsRtlCancellableWaitForMultipleObjects
 *     FsRtlCancellableWaitForSingleObject
 *     FsRtlDeregisterUncProvider
 *     FsRtlGetDirectImageOriginalBase
 *     FsRtlGetFileSize
 *     FsRtlGetSectorSizeInformation
 *     FsRtlGetVirtualDiskNestingLevel
 *     FsRtlIssueDeviceIoControl
 *     FsRtlIssueFileNotificationFsctl
 *     FsRtlKernelFsControlFile
 *     FsRtlpPostStackOverflow
 *     FsRtlpRegisterUncProvider
 *     FsRtlpWaitForIoAtEof
 *     FsRtlpWaitOnIrp
 *     FsRtlQueryCachedVdl
 *     FsRtlQueryInformationFile
 *     FsRtlQueryKernelEaFile
 *     FsRtlReleaseEofLock
 *     FsRtlReleaseFileForModWrite
 *     FsRtlSetFileSize
 *     FsRtlSetKernelEaFile
 *     FsRtlWaitForSmssEvent
 *     HalGetAdapterV2
 *     HalGetAdapterV3
 *     HalpAcquireSecondaryIcEntryExclusive
 *     HalpCallWakeAlarmDriver
 *     HalpDynamicDeviceInterfaceNotification
 *     HalpGetDynamicDevicePointer
 *     HalpPutAcpiHacksInRegistry
 *     HalpQueryAcpiRealTimeClock
 *     HalpQueryAcpiWakeAlarmSystemPowerState
 *     HalpQueryPccInterface
 *     HalpSetAcpiRealTimeClock
 *     IoCancelFileOpen
 *     IoDisconnectInterrupt
 *     IopAcquireReleaseDispatcherLock
 *     IopAllocateBackpocketIrp
 *     IopAllocateBootResources
 *     IopAllocateReserveIrp
 *     IopCancelAlertedRequest
 *     IopCancelIrpsInThreadList
 *     IopCloseFile
 *     IopCompleteUnloadOrDelete
 *     IopConnectInterrupt
 *     IopCreateArcName
 *     IopCreateArcNamesCd
 *     IopDeleteFile
 *     IopDestroyActiveConnectBlock
 *     IopFilterResourceRequirementsCall
 *     IopFreeBandwidthContract
 *     IopGetBootDiskInformation
 *     IopGetFileInformation
 *     IopGetSetObjectId
 *     IopGetSetSecurityObject
 *     IopGetVolumeId
 *     IopHardErrorThread
 *     IopInitializeActiveConnectBlock
 *     IopInsertLegacyBusDeviceNode
 *     IopInvalidateVolumesForDevice
 *     IopIoRingWaitForCompletionEvent
 *     IopIssueSystemEnvironmentRequest
 *     IopLegacyResourceAllocation
 *     IopLoadDriverImage
 *     IopLoadFileSystemDriver
 *     IopMcWaitAndCleanupBufferEntry
 *     IopMountVolume
 *     IopParseDevice
 *     IopQueryNameInternal
 *     IopQueryXxxInformation
 *     IopSendMessageToTrackService
 *     IopSetRemoteLink
 *     IopShutdownBaseFileSystems
 *     IopStoreBootDriveLetter
 *     IopSynchronousApiServiceTail
 *     IopSynchronousCall
 *     IopUncacheInterfaceInformation
 *     IopUnloadDriver
 *     IopWaitForLockAlertable
 *     IopWaitForSynchronousIo
 *     IopWaitForSynchronousIoEvent
 *     IopWarmEjectDevice
 *     IoRegisterFsRegistrationChangeMountAware
 *     IoReleaseRemoveLockAndWaitEx
 *     IoReplacePartitionUnit
 *     IoReportTargetDeviceChange
 *     IoSetInformation
 *     IoShutdownSystem
 *     IoSynchronousCallDriver
 *     IoVerifyVolume
 *     IoVolumeDeviceNameToGuidPath
 *     IoVolumeDeviceToDosName
 *     IoVolumeDeviceToGuidPath
 *     IovpUnloadDriver
 *     IoWMIAllocateInstanceIds
 *     IoWMIRegistrationControl
 *     IoWMISetNotificationCallback
 *     IoWriteCapturedPristineTriageDumpToDedicatedDumpFile
 *     KeAbCrossThreadDelete
 *     KeSwapProcessOrStack
 *     KeWaitForMultipleObjects
 *     KiAcquireSecondaryPassiveConnectLock
 *     KiExpandKernelStackAndCalloutOnStackSegment
 *     KiInvokeInterruptServiceRoutine
 *     KiSchedulerApc
 *     KiSignalWaitDisconnectLock
 *     KiStallBugcheckThread
 *     KiSynchronizePassiveInterruptExecution
 *     LdrpGetAlternateResourceModuleHandleEx
 *     LdrpGetFromMUIMemCache
 *     LdrpSetAlternateResourceModuleHandle
 *     LdrUnloadAlternateResourceModuleEx
 *     MiAsyncSlabReplenish
 *     MiAttemptPageFileReduction
 *     MiBackgroundZeroLocalPages
 *     MiChargeCommit
 *     MiCheckHoldFaultForHotPatch
 *     MiContractWsSwapPageFileWorker
 *     MiDrainCrossPartitionUsage
 *     MiHotAddBootDeferredDescriptorsDiscardable
 *     MiInjectThreadForHotPatch
 *     MiInsertPageFileInList
 *     MiInSwapStore
 *     MiIssuePageExtendRequest
 *     MiIssueSynchronousFlush
 *     MiModifiedPageWriter
 *     MiPfCompleteCoalescedIo
 *     MiProcessWsInSwapSupportParallel
 *     MiQueueSyncModifiedWriterApc
 *     MiQueueWorkingSetRequest
 *     MiReadImageHeaders
 *     MiReadPagefilePage
 *     MiRetryNonPagedAllocation
 *     MiStoreAttemptContractPageFile
 *     MiStoreDeletePartition
 *     MiStoreEvictThread
 *     MiTrimUnusedPageFileRegionsWorker
 *     MiWaitForCollidedFaultComplete
 *     MiWaitForInPageComplete
 *     MiZeroAllPageFiles
 *     MiZeroPageFileFirstPage
 *     MiZeroPageWrite
 *     MmCleanProcessAddressSpace
 *     MmDuplicateMemory
 *     MmReleaseCommitForMemResetPages
 *     MmStoreFlushOutstandingEvictions
 *     NtGetMUIRegistryInfo
 *     NtInitiatePowerAction
 *     NtMapCMFModule
 *     NtNotifyChangeMultipleKeys
 *     NtNotifyChangeSession
 *     NtQueryInformationFile
 *     NtReleaseKeyedEvent
 *     NtSetInformationFile
 *     NtSetSystemPowerState
 *     NtSignalAndWaitForSingleObject
 *     NtStartProfile
 *     NtStopProfile
 *     NtWaitForDebugEvent
 *     NtWaitForKeyedEvent
 *     ObWaitForSingleObject
 *     PdcAcquireRwLockExclusive2
 *     Pdcv2ActivationClientActivate
 *     Pdcv2ActivationClientDeactivate
 *     PdcWaitForEvent
 *     PfpScenCtxPrefetchWait
 *     PfTCleanup
 *     Phase1InitializationDiscard
 *     PiCMDeviceAction
 *     PiControlGetSetDeviceStatus
 *     PiDrvDbLoadNode
 *     PiIrpQueryRemoveDevice
 *     PiPagePathSetState
 *     PipSendGuestAssignedNotification
 *     PiQueueDeviceRequest
 *     PnpAllocateResources
 *     PnpDeviceCompletionQueueGetCompletedRequest
 *     PnpDeviceCompletionQueueRemoveCompletedRequest
 *     PnpDeviceEventWorker
 *     PnpLockDeviceActionQueue
 *     PnpLockMountableDevice
 *     PnpProcessRebalance
 *     PnpQueryInterface
 *     PnpQueueQueryAndRemoveEvent
 *     PnpReallocateResources
 *     PnpReplacePartitionUnit
 *     PnpRequestHwProfileChangeNotification
 *     PnprInitiateReplaceOperation
 *     PnprQuiesce
 *     PnprQuiesceWorker
 *     PnpSerializeBoot
 *     PnpShutdownDevices
 *     PnpStartDeviceNode
 *     PnpSynchronizeDeviceEventQueue
 *     PnpWaitForEmptyDeviceActionQueue
 *     PnpWaitForEmptyDeviceEventQueue
 *     PnpWatchdogTimerPause
 *     PoGetIdleTimes
 *     PopAcquireTransitionLock
 *     PopBatteryRemove
 *     PopBatteryUpdateTestExempt
 *     PopBatteryWorker
 *     PopBsdFlush
 *     PopBuildDeviceNotifyList
 *     PopCheckPowerSourceAfterRtcWakeCancel
 *     PopClearHiberFileSignature
 *     PopCreateHiberFile
 *     PopDeactiveThermalRequest
 *     PopDirectedDripsAcquireTransitionLock
 *     PopDirectedDripsWorkerRoutine
 *     PopDisableCoolingExtension
 *     PopDisablePowerLimitExtension
 *     PopEndMirroring
 *     PopEtDeferredInitDxgContext
 *     PopExecuteOnTargetProcessors
 *     PopFanRemove
 *     PopFlushVolumes
 *     PopFreePowerLimitRequest
 *     PopFxActivateComponent
 *     PopFxActivateDevice
 *     PopFxIssueComponentPerfStateChanges
 *     PopFxNotifySxTransitionState
 *     PopFxProcessWorkPool
 *     PopFxUnregisterDevice
 *     PopFxUnregisterDeviceOrWait
 *     PopGetWakeSource
 *     PopGracefulShutdown
 *     PopHaltDeviceIdle
 *     PopIdleWakeNotifyModernStandbyExitWorker
 *     PopIgnoreBatteryStatusChange
 *     PopInitSystemSleeperThread
 *     PopIrpWorker
 *     PopIrpWorkerControl
 *     PopPepUnregisterDevice
 *     PopPepUpdateConstraints
 *     PopPolicyDeviceHandleWakeAlarmNotification
 *     PopPowerAdapterRemove
 *     PopPowerAggregatorDozeTimerDisarm
 *     PopPowerAggregatorNotifySuspendResume
 *     PopPowerAggregatorSystemTransitionExitStateHandler
 *     PopPowerRequestNotifyTtmSessionUninitialized
 *     PopReadPagesFromHiberFile
 *     PopResizeHiberFile
 *     PopRunMaximumIrpWorkers
 *     PopSanityCheckHiberFile
 *     PopSetSystemAwayMode
 *     PopSetWatchdog
 *     PopSleepDeviceList
 *     PopThermalZoneRemove
 *     PopTransitionSystemPowerStateEx
 *     PopTransitionToSleep
 *     PopWakeDeviceList
 *     PoUnregisterPowerSettingCallback
 *     PpmAcquireLock
 *     PpmCapturePerformanceDistribution
 *     PpmCheckPeriodicStart
 *     PpmTryAcquireLock
 *     PpProfileBeginHardwareProfileTransition
 *     PsCallEnclave
 *     PspExitLastThread
 *     PspGetContextThreadInternal
 *     PspIumFreePartitionState
 *     PspQueueDeferredWorkAndWait
 *     PspSetContextThreadInternal
 *     PspShutdownCsrProcess
 *     PspTeardownPartition
 *     PspUserThreadStartup
 *     PspWaitForUsermodeExit
 *     PsSetVmProcessorHostProcess
 *     PsTerminateVsmEnclave
 *     PsWaitForAllProcesses
 *     RawPerformDevIoCtrl
 *     RawQueryFileSystemInformation
 *     RawQueryFsSizeInfo
 *     RtlDecompressBufferLZNT1
 *     RtlDecompressFragmentLZNT1
 *     RtlpRtlpCtWaitForWnfQuiescentWorker
 *     SbpAddTransportToInstance
 *     SbpStartLanman
 *     SbpWaitForVmbus
 *     SepRmCommandServerThread
 *     SmHwAcceleratorPartitionMgrGetDescriptor
 *     SmKmIsVolumeIoPossible
 *     SmKmSendDeviceControl
 *     SmKmSendUsageNotification
 *     SmKmStoreDeleteWhenEmpty
 *     SmKmStoreFileCreate
 *     SmKmStoreFileDelete
 *     SmKmStoreFileGetExtents
 *     SmKmStoreFileWriteHeader
 *     SmKmStoreHelperCheckWaitCommand
 *     SmKmStoreHelperCleanup
 *     SmKmStoreHelperWaitForCommand
 *     SmKmStoreHelperWorker
 *     SmpFpWaitForResource
 *     SmProcessResizeRequest
 *     SmProcessStatsRequest
 *     SmStoreCompressionStop
 *     SmStorePhysicalRequestIssue
 *     SmTerminateStoreProcess
 *     SmWaitForSyncIo
 *     SPCallServerHandleQueryPolicy
 *     SshSessionManagerFlushBuffers
 *     sub_1406A4B60
 *     sub_14070DB14
 *     sub_14070DECC
 *     sub_14097F6C8
 *     VfDriverLock
 *     VfIrpSendSynchronousIrp
 *     VhdiMountVhdFile
 *     VhdVerifyBootDisk
 *     ViFilterDispatchPnp
 *     ViPendingCompleteAfterWait
 *     ViPendingWorkerThread
 *     ViPoolDelayFreeTrimThreadRoutine
 *     VrpWaitForDiffHiveEntryTransitionOwnerToLeave
 *     VslpEnterIumSecureMode
 *     WdtpCancelTimer
 *     WheaAttemptClearPoison
 *     WheaAttemptPhysicalPageOffline
 *     WheaLogInternalEvent
 *     WheapAddErrorSource
 *     WheapProcessWaitingETWEvents
 *     WheapProcessWorkQueueItem
 *     WheaRegChangeNotifyCallback
 *     WmipAddDataSource
 *     WmipAddMofResource
 *     WmipAllocRegEntry
 *     WmipBuildTraceDeviceList
 *     WmipDeleteMethod
 *     WmipDereferenceEvent
 *     WmipDeregisterDevice
 *     WmipDeregisterRegEntry
 *     WmipDetermineInstanceBaseIndex
 *     WmipDisableCollectionForRemovedGuid
 *     WmipDisableCollectOrEvent
 *     WmipDSCleanup
 *     WmipEnableCollectionForNewGuid
 *     WmipEnableCollectOrEvent
 *     WmipEnumerateGuids
 *     WmipEnumerateMofResources
 *     WmipFindGEByGuid
 *     WmipFindISinGEbyName
 *     WmipFindMRByNames
 *     WmipFindRegEntryByDevice
 *     WmipFindRegEntryByProviderId
 *     WmipForwardWmiIrp
 *     WmipGetGuidObjectInstanceInfo
 *     WmipGetSysIds
 *     WmipIncludeStaticNames
 *     WmipIsQuerySetGuid
 *     WmipLegacyEtwCallback
 *     WmipLegacyEtwWorker
 *     WmipOpenBlock
 *     WmipPrepareForWnodeAD
 *     WmipPrepareWnodeSI
 *     WmipProcessEvent
 *     WmipProcessLegacyEtwRegister
 *     WmipProcessLegacyEtwUnregister
 *     WmipProcessSynchronousEtw
 *     WmipQueryGuidInfo
 *     WmipQueueRegWork
 *     WmipReceiveNotifications
 *     WmipRegisterDevice
 *     WmipRegistrationWorker
 *     WmipSendEnableDisableRequest
 *     WmipSendWmiIrpToTraceDeviceList
 *     WmipSetTraceNotify
 *     WmipUnreferenceEntry
 *     WmipUpdateDataSource
 *     WmipUpdateDeviceStackSize
 *     WmipWaitForCollectionEnabled
 *     WmiQueryTraceProviderCount
 * Callees:
 *     ?KiComputeThreadPriorityNonStacking@@YAJPEAU_KTHREAD@@K@Z
 *     Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 *     HvlNotifyLongSpinWait
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     KeDisableInterrupts
 *     KiAbEntryRemoveFromTree
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiCommitThreadWait
 *     KiDeliverApc
 *     KiExitThreadWaitReschedule
 *     KiFastExitThreadWait
 *     KiLowerIrqlProcessIrqlFlags
 *     KiPerformWaitDeferredWork
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRcuFlushCompleted
 *     KiRcuReportQuiescentState
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetPriorityThread
 *     KiSrcuFlushCompleted
 *     KiSrcuReportQuiescent
 *     RtlRaiseStatus
 */

NTSTATUS __stdcall KeWaitForSingleObject(
        PVOID Object,
        KWAIT_REASON WaitReason,
        KPROCESSOR_MODE WaitMode,
        BOOLEAN Alertable,
        PLARGE_INTEGER Timeout)
{
  KPROCESSOR_MODE v5; // r14
  struct _KTHREAD *CurrentThread; // rdi
  unsigned __int8 CurrentIrql; // si
  unsigned __int8 *p_WaitIrql; // r13
  struct _KPRCB *CurrentPrcb; // rsi
  __int64 GraceSequenceQuiescent; // rdx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // r15
  unsigned int v13; // esi
  unsigned int v14; // ebx
  NTSTATUS v15; // r14d
  $10CEE6CE3792F6FD0353818CC0B29F4A *v16; // r9
  unsigned int v17; // esi
  struct _KPRCB *v18; // r15
  __int64 ThreadTimerDelay; // rdx
  __int64 v20; // r8
  int v21; // r14d
  unsigned __int64 v22; // rax
  unsigned int v23; // esi
  _KWAIT_STATUS_REGISTER v24; // al
  int v25; // ebx
  unsigned __int64 v26; // rdi
  unsigned __int64 v28; // rcx
  PVOID *v29; // rcx
  int v30; // eax
  int v31; // eax
  unsigned int v32; // esi
  volatile unsigned __int8 DpcRoutineActive; // cl
  int v34; // eax
  char v35; // al
  __int64 *p_AbWaitObject; // r8
  struct _LIST_ENTRY *v37; // rdx
  struct _LIST_ENTRY *v38; // rcx
  volatile __int64 WaitStatus; // rsi
  __int64 v40; // rcx
  _KWAIT_STATUS_REGISTER v41; // al
  int v42; // ebx
  unsigned __int64 WaitIrql; // rdi
  unsigned __int64 *v44; // rcx
  unsigned int v45; // esi
  ULONG_PTR v46; // rdx
  unsigned __int8 v47; // al
  unsigned __int8 v48; // cl
  bool v49; // zf
  __int64 *v50; // rax
  char *v51; // rsi
  unsigned __int8 v52; // si
  unsigned __int8 v53; // al
  unsigned int v54; // eax
  int v55; // r8d
  unsigned int v56; // edx
  int v57; // r8d
  char v58; // al
  signed int v59; // eax
  int v60; // eax
  __int64 *v61; // rax
  unsigned int v62; // r14d
  ULONG_PTR WobPriority; // rcx
  unsigned __int8 v64; // al
  __int64 *v65; // rax
  bool v66; // al
  _LIST_ENTRY *v67; // r9
  _LIST_ENTRY *AwaitingCompletion; // r14
  bool v69; // r8
  _LIST_ENTRY *Flink; // rax
  struct _LIST_ENTRY *v71; // rax
  bool v72; // r8
  _LIST_ENTRY *v73; // rax
  struct _LIST_ENTRY *v74; // rcx
  struct _LIST_ENTRY *v75; // rcx
  struct _LIST_ENTRY *Blink; // rax
  struct _KPRCB *v77; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int8 v79; // al
  unsigned int v80; // eax
  int BasePriority; // r8d
  unsigned int PriorityDecrement; // edx
  int v83; // r8d
  char DecayBoost; // al
  signed int PriorityFloorSummary; // eax
  bool v86; // r8
  struct _KPRCB *v87; // rcx
  unsigned __int32 *v88; // r8
  unsigned __int32 v89; // eax
  __int64 v90; // rdx
  unsigned __int32 v91; // ett
  struct _KPRCB *v92; // rcx
  unsigned __int32 *v93; // r8
  unsigned __int32 v94; // eax
  __int64 v95; // rdx
  unsigned __int32 v96; // ett
  unsigned __int32 v97; // eax
  __int64 v98; // rdx
  unsigned __int32 v99; // ett
  unsigned __int32 v100; // ett
  signed __int32 v101[8]; // [rsp+0h] [rbp-91h] BYREF
  bool v102; // [rsp+30h] [rbp-61h]
  int v103; // [rsp+34h] [rbp-5Dh]
  int v104; // [rsp+38h] [rbp-59h]
  LONGLONG QuadPart; // [rsp+40h] [rbp-51h]
  __int64 *v106; // [rsp+48h] [rbp-49h]
  struct _SINGLE_LIST_ENTRY v107; // [rsp+50h] [rbp-41h] BYREF
  struct _SINGLE_LIST_ENTRY v108; // [rsp+58h] [rbp-39h] BYREF
  signed int v109; // [rsp+60h] [rbp-31h]
  signed int v110; // [rsp+64h] [rbp-2Dh]
  struct _SINGLE_LIST_ENTRY v111[2]; // [rsp+68h] [rbp-29h] BYREF
  __int64 v112; // [rsp+78h] [rbp-19h] BYREF
  __int128 v113; // [rsp+80h] [rbp-11h]
  __int64 v114; // [rsp+90h] [rbp-1h]
  unsigned __int8 v116; // [rsp+F8h] [rbp+67h]

  v116 = WaitReason;
  v5 = WaitMode;
  v112 = 0LL;
  CurrentThread = KeGetCurrentThread();
  QuadPart = 0LL;
  v102 = 0;
  v106 = 0LL;
  v104 = 0;
  if ( _bittestandreset((signed __int32 *)&CurrentThread->116, 2u) )
  {
    p_WaitIrql = &CurrentThread->WaitIrql;
    v104 = (2 * _bittestandreset((signed __int32 *)&CurrentThread->116, 0x10u)) | 1;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    p_WaitIrql = &CurrentThread->WaitIrql;
    CurrentThread->WaitIrql = CurrentIrql;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( CurrentPrcb->NestingLevel > 1u )
  {
    goto LABEL_9;
  }
  if ( CurrentPrcb->RcuData.AwaitingCompletion )
  {
    v66 = KeDisableInterrupts();
    AwaitingCompletion = CurrentPrcb->RcuData.AwaitingCompletion;
    v69 = v66;
    if ( AwaitingCompletion )
    {
      Flink = AwaitingCompletion->Flink;
      if ( AwaitingCompletion[-1].Blink )
      {
        if ( AwaitingCompletion != Flink )
        {
          CurrentPrcb->RcuData.AwaitingCompletion = Flink;
        }
      }
      else
      {
        if ( Flink == AwaitingCompletion )
        {
          CurrentPrcb->RcuData.AwaitingCompletion = v67;
        }
        else
        {
          CurrentPrcb->RcuData.AwaitingCompletion = Flink;
          v75 = AwaitingCompletion->Flink;
          Blink = AwaitingCompletion->Blink;
          if ( AwaitingCompletion->Flink->Blink != AwaitingCompletion || Blink->Flink != AwaitingCompletion )
          {
            goto LABEL_59;
          }
          Blink->Flink = v75;
          v75->Blink = Blink;
        }
        v71 = AwaitingCompletion[3].Flink;
        AwaitingCompletion->Flink = v67;
        AwaitingCompletion[1].Flink = v71[3].Blink;
      }
      if ( v69 )
      {
        v77 = KeGetCurrentPrcb();
        SchedulerAssist = (unsigned __int32 *)v77->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v89 = *SchedulerAssist;
          do
          {
            v90 = v89;
            LODWORD(v90) = v89 & 0xFFDFFFFF;
            v91 = v89;
            v89 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v89 & 0xFFDFFFFF, v89);
          }
          while ( v91 != v89 );
          if ( (v89 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(v77, v90, SchedulerAssist);
          }
        }
        _enable();
      }
      if ( AwaitingCompletion[1].Flink == AwaitingCompletion[1].Blink )
      {
        goto LABEL_214;
      }
      if ( ((__int64)AwaitingCompletion[2].Blink->Flink & (__int64)AwaitingCompletion[2].Flink[2].Blink) != 0 )
      {
        v72 = KeDisableInterrupts();
        if ( !AwaitingCompletion->Flink )
        {
          v73 = CurrentPrcb->RcuData.AwaitingCompletion;
          if ( v73 )
          {
            v74 = v73->Blink;
            if ( v74->Flink != v73 )
            {
              goto LABEL_59;
            }
            AwaitingCompletion->Flink = v73;
            AwaitingCompletion->Blink = v74;
            v74->Flink = AwaitingCompletion;
            v73->Blink = AwaitingCompletion;
          }
          else
          {
            AwaitingCompletion->Blink = AwaitingCompletion;
            AwaitingCompletion->Flink = AwaitingCompletion;
            CurrentPrcb->RcuData.AwaitingCompletion = AwaitingCompletion;
          }
        }
        if ( !v72 )
        {
          goto LABEL_214;
        }
        v92 = KeGetCurrentPrcb();
        v93 = (unsigned __int32 *)v92->SchedulerAssist;
        if ( !v93 )
        {
LABEL_257:
          _enable();
          v5 = WaitMode;
          goto LABEL_7;
        }
        _m_prefetchw(v93);
        v94 = *v93;
        do
        {
          v95 = v94;
          LODWORD(v95) = v94 & 0xFFDFFFFF;
          v96 = v94;
          v94 = _InterlockedCompareExchange((volatile signed __int32 *)v93, v94 & 0xFFDFFFFF, v94);
        }
        while ( v96 != v94 );
LABEL_260:
        if ( (v94 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v92, v95, v93);
        }
        goto LABEL_257;
      }
      if ( (unsigned int)KiSrcuReportQuiescent(
                           (__int64)&AwaitingCompletion[-1].Blink,
                           (__int64)AwaitingCompletion[1].Flink) )
      {
        KiSrcuFlushCompleted((__int64)AwaitingCompletion[3].Flink);
      }
    }
    else if ( v66 )
    {
      v92 = KeGetCurrentPrcb();
      v93 = (unsigned __int32 *)v92->SchedulerAssist;
      if ( !v93 )
      {
        goto LABEL_257;
      }
      _m_prefetchw(v93);
      v94 = *v93;
      do
      {
        v95 = v94;
        LODWORD(v95) = v94 & 0xFFDFFFFF;
        v100 = v94;
        v94 = _InterlockedCompareExchange((volatile signed __int32 *)v93, v94 & 0xFFDFFFFF, v94);
      }
      while ( v100 != v94 );
      goto LABEL_260;
    }
LABEL_214:
    v5 = WaitMode;
  }
LABEL_7:
  if ( CurrentPrcb->RcuData.GracePeriodNeeded && !CurrentPrcb->RcuData.NestingLevel )
  {
    v86 = KeDisableInterrupts();
    if ( CurrentPrcb->RcuData.GracePeriodNeeded && !CurrentPrcb->RcuData.NestingLevel )
    {
      CurrentPrcb->RcuData.GracePeriodNeeded = 0;
      _InterlockedOr(v101, 0);
      CurrentPrcb->RcuData.GraceSequenceQuiescent = qword_140F21E08;
    }
    if ( v86 )
    {
      v87 = KeGetCurrentPrcb();
      v88 = (unsigned __int32 *)v87->SchedulerAssist;
      if ( v88 )
      {
        _m_prefetchw(v88);
        v97 = *v88;
        do
        {
          v98 = v97;
          LODWORD(v98) = v97 & 0xFFDFFFFF;
          v99 = v97;
          v97 = _InterlockedCompareExchange((volatile signed __int32 *)v88, v97 & 0xFFDFFFFF, v97);
        }
        while ( v99 != v97 );
        if ( (v97 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v87, v98, v88);
        }
      }
      _enable();
    }
  }
  GraceSequenceQuiescent = CurrentPrcb->RcuData.GraceSequenceQuiescent;
  if ( GraceSequenceQuiescent != CurrentPrcb->RcuData.GraceSequenceReported )
  {
    v44 = (unsigned __int64 *)((char *)&KiRcuData + 32 * CurrentPrcb->Number);
    if ( (*v44 & *(_QWORD *)(v44[1] + 56)) == 0 )
    {
      if ( (unsigned int)KiRcuReportQuiescentState(v44, GraceSequenceQuiescent) )
      {
        KiRcuFlushCompleted(CurrentPrcb->RcuData.ExpediteReporting);
      }
    }
  }
LABEL_9:
  v11 = 0xFFFFF78000000008uLL;
  if ( Timeout )
  {
    if ( Timeout->HighPart < 0 )
    {
      p_WaitIrql = &CurrentThread->WaitIrql;
      v103 = 2;
      v11 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
          - SharedUserData.InterruptTimeBias
          - (Timeout->QuadPart
           + CurrentThread->RelativeTimerBias);
      QuadPart = v11;
    }
    else
    {
      QuadPart = Timeout->QuadPart;
      v103 = 1;
    }
  }
  else
  {
    v103 = 0;
  }
  while ( 1 )
  {
    v12 = *p_WaitIrql;
    v111[0].Next = 0LL;
    while ( 1 )
    {
      CurrentThread->MiscFlags &= ~0x10u;
      CurrentThread->WaitRegister.Flags = 0;
      CurrentThread->WaitMode = v5;
      if ( Alertable )
      {
        CurrentThread->MiscFlags |= 0x10u;
      }
      v13 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          if ( (++v13 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v13);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( CurrentThread->ThreadLock );
      }
      if ( !CurrentThread->ApcState.KernelApcPending || CurrentThread->SpecialApcDisable || (_BYTE)v12 )
      {
        break;
      }
      CurrentThread->ThreadLock = 0LL;
      if ( KiIrqlFlags )
      {
        LOBYTE(v11) = 1;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
      }
      __writecr8(1uLL);
      KiDeliverApc(0LL, 0LL, 0LL);
      v48 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v48, 2);
      }
      *p_WaitIrql = 0;
    }
    v14 = v104;
    if ( !Alertable )
    {
      break;
    }
    if ( CurrentThread->Alerted[v5] )
    {
      CurrentThread->Alerted[v5] = 0;
      v15 = STATUS_ALERTED;
    }
    else if ( !v5 || (unsigned __int8 *)CurrentThread->ApcState.ApcListHead[1].Flink == &CurrentThread->ApcStateFill[16] )
    {
      if ( CurrentThread->Alerted[0] )
      {
        CurrentThread->Alerted[0] = 0;
        v15 = STATUS_ALERTED;
      }
      else
      {
        v15 = 0;
      }
    }
    else
    {
      CurrentThread->ApcState.UserApcPendingAll |= 2u;
      v15 = STATUS_USER_APC;
    }
    if ( v15 )
    {
      goto LABEL_174;
    }
LABEL_29:
    v16 = &CurrentThread->320;
    CurrentThread->WaitBlockFill6[68] = 5;
    v15 = 0;
    CurrentThread->WaitReason = v116;
    v17 = 0;
    CurrentThread->WaitBlock[2].SpareLong = SharedUserData.TickCount.LowPart;
    CurrentThread->ThreadLock = 0LL;
    v18 = KeGetCurrentPrcb();
    CurrentThread->WaitBlock[0].WaitType = 1;
    CurrentThread->WaitBlockFill4[17] = 4;
    CurrentThread->WaitBlock[0].WaitKey = 0;
    CurrentThread->WaitBlock[0].Object = Object;
    if ( _interlockedbittestandset((volatile signed __int32 *)Object, 7u) )
    {
      do
      {
        if ( (++v17 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v17);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( (*(_DWORD *)Object & 0x80u) != 0 || _interlockedbittestandset((volatile signed __int32 *)Object, 7u) );
      v16 = &CurrentThread->320;
    }
    ThreadTimerDelay = *((unsigned int *)Object + 1);
    if ( (*(_BYTE *)Object & 0x7F) == 2 )
    {
      v102 = (*((_BYTE *)Object + 48) & 2) != 0;
      if ( (int)ThreadTimerDelay <= 0
        && (CurrentThread != *((struct _KTHREAD **)Object + 5) || *((_BYTE *)Object + 2) != v18->DpcRoutineActive) )
      {
        goto LABEL_32;
      }
      v30 = *((_DWORD *)Object + 1);
      if ( v30 == 0x80000000 )
      {
        _InterlockedAnd((volatile signed __int32 *)Object, 0xFFFFFF7F);
        KiFastExitThreadWait(v18, CurrentThread, v14);
        RtlRaiseStatus(STATUS_MUTANT_LIMIT_EXCEEDED);
      }
      v31 = v30 - 1;
      *((_DWORD *)Object + 1) = v31;
      if ( v31 )
      {
        goto LABEL_36;
      }
      CurrentThread->WaitStatus = 0LL;
      v32 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          if ( (++v32 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v32);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( CurrentThread->ThreadLock );
      }
      if ( *((_BYTE *)Object + 49) )
      {
        --CurrentThread->KernelApcDisable;
      }
      if ( v18->CurrentThread == CurrentThread )
      {
        DpcRoutineActive = v18->DpcRoutineActive;
      }
      else
      {
        DpcRoutineActive = 0;
      }
      v114 = 0LL;
      v34 = *(_DWORD *)Object;
      v113 = 0LL;
      LODWORD(v113) = v34;
      BYTE2(v113) = DpcRoutineActive;
      *(_DWORD *)Object = v113;
      v35 = *((_BYTE *)Object + 48);
      *((_QWORD *)Object + 5) = CurrentThread;
      if ( (v35 & 1) != 0 )
      {
        *((_BYTE *)Object + 48) = v35 & 0xFE;
        CurrentThread->WaitStatus |= 0x80uLL;
      }
      if ( (*((_BYTE *)Object + 48) & 2) != 0 )
      {
        CurrentThread->AbWaitObject = Object;
      }
      else
      {
        CurrentThread->AbWaitObject = 0LL;
      }
      p_AbWaitObject = (__int64 *)&CurrentThread->AbWaitObject;
      v37 = CurrentThread->MutantListHead.Blink;
      v38 = (struct _LIST_ENTRY *)((char *)Object + 24);
      if ( v37->Flink == &CurrentThread->MutantListHead )
      {
        v38->Flink = &CurrentThread->MutantListHead;
        *((_QWORD *)Object + 4) = v37;
        v37->Flink = v38;
        CurrentThread->MutantListHead.Blink = v38;
        _InterlockedAnd((volatile signed __int32 *)Object, 0xFFFFFF7F);
        CurrentThread->WaitBlockFill6[68] = 2;
        CurrentThread->ThreadLock = 0LL;
        WaitStatus = CurrentThread->WaitStatus;
        v40 = *p_AbWaitObject;
        if ( *p_AbWaitObject )
        {
          CurrentThread->AbWaitObject = 0LL;
          v61 = KeAbPreAcquire(v40, 0LL);
          if ( v61 )
          {
            *((_BYTE *)v61 + 10) = 1;
          }
        }
        v107.Next = 0LL;
        if ( v14 >= 2 )
        {
          v62 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
          {
            do
            {
              if ( (++v62 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v62);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( CurrentThread->ThreadLock );
          }
          WobPriority = CurrentThread->WobPriority;
          v64 = CurrentThread->PriorityFloorCounts[WobPriority];
          if ( !v64 )
          {
            KeBugCheckEx(0x157u, (ULONG_PTR)CurrentThread, WobPriority, 2uLL, 0LL);
          }
          v79 = v64 - 1;
          CurrentThread->PriorityFloorCounts[WobPriority] = v79;
          if ( !v79 )
          {
            v80 = CurrentThread->PriorityFloorSummary ^ (1 << WobPriority);
            CurrentThread->PriorityFloorSummary = v80;
            if ( v80 < 1 << WobPriority && CurrentThread->Priority <= 31 )
            {
              if ( (unsigned int)Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline() )
              {
                BasePriority = CurrentThread->BasePriority;
                if ( BasePriority < 16 )
                {
                  v83 = BasePriority + (CurrentThread->PriorityDecrement & 0xF);
                  if ( v83 <= CurrentThread->BasePriority )
                  {
                    v83 = CurrentThread->BasePriority;
                  }
                  DecayBoost = 0;
                  if ( CurrentThread->DecayBoost > 0 )
                  {
                    DecayBoost = CurrentThread->DecayBoost;
                  }
                  BasePriority = DecayBoost + v83;
                  if ( BasePriority >= 16 )
                  {
                    BasePriority = 15;
                  }
                  PriorityDecrement = (unsigned __int16)CurrentThread->PriorityDecrement;
                  if ( (unsigned __int8)(PriorityDecrement >> 4) > BasePriority )
                  {
                    BasePriority = (unsigned __int8)(PriorityDecrement >> 4);
                  }
                }
                PriorityFloorSummary = CurrentThread->PriorityFloorSummary;
                if ( PriorityFloorSummary )
                {
                  _BitScanReverse((unsigned int *)&PriorityFloorSummary, PriorityFloorSummary);
                  v109 = PriorityFloorSummary;
                  if ( BasePriority < PriorityFloorSummary )
                  {
                    BasePriority = PriorityFloorSummary;
                  }
                }
              }
              else
              {
                BasePriority = KiComputeThreadPriorityNonStacking(CurrentThread, 0);
              }
              if ( BasePriority < CurrentThread->Priority )
              {
                KiSetPriorityThread((__int64)CurrentThread, (__int64 *)&v107, BasePriority);
              }
            }
          }
          CurrentThread->WobPriority = 32;
          CurrentThread->ThreadLock = 0LL;
        }
        v41.Flags = (unsigned __int8)CurrentThread->WaitRegister;
        v42 = v14 & 1;
        if ( (v41.Flags & 0x38) != 0 )
        {
          if ( (v41.Flags & 0x18) != 0 )
          {
            KiExitThreadWaitReschedule(v18, (__int64)CurrentThread, (__int64 *)&v107);
            return WaitStatus;
          }
          else
          {
            KiProcessDeferredReadyList(v18, &v107, 1u);
            KiDeliverApc(0LL, 0LL, 0LL);
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 0LL);
            }
            __writecr8(0LL);
            return WaitStatus;
          }
        }
        else
        {
          WaitIrql = CurrentThread->WaitIrql;
          if ( v42 )
          {
            KiProcessDeferredReadyList(v18, &v107, WaitIrql);
            return WaitStatus;
          }
          else
          {
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)WaitIrql);
            }
            __writecr8(WaitIrql);
            return WaitStatus;
          }
        }
      }
LABEL_59:
      __fastfail(3u);
    }
    if ( (int)ThreadTimerDelay > 0 )
    {
      if ( (*(_BYTE *)Object & 7) == 1 )
      {
        *((_DWORD *)Object + 1) = 0;
      }
      else if ( (*(_BYTE *)Object & 0x7F) == 5 )
      {
        *((_DWORD *)Object + 1) = ThreadTimerDelay - 1;
      }
      goto LABEL_36;
    }
LABEL_32:
    v20 = QuadPart;
    v21 = v103;
    v22 = QuadPart;
    if ( v103 == 2 )
    {
      ThreadTimerDelay = CurrentThread->ThreadTimerDelay;
      v28 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
          - CurrentThread->RelativeTimerBias
          - SharedUserData.InterruptTimeBias;
      v22 = QuadPart;
      if ( CurrentThread->WaitMode
        && !CurrentThread->WaitBlock[3].SpareLong
        && !*p_WaitIrql
        && !CurrentThread->ApcState.InProgressFlags
        && (_DWORD)ThreadTimerDelay )
      {
        v22 = QuadPart + ThreadTimerDelay;
      }
    }
    else
    {
      if ( !v103 )
      {
        goto LABEL_58;
      }
      if ( !QuadPart )
      {
        goto LABEL_35;
      }
      v28 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    if ( v28 > v22 )
    {
LABEL_35:
      v15 = STATUS_TIMEOUT;
LABEL_36:
      _InterlockedAnd((volatile signed __int32 *)Object, 0xFFFFFF7F);
      CurrentThread->WaitBlockFill6[68] = 2;
      _InterlockedOr(v101, 0);
      if ( CurrentThread->ThreadLock )
      {
        v23 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
        {
          do
          {
            if ( (++v23 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v23);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( CurrentThread->ThreadLock );
        }
        CurrentThread->ThreadLock = 0LL;
      }
      v108.Next = 0LL;
      if ( v14 >= 2 )
      {
        v45 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
        {
          do
          {
            if ( (++v45 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v45);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( CurrentThread->ThreadLock );
        }
        v46 = CurrentThread->WobPriority;
        v47 = CurrentThread->PriorityFloorCounts[v46];
        if ( !v47 )
        {
          KeBugCheckEx(0x157u, (ULONG_PTR)CurrentThread, v46, 2uLL, 0LL);
        }
        v53 = v47 - 1;
        CurrentThread->PriorityFloorCounts[v46] = v53;
        if ( !v53 )
        {
          v54 = CurrentThread->PriorityFloorSummary ^ (1 << v46);
          CurrentThread->PriorityFloorSummary = v54;
          if ( v54 < 1 << v46 && CurrentThread->Priority <= 31 )
          {
            if ( (unsigned int)Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline() )
            {
              v55 = CurrentThread->BasePriority;
              if ( v55 < 16 )
              {
                v57 = v55 + (CurrentThread->PriorityDecrement & 0xF);
                if ( v57 <= CurrentThread->BasePriority )
                {
                  v57 = CurrentThread->BasePriority;
                }
                v58 = 0;
                if ( CurrentThread->DecayBoost > 0 )
                {
                  v58 = CurrentThread->DecayBoost;
                }
                v55 = v58 + v57;
                if ( v55 >= 16 )
                {
                  v55 = 15;
                }
                v56 = (unsigned __int16)CurrentThread->PriorityDecrement;
                if ( (unsigned __int8)(v56 >> 4) > v55 )
                {
                  v55 = (unsigned __int8)(v56 >> 4);
                }
              }
              v59 = CurrentThread->PriorityFloorSummary;
              if ( v59 )
              {
                _BitScanReverse((unsigned int *)&v59, v59);
                v110 = v59;
                if ( v55 < v59 )
                {
                  v55 = v59;
                }
              }
            }
            else
            {
              v55 = KiComputeThreadPriorityNonStacking(CurrentThread, 0);
            }
            if ( v55 < CurrentThread->Priority )
            {
              KiSetPriorityThread((__int64)CurrentThread, (__int64 *)&v108, v55);
            }
          }
        }
        CurrentThread->WobPriority = 32;
        CurrentThread->ThreadLock = 0LL;
      }
      v24.Flags = (unsigned __int8)CurrentThread->WaitRegister;
      v25 = v14 & 1;
      if ( (v24.Flags & 0x38) != 0 )
      {
        if ( (v24.Flags & 0x18) != 0 )
        {
          KiExitThreadWaitReschedule(v18, (__int64)CurrentThread, (__int64 *)&v108);
        }
        else
        {
          KiProcessDeferredReadyList(v18, &v108, 1u);
          KiDeliverApc(0LL, 0LL, 0LL);
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 0LL);
          }
          __writecr8(0LL);
        }
      }
      else
      {
        v26 = CurrentThread->WaitIrql;
        if ( v25 )
        {
          KiProcessDeferredReadyList(v18, &v108, v26);
        }
        else
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v26);
          }
          __writecr8(v26);
        }
      }
      return v15;
    }
LABEL_58:
    v29 = (PVOID *)*((_QWORD *)Object + 2);
    if ( *v29 != (char *)Object + 8 )
    {
      goto LABEL_59;
    }
    v16->WaitBlock[0].WaitListEntry.Flink = (struct _LIST_ENTRY *)((char *)Object + 8);
    v16->WaitBlock[0].WaitListEntry.Blink = (struct _LIST_ENTRY *)v29;
    *v29 = v16;
    *((_QWORD *)Object + 2) = v16;
    _InterlockedAnd((volatile signed __int32 *)Object, 0xFFFFFF7F);
    v49 = !v102;
    CurrentThread->WaitBlockCount = 1;
    if ( v49 )
    {
      v51 = (char *)v106;
    }
    else
    {
      v50 = KeAbPreAcquire((__int64)Object, 0LL);
      v20 = QuadPart;
      v51 = (char *)v50;
      v106 = v50;
    }
    if ( v51 )
    {
      *v51 |= 2u;
      if ( *(__int64 *)v51 < 0 )
      {
        KiAbEntryRemoveFromTree(v51, ThreadTimerDelay);
      }
      v20 = QuadPart;
      v51[9] = 1;
      *v51 &= ~2u;
    }
    v15 = KiCommitThreadWait((ULONG_PTR)CurrentThread, (__int64 *)&CurrentThread->320, v21, v20, v14, &v112);
    v104 = 0;
    if ( v51 )
    {
      v65 = KeAbPreAcquire((__int64)Object, (__int64)v51);
      if ( (v15 & 0xFFFFFF7F) != 0 )
      {
        KeAbPostReleaseEx((ULONG_PTR)Object, (ULONG_PTR)v65);
        v106 = 0LL;
      }
      else
      {
        v106 = v65;
        *((_BYTE *)v65 + 10) = 1;
      }
    }
    CurrentThread->AbWaitObject = 0LL;
    if ( v15 != STATUS_KERNEL_APC )
    {
      return v15;
    }
    v52 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v52, 2);
    }
    v5 = WaitMode;
    *p_WaitIrql = v52;
  }
  if ( (CurrentThread->ApcState.UserApcPendingAll & 2) == 0 || !v5 )
  {
    goto LABEL_29;
  }
  v15 = STATUS_USER_APC;
LABEL_174:
  v60 = KiPerformWaitDeferredWork(CurrentThread, v14, 1, (__int64 *)v111);
  CurrentThread->ThreadLock = 0LL;
  if ( v60 )
  {
    KiProcessDeferredReadyList(KeGetCurrentPrcb(), v111, v12);
  }
  else
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v12);
    }
    __writecr8(v12);
  }
  return v15;
}
