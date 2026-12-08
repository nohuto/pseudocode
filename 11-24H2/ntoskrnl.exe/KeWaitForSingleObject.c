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
  unsigned __int64 v11; // r15
  unsigned int v12; // esi
  unsigned int v13; // ebx
  NTSTATUS v14; // r14d
  $10CEE6CE3792F6FD0353818CC0B29F4A *v15; // r9
  unsigned int v16; // esi
  struct _KPRCB *v17; // r15
  __int64 ThreadTimerDelay; // rdx
  __int64 v19; // r8
  int v20; // r14d
  unsigned __int64 v21; // rax
  unsigned int v22; // esi
  _KWAIT_STATUS_REGISTER v23; // al
  int v24; // ebx
  unsigned __int64 v25; // rdi
  unsigned __int64 v27; // rcx
  PVOID *v28; // rcx
  int v29; // eax
  int v30; // eax
  unsigned int v31; // esi
  volatile unsigned __int8 DpcRoutineActive; // cl
  int v33; // eax
  char v34; // al
  __int64 *p_AbWaitObject; // r8
  struct _LIST_ENTRY *v36; // rdx
  struct _LIST_ENTRY *v37; // rcx
  volatile __int64 WaitStatus; // rsi
  __int64 v39; // rcx
  _KWAIT_STATUS_REGISTER v40; // al
  int v41; // ebx
  unsigned __int64 WaitIrql; // rdi
  unsigned __int64 *v43; // rcx
  unsigned int v44; // esi
  ULONG_PTR v45; // rdx
  unsigned __int8 v46; // al
  unsigned __int8 v47; // cl
  bool v48; // zf
  __int64 *v49; // rax
  _KLOCK_ENTRY *v50; // rsi
  unsigned __int8 v51; // si
  unsigned __int8 v52; // al
  unsigned int v53; // eax
  int v54; // r8d
  unsigned int v55; // edx
  int v56; // r8d
  char v57; // al
  signed int v58; // eax
  int v59; // eax
  __int64 *v60; // rax
  unsigned int v61; // r14d
  ULONG_PTR WobPriority; // rcx
  unsigned __int8 v63; // al
  __int64 *v64; // rax
  bool v65; // al
  _LIST_ENTRY *v66; // r9
  _LIST_ENTRY *AwaitingCompletion; // r14
  bool v68; // r8
  _LIST_ENTRY *Flink; // rax
  struct _LIST_ENTRY *v70; // rax
  bool v71; // r8
  _LIST_ENTRY *v72; // rax
  struct _LIST_ENTRY *v73; // rcx
  struct _LIST_ENTRY *v74; // rcx
  struct _LIST_ENTRY *Blink; // rax
  struct _KPRCB *v76; // rcx
  signed __int32 *SchedulerAssist; // r8
  unsigned __int8 v78; // al
  unsigned int v79; // eax
  int BasePriority; // r8d
  unsigned int PriorityDecrement; // edx
  int v82; // r8d
  char DecayBoost; // al
  signed int PriorityFloorSummary; // eax
  bool v85; // r8
  struct _KPRCB *v86; // rcx
  signed __int32 *v87; // r8
  signed __int32 v88; // eax
  signed __int32 v89; // ett
  struct _KPRCB *v90; // rcx
  signed __int32 *v91; // r8
  signed __int32 v92; // eax
  signed __int32 v93; // ett
  signed __int32 v94; // eax
  signed __int32 v95; // ett
  signed __int32 *v96; // r8
  signed __int32 v97; // ett
  signed __int32 v98[8]; // [rsp+0h] [rbp-91h] BYREF
  bool v99; // [rsp+30h] [rbp-61h]
  int v100; // [rsp+34h] [rbp-5Dh]
  int v101; // [rsp+38h] [rbp-59h]
  LONGLONG QuadPart; // [rsp+40h] [rbp-51h]
  __int64 *v103; // [rsp+48h] [rbp-49h]
  struct _SINGLE_LIST_ENTRY v104; // [rsp+50h] [rbp-41h] BYREF
  struct _SINGLE_LIST_ENTRY v105; // [rsp+58h] [rbp-39h] BYREF
  signed int v106; // [rsp+60h] [rbp-31h]
  signed int v107; // [rsp+64h] [rbp-2Dh]
  struct _SINGLE_LIST_ENTRY v108[2]; // [rsp+68h] [rbp-29h] BYREF
  __int64 v109; // [rsp+78h] [rbp-19h] BYREF
  __int128 v110; // [rsp+80h] [rbp-11h]
  __int64 v111; // [rsp+90h] [rbp-1h]
  unsigned __int8 v113; // [rsp+F8h] [rbp+67h]

  v113 = WaitReason;
  v5 = WaitMode;
  v109 = 0LL;
  CurrentThread = KeGetCurrentThread();
  QuadPart = 0LL;
  v99 = 0;
  v103 = 0LL;
  v101 = 0;
  if ( _bittestandreset((signed __int32 *)&CurrentThread->116, 2u) )
  {
    p_WaitIrql = &CurrentThread->WaitIrql;
    v101 = (2 * _bittestandreset((signed __int32 *)&CurrentThread->116, 0x10u)) | 1;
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
    v65 = KeDisableInterrupts();
    AwaitingCompletion = CurrentPrcb->RcuData.AwaitingCompletion;
    v68 = v65;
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
          CurrentPrcb->RcuData.AwaitingCompletion = v66;
        }
        else
        {
          CurrentPrcb->RcuData.AwaitingCompletion = Flink;
          v74 = AwaitingCompletion->Flink;
          Blink = AwaitingCompletion->Blink;
          if ( AwaitingCompletion->Flink->Blink != AwaitingCompletion || Blink->Flink != AwaitingCompletion )
          {
            goto LABEL_59;
          }
          Blink->Flink = v74;
          v74->Blink = Blink;
        }
        v70 = AwaitingCompletion[3].Flink;
        AwaitingCompletion->Flink = v66;
        AwaitingCompletion[1].Flink = v70[3].Blink;
      }
      if ( v68 )
      {
        v76 = KeGetCurrentPrcb();
        SchedulerAssist = (signed __int32 *)v76->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v88 = *SchedulerAssist;
          do
          {
            v89 = v88;
            v88 = _InterlockedCompareExchange(SchedulerAssist, v88 & 0xFFDFFFFF, v88);
          }
          while ( v89 != v88 );
          if ( (v88 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v76);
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
        v71 = KeDisableInterrupts();
        if ( !AwaitingCompletion->Flink )
        {
          v72 = CurrentPrcb->RcuData.AwaitingCompletion;
          if ( v72 )
          {
            v73 = v72->Blink;
            if ( v73->Flink != v72 )
            {
              goto LABEL_59;
            }
            AwaitingCompletion->Flink = v72;
            AwaitingCompletion->Blink = v73;
            v73->Flink = AwaitingCompletion;
            v72->Blink = AwaitingCompletion;
          }
          else
          {
            AwaitingCompletion->Blink = AwaitingCompletion;
            AwaitingCompletion->Flink = AwaitingCompletion;
            CurrentPrcb->RcuData.AwaitingCompletion = AwaitingCompletion;
          }
        }
        if ( !v71 )
        {
          goto LABEL_214;
        }
        v90 = KeGetCurrentPrcb();
        v91 = (signed __int32 *)v90->SchedulerAssist;
        if ( !v91 )
        {
LABEL_257:
          _enable();
          v5 = WaitMode;
          goto LABEL_7;
        }
        _m_prefetchw(v91);
        v92 = *v91;
        do
        {
          v93 = v92;
          v92 = _InterlockedCompareExchange(v91, v92 & 0xFFDFFFFF, v92);
        }
        while ( v93 != v92 );
LABEL_260:
        if ( (v92 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v90);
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
    else if ( v65 )
    {
      v90 = KeGetCurrentPrcb();
      v96 = (signed __int32 *)v90->SchedulerAssist;
      if ( !v96 )
      {
        goto LABEL_257;
      }
      _m_prefetchw(v96);
      v92 = *v96;
      do
      {
        v97 = v92;
        v92 = _InterlockedCompareExchange(v96, v92 & 0xFFDFFFFF, v92);
      }
      while ( v97 != v92 );
      goto LABEL_260;
    }
LABEL_214:
    v5 = WaitMode;
  }
LABEL_7:
  if ( CurrentPrcb->RcuData.GracePeriodNeeded && !CurrentPrcb->RcuData.NestingLevel )
  {
    v85 = KeDisableInterrupts();
    if ( CurrentPrcb->RcuData.GracePeriodNeeded && !CurrentPrcb->RcuData.NestingLevel )
    {
      CurrentPrcb->RcuData.GracePeriodNeeded = 0;
      _InterlockedOr(v98, 0);
      CurrentPrcb->RcuData.GraceSequenceQuiescent = qword_140F21E08;
    }
    if ( v85 )
    {
      v86 = KeGetCurrentPrcb();
      v87 = (signed __int32 *)v86->SchedulerAssist;
      if ( v87 )
      {
        _m_prefetchw(v87);
        v94 = *v87;
        do
        {
          v95 = v94;
          v94 = _InterlockedCompareExchange(v87, v94 & 0xFFDFFFFF, v94);
        }
        while ( v95 != v94 );
        if ( (v94 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v86);
        }
      }
      _enable();
    }
  }
  GraceSequenceQuiescent = CurrentPrcb->RcuData.GraceSequenceQuiescent;
  if ( GraceSequenceQuiescent != CurrentPrcb->RcuData.GraceSequenceReported )
  {
    v43 = (unsigned __int64 *)((char *)&KiRcuData + 32 * CurrentPrcb->Number);
    if ( (*v43 & *(_QWORD *)(v43[1] + 56)) == 0 )
    {
      if ( (unsigned int)KiRcuReportQuiescentState(v43, GraceSequenceQuiescent) )
      {
        KiRcuFlushCompleted(CurrentPrcb->RcuData.ExpediteReporting);
      }
    }
  }
LABEL_9:
  if ( Timeout )
  {
    if ( Timeout->HighPart < 0 )
    {
      p_WaitIrql = &CurrentThread->WaitIrql;
      v100 = 2;
      QuadPart = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
               - SharedUserData.InterruptTimeBias
               - (Timeout->QuadPart
                + CurrentThread->RelativeTimerBias);
    }
    else
    {
      QuadPart = Timeout->QuadPart;
      v100 = 1;
    }
  }
  else
  {
    v100 = 0;
  }
  while ( 1 )
  {
    v11 = *p_WaitIrql;
    v108[0].Next = 0LL;
    while ( 1 )
    {
      CurrentThread->MiscFlags &= ~0x10u;
      CurrentThread->WaitRegister.Flags = 0;
      CurrentThread->WaitMode = v5;
      if ( Alertable )
      {
        CurrentThread->MiscFlags |= 0x10u;
      }
      v12 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          if ( (++v12 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v12);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( CurrentThread->ThreadLock );
      }
      if ( !CurrentThread->ApcState.KernelApcPending || CurrentThread->SpecialApcDisable || (_BYTE)v11 )
      {
        break;
      }
      CurrentThread->ThreadLock = 0LL;
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 1u);
      }
      __writecr8(1uLL);
      KiDeliverApc(0, 0LL, 0LL);
      v47 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v47, 2);
      }
      *p_WaitIrql = 0;
    }
    v13 = v101;
    if ( !Alertable )
    {
      break;
    }
    if ( CurrentThread->Alerted[v5] )
    {
      CurrentThread->Alerted[v5] = 0;
      v14 = STATUS_ALERTED;
    }
    else if ( !v5 || (unsigned __int8 *)CurrentThread->ApcState.ApcListHead[1].Flink == &CurrentThread->ApcStateFill[16] )
    {
      if ( CurrentThread->Alerted[0] )
      {
        CurrentThread->Alerted[0] = 0;
        v14 = STATUS_ALERTED;
      }
      else
      {
        v14 = 0;
      }
    }
    else
    {
      CurrentThread->ApcState.UserApcPendingAll |= 2u;
      v14 = STATUS_USER_APC;
    }
    if ( v14 )
    {
      goto LABEL_174;
    }
LABEL_29:
    v15 = &CurrentThread->320;
    CurrentThread->WaitBlockFill6[68] = 5;
    v14 = 0;
    CurrentThread->WaitReason = v113;
    v16 = 0;
    CurrentThread->WaitBlock[2].SpareLong = SharedUserData.TickCount.LowPart;
    CurrentThread->ThreadLock = 0LL;
    v17 = KeGetCurrentPrcb();
    CurrentThread->WaitBlock[0].WaitType = 1;
    CurrentThread->WaitBlockFill4[17] = 4;
    CurrentThread->WaitBlock[0].WaitKey = 0;
    CurrentThread->WaitBlock[0].Object = Object;
    if ( _interlockedbittestandset((volatile signed __int32 *)Object, 7u) )
    {
      do
      {
        if ( (++v16 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v16);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( (*(_DWORD *)Object & 0x80u) != 0 || _interlockedbittestandset((volatile signed __int32 *)Object, 7u) );
      v15 = &CurrentThread->320;
    }
    ThreadTimerDelay = *((unsigned int *)Object + 1);
    if ( (*(_BYTE *)Object & 0x7F) == 2 )
    {
      v99 = (*((_BYTE *)Object + 48) & 2) != 0;
      if ( (int)ThreadTimerDelay <= 0
        && (CurrentThread != *((struct _KTHREAD **)Object + 5) || *((_BYTE *)Object + 2) != v17->DpcRoutineActive) )
      {
        goto LABEL_32;
      }
      v29 = *((_DWORD *)Object + 1);
      if ( v29 == 0x80000000 )
      {
        _InterlockedAnd((volatile signed __int32 *)Object, 0xFFFFFF7F);
        KiFastExitThreadWait(v17, CurrentThread, v13);
        RtlRaiseStatus(STATUS_MUTANT_LIMIT_EXCEEDED);
      }
      v30 = v29 - 1;
      *((_DWORD *)Object + 1) = v30;
      if ( v30 )
      {
        goto LABEL_36;
      }
      CurrentThread->WaitStatus = 0LL;
      v31 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          if ( (++v31 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v31);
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
      if ( v17->CurrentThread == CurrentThread )
      {
        DpcRoutineActive = v17->DpcRoutineActive;
      }
      else
      {
        DpcRoutineActive = 0;
      }
      v111 = 0LL;
      v33 = *(_DWORD *)Object;
      v110 = 0LL;
      LODWORD(v110) = v33;
      BYTE2(v110) = DpcRoutineActive;
      *(_DWORD *)Object = v110;
      v34 = *((_BYTE *)Object + 48);
      *((_QWORD *)Object + 5) = CurrentThread;
      if ( (v34 & 1) != 0 )
      {
        *((_BYTE *)Object + 48) = v34 & 0xFE;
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
      v36 = CurrentThread->MutantListHead.Blink;
      v37 = (struct _LIST_ENTRY *)((char *)Object + 24);
      if ( v36->Flink == &CurrentThread->MutantListHead )
      {
        v37->Flink = &CurrentThread->MutantListHead;
        *((_QWORD *)Object + 4) = v36;
        v36->Flink = v37;
        CurrentThread->MutantListHead.Blink = v37;
        _InterlockedAnd((volatile signed __int32 *)Object, 0xFFFFFF7F);
        CurrentThread->WaitBlockFill6[68] = 2;
        CurrentThread->ThreadLock = 0LL;
        WaitStatus = CurrentThread->WaitStatus;
        v39 = *p_AbWaitObject;
        if ( *p_AbWaitObject )
        {
          CurrentThread->AbWaitObject = 0LL;
          v60 = KeAbPreAcquire(v39, 0LL);
          if ( v60 )
          {
            *((_BYTE *)v60 + 10) = 1;
          }
        }
        v104.Next = 0LL;
        if ( v13 >= 2 )
        {
          v61 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
          {
            do
            {
              if ( (++v61 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v61);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( CurrentThread->ThreadLock );
          }
          WobPriority = CurrentThread->WobPriority;
          v63 = CurrentThread->PriorityFloorCounts[WobPriority];
          if ( !v63 )
          {
            KeBugCheckEx(0x157u, (ULONG_PTR)CurrentThread, WobPriority, 2uLL, 0LL);
          }
          v78 = v63 - 1;
          CurrentThread->PriorityFloorCounts[WobPriority] = v78;
          if ( !v78 )
          {
            v79 = CurrentThread->PriorityFloorSummary ^ (1 << WobPriority);
            CurrentThread->PriorityFloorSummary = v79;
            if ( v79 < 1 << WobPriority && CurrentThread->Priority <= 31 )
            {
              if ( (unsigned int)Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline() )
              {
                BasePriority = CurrentThread->BasePriority;
                if ( BasePriority < 16 )
                {
                  v82 = BasePriority + (CurrentThread->PriorityDecrement & 0xF);
                  if ( v82 <= CurrentThread->BasePriority )
                  {
                    v82 = CurrentThread->BasePriority;
                  }
                  DecayBoost = 0;
                  if ( CurrentThread->DecayBoost > 0 )
                  {
                    DecayBoost = CurrentThread->DecayBoost;
                  }
                  BasePriority = DecayBoost + v82;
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
                  v106 = PriorityFloorSummary;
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
                KiSetPriorityThread((__int64)CurrentThread, (__int64 *)&v104, BasePriority);
              }
            }
          }
          CurrentThread->WobPriority = 32;
          CurrentThread->ThreadLock = 0LL;
        }
        v40.Flags = (unsigned __int8)CurrentThread->WaitRegister;
        v41 = v13 & 1;
        if ( (v40.Flags & 0x38) != 0 )
        {
          if ( (v40.Flags & 0x18) != 0 )
          {
            KiExitThreadWaitReschedule(v17, (__int64)CurrentThread, (__int64 *)&v104);
            return WaitStatus;
          }
          else
          {
            KiProcessDeferredReadyList(v17, &v104, 1u);
            KiDeliverApc(0, 0LL, 0LL);
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 0);
            }
            __writecr8(0LL);
            return WaitStatus;
          }
        }
        else
        {
          WaitIrql = CurrentThread->WaitIrql;
          if ( v41 )
          {
            KiProcessDeferredReadyList(v17, &v104, WaitIrql);
            return WaitStatus;
          }
          else
          {
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), WaitIrql);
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
    v19 = QuadPart;
    v20 = v100;
    v21 = QuadPart;
    if ( v100 == 2 )
    {
      ThreadTimerDelay = CurrentThread->ThreadTimerDelay;
      v27 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
          - CurrentThread->RelativeTimerBias
          - SharedUserData.InterruptTimeBias;
      v21 = QuadPart;
      if ( CurrentThread->WaitMode
        && !CurrentThread->WaitBlock[3].SpareLong
        && !*p_WaitIrql
        && !CurrentThread->ApcState.InProgressFlags
        && (_DWORD)ThreadTimerDelay )
      {
        v21 = QuadPart + ThreadTimerDelay;
      }
    }
    else
    {
      if ( !v100 )
      {
        goto LABEL_58;
      }
      if ( !QuadPart )
      {
        goto LABEL_35;
      }
      v27 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    if ( v27 > v21 )
    {
LABEL_35:
      v14 = STATUS_TIMEOUT;
LABEL_36:
      _InterlockedAnd((volatile signed __int32 *)Object, 0xFFFFFF7F);
      CurrentThread->WaitBlockFill6[68] = 2;
      _InterlockedOr(v98, 0);
      if ( CurrentThread->ThreadLock )
      {
        v22 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
        {
          do
          {
            if ( (++v22 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v22);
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
      v105.Next = 0LL;
      if ( v13 >= 2 )
      {
        v44 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
        {
          do
          {
            if ( (++v44 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v44);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( CurrentThread->ThreadLock );
        }
        v45 = CurrentThread->WobPriority;
        v46 = CurrentThread->PriorityFloorCounts[v45];
        if ( !v46 )
        {
          KeBugCheckEx(0x157u, (ULONG_PTR)CurrentThread, v45, 2uLL, 0LL);
        }
        v52 = v46 - 1;
        CurrentThread->PriorityFloorCounts[v45] = v52;
        if ( !v52 )
        {
          v53 = CurrentThread->PriorityFloorSummary ^ (1 << v45);
          CurrentThread->PriorityFloorSummary = v53;
          if ( v53 < 1 << v45 && CurrentThread->Priority <= 31 )
          {
            if ( (unsigned int)Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline() )
            {
              v54 = CurrentThread->BasePriority;
              if ( v54 < 16 )
              {
                v56 = v54 + (CurrentThread->PriorityDecrement & 0xF);
                if ( v56 <= CurrentThread->BasePriority )
                {
                  v56 = CurrentThread->BasePriority;
                }
                v57 = 0;
                if ( CurrentThread->DecayBoost > 0 )
                {
                  v57 = CurrentThread->DecayBoost;
                }
                v54 = v57 + v56;
                if ( v54 >= 16 )
                {
                  v54 = 15;
                }
                v55 = (unsigned __int16)CurrentThread->PriorityDecrement;
                if ( (unsigned __int8)(v55 >> 4) > v54 )
                {
                  v54 = (unsigned __int8)(v55 >> 4);
                }
              }
              v58 = CurrentThread->PriorityFloorSummary;
              if ( v58 )
              {
                _BitScanReverse((unsigned int *)&v58, v58);
                v107 = v58;
                if ( v54 < v58 )
                {
                  v54 = v58;
                }
              }
            }
            else
            {
              v54 = KiComputeThreadPriorityNonStacking(CurrentThread, 0);
            }
            if ( v54 < CurrentThread->Priority )
            {
              KiSetPriorityThread((__int64)CurrentThread, (__int64 *)&v105, v54);
            }
          }
        }
        CurrentThread->WobPriority = 32;
        CurrentThread->ThreadLock = 0LL;
      }
      v23.Flags = (unsigned __int8)CurrentThread->WaitRegister;
      v24 = v13 & 1;
      if ( (v23.Flags & 0x38) != 0 )
      {
        if ( (v23.Flags & 0x18) != 0 )
        {
          KiExitThreadWaitReschedule(v17, (__int64)CurrentThread, (__int64 *)&v105);
        }
        else
        {
          KiProcessDeferredReadyList(v17, &v105, 1u);
          KiDeliverApc(0, 0LL, 0LL);
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 0);
          }
          __writecr8(0LL);
        }
      }
      else
      {
        v25 = CurrentThread->WaitIrql;
        if ( v24 )
        {
          KiProcessDeferredReadyList(v17, &v105, v25);
        }
        else
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v25);
          }
          __writecr8(v25);
        }
      }
      return v14;
    }
LABEL_58:
    v28 = (PVOID *)*((_QWORD *)Object + 2);
    if ( *v28 != (char *)Object + 8 )
    {
      goto LABEL_59;
    }
    v15->WaitBlock[0].WaitListEntry.Flink = (struct _LIST_ENTRY *)((char *)Object + 8);
    v15->WaitBlock[0].WaitListEntry.Blink = (struct _LIST_ENTRY *)v28;
    *v28 = v15;
    *((_QWORD *)Object + 2) = v15;
    _InterlockedAnd((volatile signed __int32 *)Object, 0xFFFFFF7F);
    v48 = !v99;
    CurrentThread->WaitBlockCount = 1;
    if ( v48 )
    {
      v50 = (_KLOCK_ENTRY *)v103;
    }
    else
    {
      v49 = KeAbPreAcquire((__int64)Object, 0LL);
      v19 = QuadPart;
      v50 = (_KLOCK_ENTRY *)v49;
      v103 = v49;
    }
    if ( v50 )
    {
      v50->CrossThreadReleasableAndBusyByte |= 2u;
      if ( (__int64)v50->LockState.LockState < 0 )
      {
        KiAbEntryRemoveFromTree(v50, ThreadTimerDelay);
      }
      v19 = QuadPart;
      v50->WaitingByte = 1;
      v50->CrossThreadReleasableAndBusyByte &= ~2u;
    }
    v14 = KiCommitThreadWait(CurrentThread, (__int64 *)&CurrentThread->320, v20, v19, v13, &v109);
    v101 = 0;
    if ( v50 )
    {
      v64 = KeAbPreAcquire((__int64)Object, v50);
      if ( (v14 & 0xFFFFFF7F) != 0 )
      {
        KeAbPostReleaseEx((ULONG_PTR)Object, (ULONG_PTR)v64);
        v103 = 0LL;
      }
      else
      {
        v103 = v64;
        *((_BYTE *)v64 + 10) = 1;
      }
    }
    CurrentThread->AbWaitObject = 0LL;
    if ( v14 != STATUS_KERNEL_APC )
    {
      return v14;
    }
    v51 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v51, 2);
    }
    v5 = WaitMode;
    *p_WaitIrql = v51;
  }
  if ( (CurrentThread->ApcState.UserApcPendingAll & 2) == 0 || !v5 )
  {
    goto LABEL_29;
  }
  v14 = STATUS_USER_APC;
LABEL_174:
  v59 = KiPerformWaitDeferredWork(CurrentThread, v13, 1, (__int64 *)v108);
  CurrentThread->ThreadLock = 0LL;
  if ( v59 )
  {
    KiProcessDeferredReadyList(KeGetCurrentPrcb(), v108, v11);
  }
  else
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
    }
    __writecr8(v11);
  }
  return v14;
}
