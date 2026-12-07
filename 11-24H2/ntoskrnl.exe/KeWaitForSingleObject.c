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
  __int64 v5; // r9
  KPROCESSOR_MODE v6; // r14
  struct _KTHREAD *CurrentThread; // rdi
  unsigned __int8 CurrentIrql; // si
  unsigned __int8 *p_WaitIrql; // r13
  struct _KPRCB *CurrentPrcb; // rsi
  __int64 GraceSequenceQuiescent; // rdx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // r15
  unsigned int v14; // esi
  unsigned int v15; // ebx
  NTSTATUS v16; // r14d
  $10CEE6CE3792F6FD0353818CC0B29F4A *v17; // r9
  unsigned int v18; // esi
  struct _KPRCB *v19; // r15
  __int64 ThreadTimerDelay; // rdx
  __int64 v21; // r8
  int v22; // r14d
  unsigned __int64 v23; // rax
  unsigned int v24; // esi
  _KWAIT_STATUS_REGISTER v25; // al
  int v26; // ebx
  unsigned __int64 v27; // rdi
  unsigned __int64 v29; // rcx
  PVOID *v30; // rcx
  int v31; // eax
  int v32; // eax
  unsigned int v33; // esi
  volatile unsigned __int8 DpcRoutineActive; // cl
  int v35; // eax
  char v36; // al
  __int64 *p_AbWaitObject; // r8
  struct _LIST_ENTRY *v38; // rdx
  struct _LIST_ENTRY *v39; // rcx
  volatile __int64 WaitStatus; // rsi
  __int64 v41; // rcx
  _KWAIT_STATUS_REGISTER v42; // al
  int v43; // ebx
  unsigned __int64 WaitIrql; // rdi
  unsigned __int64 *v45; // rcx
  unsigned int v46; // esi
  ULONG_PTR v47; // rdx
  unsigned __int8 v48; // al
  unsigned __int8 v49; // cl
  bool v50; // zf
  __int64 *v51; // rax
  char *v52; // rsi
  unsigned __int8 v53; // si
  unsigned __int8 v54; // al
  unsigned int v55; // eax
  int v56; // r8d
  unsigned int v57; // edx
  int v58; // r8d
  char v59; // al
  signed int v60; // eax
  int v61; // eax
  __int64 *v62; // rax
  unsigned int v63; // r14d
  ULONG_PTR WobPriority; // rcx
  unsigned __int8 v65; // al
  __int64 *v66; // rax
  bool v67; // al
  _LIST_ENTRY *AwaitingCompletion; // r14
  bool v69; // r8
  _LIST_ENTRY *Flink; // rax
  struct _LIST_ENTRY *v71; // rax
  __int64 v72; // r8
  bool v73; // r8
  _LIST_ENTRY *v74; // rax
  struct _LIST_ENTRY *v75; // rcx
  struct _LIST_ENTRY *v76; // rcx
  struct _LIST_ENTRY *Blink; // rax
  struct _KPRCB *v78; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int8 v80; // al
  unsigned int v81; // eax
  int BasePriority; // r8d
  unsigned int PriorityDecrement; // edx
  int v84; // r8d
  char DecayBoost; // al
  signed int PriorityFloorSummary; // eax
  bool v87; // r8
  struct _KPRCB *v88; // rcx
  unsigned __int32 *v89; // r8
  unsigned __int32 v90; // eax
  __int64 v91; // rdx
  unsigned __int32 v92; // ett
  struct _KPRCB *v93; // rcx
  unsigned __int32 *v94; // r8
  unsigned __int32 v95; // eax
  __int64 v96; // rdx
  unsigned __int32 v97; // ett
  unsigned __int32 v98; // eax
  __int64 v99; // rdx
  unsigned __int32 v100; // ett
  unsigned __int32 v101; // ett
  signed __int32 v102[8]; // [rsp+0h] [rbp-91h] BYREF
  bool v103; // [rsp+30h] [rbp-61h]
  int v104; // [rsp+34h] [rbp-5Dh]
  int v105; // [rsp+38h] [rbp-59h]
  LONGLONG QuadPart; // [rsp+40h] [rbp-51h]
  __int64 *v107; // [rsp+48h] [rbp-49h]
  struct _SINGLE_LIST_ENTRY v108; // [rsp+50h] [rbp-41h] BYREF
  struct _SINGLE_LIST_ENTRY v109; // [rsp+58h] [rbp-39h] BYREF
  signed int v110; // [rsp+60h] [rbp-31h]
  signed int v111; // [rsp+64h] [rbp-2Dh]
  struct _SINGLE_LIST_ENTRY v112[2]; // [rsp+68h] [rbp-29h] BYREF
  __int64 v113; // [rsp+78h] [rbp-19h] BYREF
  __int128 v114; // [rsp+80h] [rbp-11h]
  __int64 v115; // [rsp+90h] [rbp-1h]
  unsigned __int8 v117; // [rsp+F8h] [rbp+67h]

  v117 = WaitReason;
  v5 = 0LL;
  v6 = WaitMode;
  v113 = 0LL;
  CurrentThread = KeGetCurrentThread();
  QuadPart = 0LL;
  v103 = 0;
  v107 = 0LL;
  v105 = 0;
  if ( _bittestandreset((signed __int32 *)&CurrentThread->116, 2u) )
  {
    p_WaitIrql = &CurrentThread->WaitIrql;
    v105 = (2 * _bittestandreset((signed __int32 *)&CurrentThread->116, 0x10u)) | 1;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      v5 = 0LL;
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
    v67 = KeDisableInterrupts();
    AwaitingCompletion = CurrentPrcb->RcuData.AwaitingCompletion;
    v69 = v67;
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
          CurrentPrcb->RcuData.AwaitingCompletion = (_LIST_ENTRY *)v5;
        }
        else
        {
          CurrentPrcb->RcuData.AwaitingCompletion = Flink;
          v76 = AwaitingCompletion->Flink;
          Blink = AwaitingCompletion->Blink;
          if ( AwaitingCompletion->Flink->Blink != AwaitingCompletion || Blink->Flink != AwaitingCompletion )
          {
            goto LABEL_59;
          }
          Blink->Flink = v76;
          v76->Blink = Blink;
        }
        v71 = AwaitingCompletion[3].Flink;
        AwaitingCompletion->Flink = (struct _LIST_ENTRY *)v5;
        AwaitingCompletion[1].Flink = v71[3].Blink;
      }
      if ( v69 )
      {
        v78 = KeGetCurrentPrcb();
        SchedulerAssist = (unsigned __int32 *)v78->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v90 = *SchedulerAssist;
          do
          {
            v91 = v90;
            LODWORD(v91) = v90 & 0xFFDFFFFF;
            v92 = v90;
            v90 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v90 & 0xFFDFFFFF, v90);
          }
          while ( v92 != v90 );
          if ( (v90 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(v78, v91, SchedulerAssist);
          }
        }
        _enable();
      }
      v72 = (__int64)AwaitingCompletion[1].Flink;
      if ( (struct _LIST_ENTRY *)v72 == AwaitingCompletion[1].Blink )
      {
        goto LABEL_214;
      }
      if ( ((__int64)AwaitingCompletion[2].Blink->Flink & (__int64)AwaitingCompletion[2].Flink[2].Blink) != 0 )
      {
        v73 = KeDisableInterrupts();
        if ( !AwaitingCompletion->Flink )
        {
          v74 = CurrentPrcb->RcuData.AwaitingCompletion;
          if ( v74 )
          {
            v75 = v74->Blink;
            if ( v75->Flink != v74 )
            {
              goto LABEL_59;
            }
            AwaitingCompletion->Flink = v74;
            AwaitingCompletion->Blink = v75;
            v75->Flink = AwaitingCompletion;
            v74->Blink = AwaitingCompletion;
          }
          else
          {
            AwaitingCompletion->Blink = AwaitingCompletion;
            AwaitingCompletion->Flink = AwaitingCompletion;
            CurrentPrcb->RcuData.AwaitingCompletion = AwaitingCompletion;
          }
        }
        if ( !v73 )
        {
          goto LABEL_214;
        }
        v93 = KeGetCurrentPrcb();
        v94 = (unsigned __int32 *)v93->SchedulerAssist;
        if ( !v94 )
        {
LABEL_257:
          _enable();
          v6 = WaitMode;
          goto LABEL_7;
        }
        _m_prefetchw(v94);
        v95 = *v94;
        do
        {
          v96 = v95;
          LODWORD(v96) = v95 & 0xFFDFFFFF;
          v97 = v95;
          v95 = _InterlockedCompareExchange((volatile signed __int32 *)v94, v95 & 0xFFDFFFFF, v95);
        }
        while ( v97 != v95 );
LABEL_260:
        if ( (v95 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v93, v96, v94);
        }
        goto LABEL_257;
      }
      if ( (unsigned int)KiSrcuReportQuiescent(
                           (__int64)&AwaitingCompletion[-1].Blink,
                           (__int64)AwaitingCompletion[1].Flink,
                           v72,
                           v5) )
      {
        KiSrcuFlushCompleted((__int64)AwaitingCompletion[3].Flink);
      }
    }
    else if ( v67 )
    {
      v93 = KeGetCurrentPrcb();
      v94 = (unsigned __int32 *)v93->SchedulerAssist;
      if ( !v94 )
      {
        goto LABEL_257;
      }
      _m_prefetchw(v94);
      v95 = *v94;
      do
      {
        v96 = v95;
        LODWORD(v96) = v95 & 0xFFDFFFFF;
        v101 = v95;
        v95 = _InterlockedCompareExchange((volatile signed __int32 *)v94, v95 & 0xFFDFFFFF, v95);
      }
      while ( v101 != v95 );
      goto LABEL_260;
    }
LABEL_214:
    v6 = WaitMode;
  }
LABEL_7:
  if ( CurrentPrcb->RcuData.GracePeriodNeeded && !CurrentPrcb->RcuData.NestingLevel )
  {
    v87 = KeDisableInterrupts();
    if ( CurrentPrcb->RcuData.GracePeriodNeeded && !CurrentPrcb->RcuData.NestingLevel )
    {
      CurrentPrcb->RcuData.GracePeriodNeeded = 0;
      _InterlockedOr(v102, 0);
      CurrentPrcb->RcuData.GraceSequenceQuiescent = qword_140F21E08;
    }
    if ( v87 )
    {
      v88 = KeGetCurrentPrcb();
      v89 = (unsigned __int32 *)v88->SchedulerAssist;
      if ( v89 )
      {
        _m_prefetchw(v89);
        v98 = *v89;
        do
        {
          v99 = v98;
          LODWORD(v99) = v98 & 0xFFDFFFFF;
          v100 = v98;
          v98 = _InterlockedCompareExchange((volatile signed __int32 *)v89, v98 & 0xFFDFFFFF, v98);
        }
        while ( v100 != v98 );
        if ( (v98 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v88, v99, v89);
        }
      }
      _enable();
    }
  }
  GraceSequenceQuiescent = CurrentPrcb->RcuData.GraceSequenceQuiescent;
  if ( GraceSequenceQuiescent != CurrentPrcb->RcuData.GraceSequenceReported )
  {
    v45 = (unsigned __int64 *)((char *)&KiRcuData + 32 * CurrentPrcb->Number);
    if ( (*v45 & *(_QWORD *)(v45[1] + 56)) == 0 )
    {
      if ( (unsigned int)KiRcuReportQuiescentState(v45, GraceSequenceQuiescent, *v45, v5) )
      {
        KiRcuFlushCompleted(CurrentPrcb->RcuData.ExpediteReporting);
      }
    }
  }
LABEL_9:
  v12 = 0xFFFFF78000000008uLL;
  if ( Timeout )
  {
    if ( Timeout->HighPart < 0 )
    {
      p_WaitIrql = &CurrentThread->WaitIrql;
      v104 = 2;
      v12 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
          - SharedUserData.InterruptTimeBias
          - (Timeout->QuadPart
           + CurrentThread->RelativeTimerBias);
      QuadPart = v12;
    }
    else
    {
      QuadPart = Timeout->QuadPart;
      v104 = 1;
    }
  }
  else
  {
    v104 = 0;
  }
  while ( 1 )
  {
    v13 = *p_WaitIrql;
    v112[0].Next = 0LL;
    while ( 1 )
    {
      CurrentThread->MiscFlags &= ~0x10u;
      CurrentThread->WaitRegister.Flags = 0;
      CurrentThread->WaitMode = v6;
      if ( Alertable )
      {
        CurrentThread->MiscFlags |= 0x10u;
      }
      v14 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          if ( (++v14 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v14);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( CurrentThread->ThreadLock );
      }
      if ( !CurrentThread->ApcState.KernelApcPending || CurrentThread->SpecialApcDisable || (_BYTE)v13 )
      {
        break;
      }
      CurrentThread->ThreadLock = 0LL;
      if ( KiIrqlFlags )
      {
        LOBYTE(v12) = 1;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v12);
      }
      __writecr8(1uLL);
      KiDeliverApc(0LL, 0LL, 0LL);
      v49 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v49, 2);
      }
      *p_WaitIrql = 0;
    }
    v15 = v105;
    if ( !Alertable )
    {
      break;
    }
    if ( CurrentThread->Alerted[v6] )
    {
      CurrentThread->Alerted[v6] = 0;
      v16 = STATUS_ALERTED;
    }
    else if ( !v6 || (unsigned __int8 *)CurrentThread->ApcState.ApcListHead[1].Flink == &CurrentThread->ApcStateFill[16] )
    {
      if ( CurrentThread->Alerted[0] )
      {
        CurrentThread->Alerted[0] = 0;
        v16 = STATUS_ALERTED;
      }
      else
      {
        v16 = 0;
      }
    }
    else
    {
      CurrentThread->ApcState.UserApcPendingAll |= 2u;
      v16 = STATUS_USER_APC;
    }
    if ( v16 )
    {
      goto LABEL_174;
    }
LABEL_29:
    v17 = &CurrentThread->320;
    CurrentThread->WaitBlockFill6[68] = 5;
    v16 = 0;
    CurrentThread->WaitReason = v117;
    v18 = 0;
    CurrentThread->WaitBlock[2].SpareLong = SharedUserData.TickCount.LowPart;
    CurrentThread->ThreadLock = 0LL;
    v19 = KeGetCurrentPrcb();
    CurrentThread->WaitBlock[0].WaitType = 1;
    CurrentThread->WaitBlockFill4[17] = 4;
    CurrentThread->WaitBlock[0].WaitKey = 0;
    CurrentThread->WaitBlock[0].Object = Object;
    if ( _interlockedbittestandset((volatile signed __int32 *)Object, 7u) )
    {
      do
      {
        if ( (++v18 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v18);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( (*(_DWORD *)Object & 0x80u) != 0 || _interlockedbittestandset((volatile signed __int32 *)Object, 7u) );
      v17 = &CurrentThread->320;
    }
    ThreadTimerDelay = *((unsigned int *)Object + 1);
    if ( (*(_BYTE *)Object & 0x7F) == 2 )
    {
      v103 = (*((_BYTE *)Object + 48) & 2) != 0;
      if ( (int)ThreadTimerDelay <= 0
        && (CurrentThread != *((struct _KTHREAD **)Object + 5) || *((_BYTE *)Object + 2) != v19->DpcRoutineActive) )
      {
        goto LABEL_32;
      }
      v31 = *((_DWORD *)Object + 1);
      if ( v31 == 0x80000000 )
      {
        _InterlockedAnd((volatile signed __int32 *)Object, 0xFFFFFF7F);
        KiFastExitThreadWait(v19, CurrentThread, v15);
        RtlRaiseStatus(STATUS_MUTANT_LIMIT_EXCEEDED);
      }
      v32 = v31 - 1;
      *((_DWORD *)Object + 1) = v32;
      if ( v32 )
      {
        goto LABEL_36;
      }
      CurrentThread->WaitStatus = 0LL;
      v33 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          if ( (++v33 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v33);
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
      if ( v19->CurrentThread == CurrentThread )
      {
        DpcRoutineActive = v19->DpcRoutineActive;
      }
      else
      {
        DpcRoutineActive = 0;
      }
      v115 = 0LL;
      v35 = *(_DWORD *)Object;
      v114 = 0LL;
      LODWORD(v114) = v35;
      BYTE2(v114) = DpcRoutineActive;
      *(_DWORD *)Object = v114;
      v36 = *((_BYTE *)Object + 48);
      *((_QWORD *)Object + 5) = CurrentThread;
      if ( (v36 & 1) != 0 )
      {
        *((_BYTE *)Object + 48) = v36 & 0xFE;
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
      v38 = CurrentThread->MutantListHead.Blink;
      v39 = (struct _LIST_ENTRY *)((char *)Object + 24);
      if ( v38->Flink == &CurrentThread->MutantListHead )
      {
        v39->Flink = &CurrentThread->MutantListHead;
        *((_QWORD *)Object + 4) = v38;
        v38->Flink = v39;
        CurrentThread->MutantListHead.Blink = v39;
        _InterlockedAnd((volatile signed __int32 *)Object, 0xFFFFFF7F);
        CurrentThread->WaitBlockFill6[68] = 2;
        CurrentThread->ThreadLock = 0LL;
        WaitStatus = CurrentThread->WaitStatus;
        v41 = *p_AbWaitObject;
        if ( *p_AbWaitObject )
        {
          CurrentThread->AbWaitObject = 0LL;
          v62 = KeAbPreAcquire(v41, 0LL, 1LL);
          if ( v62 )
          {
            *((_BYTE *)v62 + 10) = 1;
          }
        }
        v108.Next = 0LL;
        if ( v15 >= 2 )
        {
          v63 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
          {
            do
            {
              if ( (++v63 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v63);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( CurrentThread->ThreadLock );
          }
          WobPriority = CurrentThread->WobPriority;
          v65 = CurrentThread->PriorityFloorCounts[WobPriority];
          if ( !v65 )
          {
            KeBugCheckEx(0x157u, (ULONG_PTR)CurrentThread, WobPriority, 2uLL, 0LL);
          }
          v80 = v65 - 1;
          CurrentThread->PriorityFloorCounts[WobPriority] = v80;
          if ( !v80 )
          {
            v81 = CurrentThread->PriorityFloorSummary ^ (1 << WobPriority);
            CurrentThread->PriorityFloorSummary = v81;
            if ( v81 < 1 << WobPriority && CurrentThread->Priority <= 31 )
            {
              if ( (unsigned int)Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline() )
              {
                BasePriority = CurrentThread->BasePriority;
                if ( BasePriority < 16 )
                {
                  v84 = BasePriority + (CurrentThread->PriorityDecrement & 0xF);
                  if ( v84 <= CurrentThread->BasePriority )
                  {
                    v84 = CurrentThread->BasePriority;
                  }
                  DecayBoost = 0;
                  if ( CurrentThread->DecayBoost > 0 )
                  {
                    DecayBoost = CurrentThread->DecayBoost;
                  }
                  BasePriority = DecayBoost + v84;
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
                  v110 = PriorityFloorSummary;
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
                KiSetPriorityThread((__int64)CurrentThread, (__int64 *)&v108, BasePriority);
              }
            }
          }
          CurrentThread->WobPriority = 32;
          CurrentThread->ThreadLock = 0LL;
        }
        v42.Flags = (unsigned __int8)CurrentThread->WaitRegister;
        v43 = v15 & 1;
        if ( (v42.Flags & 0x38) != 0 )
        {
          if ( (v42.Flags & 0x18) != 0 )
          {
            KiExitThreadWaitReschedule(v19, (__int64)CurrentThread, (__int64 *)&v108);
            return WaitStatus;
          }
          else
          {
            KiProcessDeferredReadyList(v19, &v108, 1u);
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
          if ( v43 )
          {
            KiProcessDeferredReadyList(v19, &v108, WaitIrql);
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
    v21 = QuadPart;
    v22 = v104;
    v23 = QuadPart;
    if ( v104 == 2 )
    {
      ThreadTimerDelay = CurrentThread->ThreadTimerDelay;
      v29 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
          - CurrentThread->RelativeTimerBias
          - SharedUserData.InterruptTimeBias;
      v23 = QuadPart;
      if ( CurrentThread->WaitMode
        && !CurrentThread->WaitBlock[3].SpareLong
        && !*p_WaitIrql
        && !CurrentThread->ApcState.InProgressFlags
        && (_DWORD)ThreadTimerDelay )
      {
        v23 = QuadPart + ThreadTimerDelay;
      }
    }
    else
    {
      if ( !v104 )
      {
        goto LABEL_58;
      }
      if ( !QuadPart )
      {
        goto LABEL_35;
      }
      v29 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    if ( v29 > v23 )
    {
LABEL_35:
      v16 = STATUS_TIMEOUT;
LABEL_36:
      _InterlockedAnd((volatile signed __int32 *)Object, 0xFFFFFF7F);
      CurrentThread->WaitBlockFill6[68] = 2;
      _InterlockedOr(v102, 0);
      if ( CurrentThread->ThreadLock )
      {
        v24 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
        {
          do
          {
            if ( (++v24 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v24);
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
      v109.Next = 0LL;
      if ( v15 >= 2 )
      {
        v46 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
        {
          do
          {
            if ( (++v46 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v46);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( CurrentThread->ThreadLock );
        }
        v47 = CurrentThread->WobPriority;
        v48 = CurrentThread->PriorityFloorCounts[v47];
        if ( !v48 )
        {
          KeBugCheckEx(0x157u, (ULONG_PTR)CurrentThread, v47, 2uLL, 0LL);
        }
        v54 = v48 - 1;
        CurrentThread->PriorityFloorCounts[v47] = v54;
        if ( !v54 )
        {
          v55 = CurrentThread->PriorityFloorSummary ^ (1 << v47);
          CurrentThread->PriorityFloorSummary = v55;
          if ( v55 < 1 << v47 && CurrentThread->Priority <= 31 )
          {
            if ( (unsigned int)Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline() )
            {
              v56 = CurrentThread->BasePriority;
              if ( v56 < 16 )
              {
                v58 = v56 + (CurrentThread->PriorityDecrement & 0xF);
                if ( v58 <= CurrentThread->BasePriority )
                {
                  v58 = CurrentThread->BasePriority;
                }
                v59 = 0;
                if ( CurrentThread->DecayBoost > 0 )
                {
                  v59 = CurrentThread->DecayBoost;
                }
                v56 = v59 + v58;
                if ( v56 >= 16 )
                {
                  v56 = 15;
                }
                v57 = (unsigned __int16)CurrentThread->PriorityDecrement;
                if ( (unsigned __int8)(v57 >> 4) > v56 )
                {
                  v56 = (unsigned __int8)(v57 >> 4);
                }
              }
              v60 = CurrentThread->PriorityFloorSummary;
              if ( v60 )
              {
                _BitScanReverse((unsigned int *)&v60, v60);
                v111 = v60;
                if ( v56 < v60 )
                {
                  v56 = v60;
                }
              }
            }
            else
            {
              v56 = KiComputeThreadPriorityNonStacking(CurrentThread, 0);
            }
            if ( v56 < CurrentThread->Priority )
            {
              KiSetPriorityThread((__int64)CurrentThread, (__int64 *)&v109, v56);
            }
          }
        }
        CurrentThread->WobPriority = 32;
        CurrentThread->ThreadLock = 0LL;
      }
      v25.Flags = (unsigned __int8)CurrentThread->WaitRegister;
      v26 = v15 & 1;
      if ( (v25.Flags & 0x38) != 0 )
      {
        if ( (v25.Flags & 0x18) != 0 )
        {
          KiExitThreadWaitReschedule(v19, (__int64)CurrentThread, (__int64 *)&v109);
        }
        else
        {
          KiProcessDeferredReadyList(v19, &v109, 1u);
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
        v27 = CurrentThread->WaitIrql;
        if ( v26 )
        {
          KiProcessDeferredReadyList(v19, &v109, v27);
        }
        else
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v27);
          }
          __writecr8(v27);
        }
      }
      return v16;
    }
LABEL_58:
    v30 = (PVOID *)*((_QWORD *)Object + 2);
    if ( *v30 != (char *)Object + 8 )
    {
      goto LABEL_59;
    }
    v17->WaitBlock[0].WaitListEntry.Flink = (struct _LIST_ENTRY *)((char *)Object + 8);
    v17->WaitBlock[0].WaitListEntry.Blink = (struct _LIST_ENTRY *)v30;
    *v30 = v17;
    *((_QWORD *)Object + 2) = v17;
    _InterlockedAnd((volatile signed __int32 *)Object, 0xFFFFFF7F);
    v50 = !v103;
    CurrentThread->WaitBlockCount = 1;
    if ( v50 )
    {
      v52 = (char *)v107;
    }
    else
    {
      v51 = KeAbPreAcquire((__int64)Object, 0LL, 0LL);
      v21 = QuadPart;
      v52 = (char *)v51;
      v107 = v51;
    }
    if ( v52 )
    {
      *v52 |= 2u;
      if ( *(__int64 *)v52 < 0 )
      {
        KiAbEntryRemoveFromTree(v52, ThreadTimerDelay);
      }
      v21 = QuadPart;
      v52[9] = 1;
      *v52 &= ~2u;
    }
    v16 = KiCommitThreadWait((ULONG_PTR)CurrentThread, (__int64 *)&CurrentThread->320, v22, v21, v15, &v113);
    v105 = 0;
    if ( v52 )
    {
      v66 = KeAbPreAcquire((__int64)Object, (__int64)v52, 0LL);
      if ( (v16 & 0xFFFFFF7F) != 0 )
      {
        KeAbPostReleaseEx((ULONG_PTR)Object, (ULONG_PTR)v66);
        v107 = 0LL;
      }
      else
      {
        v107 = v66;
        *((_BYTE *)v66 + 10) = 1;
      }
    }
    CurrentThread->AbWaitObject = 0LL;
    if ( v16 != STATUS_KERNEL_APC )
    {
      return v16;
    }
    v53 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v53, 2);
    }
    v6 = WaitMode;
    *p_WaitIrql = v53;
  }
  if ( (CurrentThread->ApcState.UserApcPendingAll & 2) == 0 || !v6 )
  {
    goto LABEL_29;
  }
  v16 = STATUS_USER_APC;
LABEL_174:
  v61 = KiPerformWaitDeferredWork(CurrentThread, v15, 1, (__int64 *)v112);
  CurrentThread->ThreadLock = 0LL;
  if ( v61 )
  {
    KiProcessDeferredReadyList(KeGetCurrentPrcb(), v112, v13);
  }
  else
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v13);
    }
    __writecr8(v13);
  }
  return v16;
}
