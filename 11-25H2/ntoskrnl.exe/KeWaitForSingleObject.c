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
 *     sub_1406A2590
 *     sub_14070AB14
 *     sub_14070AECC
 *     sub_14097C338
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
 *     HvlNotifyLongSpinWait
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     KeDisableInterrupts
 *     KiAbEntryRemoveFromTree
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiCommitThreadWait
 *     KiComputeThreadPriority
 *     KiDeliverApc
 *     KiExitThreadWaitReschedule
 *     KiFastExitThreadWait
 *     KiLowerIrqlProcessIrqlFlags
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
  KPROCESSOR_MODE v5; // bp
  struct _KTHREAD *CurrentThread; // rdi
  unsigned __int8 CurrentIrql; // si
  unsigned __int8 *p_WaitIrql; // r12
  struct _KPRCB *CurrentPrcb; // rsi
  __int64 GraceSequenceQuiescent; // rdx
  unsigned __int64 v11; // r14
  unsigned int v12; // esi
  unsigned int v13; // ebx
  NTSTATUS v14; // ebp
  $10CEE6CE3792F6FD0353818CC0B29F4A *v15; // r9
  unsigned int v16; // esi
  struct _KPRCB *v17; // r14
  __int64 ThreadTimerDelay; // rdx
  __int64 v19; // r8
  int v20; // ebp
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
  char *v50; // rsi
  unsigned __int8 v51; // si
  unsigned __int8 v52; // al
  unsigned int v53; // eax
  int v54; // eax
  __int64 *v55; // rax
  unsigned int v56; // ebp
  ULONG_PTR WobPriority; // rcx
  unsigned __int8 v58; // al
  ULONG_PTR v59; // rcx
  unsigned __int8 v60; // al
  __int64 *v61; // rax
  bool v62; // al
  _LIST_ENTRY *v63; // r9
  _LIST_ENTRY *AwaitingCompletion; // r14
  bool v65; // r8
  _LIST_ENTRY *Flink; // rax
  struct _LIST_ENTRY *v67; // rax
  bool v68; // r8
  _LIST_ENTRY *v69; // rax
  struct _LIST_ENTRY *v70; // rcx
  struct _LIST_ENTRY *v71; // rcx
  struct _LIST_ENTRY *Blink; // rax
  struct _KPRCB *v73; // rcx
  unsigned __int32 *v74; // r8
  unsigned __int8 v75; // al
  unsigned int v76; // eax
  int v77; // eax
  unsigned __int8 v78; // al
  unsigned int v79; // eax
  int v80; // eax
  bool v81; // r8
  struct _KPRCB *v82; // rcx
  unsigned __int32 *v83; // r8
  unsigned __int32 v84; // eax
  __int64 v85; // rdx
  unsigned __int32 v86; // ett
  struct _KPRCB *v87; // rcx
  unsigned __int32 *v88; // r8
  unsigned __int32 v89; // eax
  __int64 v90; // rdx
  unsigned __int32 v91; // ett
  unsigned __int32 v92; // eax
  __int64 v93; // rdx
  unsigned __int32 v94; // ett
  struct _KPRCB *v95; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v97; // eax
  __int64 v98; // rdx
  unsigned __int32 v99; // ett
  signed __int32 v100[8]; // [rsp+0h] [rbp-D8h] BYREF
  bool v101; // [rsp+30h] [rbp-A8h]
  int v102; // [rsp+34h] [rbp-A4h]
  int v103; // [rsp+38h] [rbp-A0h]
  LONGLONG QuadPart; // [rsp+40h] [rbp-98h]
  __int64 *v105; // [rsp+48h] [rbp-90h]
  __int64 v106; // [rsp+50h] [rbp-88h] BYREF
  __int64 v107; // [rsp+58h] [rbp-80h] BYREF
  __int64 v108[2]; // [rsp+60h] [rbp-78h] BYREF
  __int64 v109; // [rsp+70h] [rbp-68h] BYREF
  __int128 v110; // [rsp+78h] [rbp-60h]
  __int64 v111; // [rsp+88h] [rbp-50h]
  unsigned __int8 v113; // [rsp+E8h] [rbp+10h]

  v113 = WaitReason;
  v5 = WaitMode;
  v109 = 0LL;
  CurrentThread = KeGetCurrentThread();
  QuadPart = 0LL;
  v101 = 0;
  v105 = 0LL;
  v103 = 0;
  if ( _bittestandreset((signed __int32 *)&CurrentThread->116, 2u) )
  {
    p_WaitIrql = &CurrentThread->WaitIrql;
    v103 = (2 * _bittestandreset((signed __int32 *)&CurrentThread->116, 0x10u)) | 1;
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
    v62 = KeDisableInterrupts();
    AwaitingCompletion = CurrentPrcb->RcuData.AwaitingCompletion;
    v65 = v62;
    if ( !AwaitingCompletion )
    {
      if ( v62 )
      {
        v95 = KeGetCurrentPrcb();
        SchedulerAssist = (unsigned __int32 *)v95->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v97 = *SchedulerAssist;
          do
          {
            v98 = v97;
            LODWORD(v98) = v97 & 0xFFDFFFFF;
            v99 = v97;
            v97 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v97 & 0xFFDFFFFF, v97);
          }
          while ( v99 != v97 );
          if ( (v97 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(v95, v98, SchedulerAssist);
          }
        }
        _enable();
      }
      goto LABEL_7;
    }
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
        CurrentPrcb->RcuData.AwaitingCompletion = v63;
      }
      else
      {
        CurrentPrcb->RcuData.AwaitingCompletion = Flink;
        v71 = AwaitingCompletion->Flink;
        Blink = AwaitingCompletion->Blink;
        if ( AwaitingCompletion->Flink->Blink != AwaitingCompletion || Blink->Flink != AwaitingCompletion )
        {
          goto LABEL_65;
        }
        Blink->Flink = v71;
        v71->Blink = Blink;
      }
      v67 = AwaitingCompletion[3].Flink;
      AwaitingCompletion->Flink = v63;
      AwaitingCompletion[1].Flink = v67[3].Blink;
    }
    if ( v65 )
    {
      v73 = KeGetCurrentPrcb();
      v74 = (unsigned __int32 *)v73->SchedulerAssist;
      if ( v74 )
      {
        _m_prefetchw(v74);
        v84 = *v74;
        do
        {
          v85 = v84;
          LODWORD(v85) = v84 & 0xFFDFFFFF;
          v86 = v84;
          v84 = _InterlockedCompareExchange((volatile signed __int32 *)v74, v84 & 0xFFDFFFFF, v84);
        }
        while ( v86 != v84 );
        if ( (v84 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v73, v85, v74);
        }
      }
      _enable();
    }
    if ( AwaitingCompletion[1].Flink != AwaitingCompletion[1].Blink )
    {
      if ( ((__int64)AwaitingCompletion[2].Blink->Flink & (__int64)AwaitingCompletion[2].Flink[2].Blink) != 0 )
      {
        v68 = KeDisableInterrupts();
        if ( !AwaitingCompletion->Flink )
        {
          v69 = CurrentPrcb->RcuData.AwaitingCompletion;
          if ( v69 )
          {
            v70 = v69->Blink;
            if ( v70->Flink != v69 )
            {
              goto LABEL_65;
            }
            AwaitingCompletion->Flink = v69;
            AwaitingCompletion->Blink = v70;
            v70->Flink = AwaitingCompletion;
            v69->Blink = AwaitingCompletion;
          }
          else
          {
            AwaitingCompletion->Blink = AwaitingCompletion;
            AwaitingCompletion->Flink = AwaitingCompletion;
            CurrentPrcb->RcuData.AwaitingCompletion = AwaitingCompletion;
          }
        }
        if ( v68 )
        {
          v87 = KeGetCurrentPrcb();
          v88 = (unsigned __int32 *)v87->SchedulerAssist;
          if ( v88 )
          {
            _m_prefetchw(v88);
            v89 = *v88;
            do
            {
              v90 = v89;
              LODWORD(v90) = v89 & 0xFFDFFFFF;
              v91 = v89;
              v89 = _InterlockedCompareExchange((volatile signed __int32 *)v88, v89 & 0xFFDFFFFF, v89);
            }
            while ( v91 != v89 );
            if ( (v89 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick(v87, v90, v88);
            }
          }
          _enable();
          v5 = WaitMode;
          goto LABEL_7;
        }
      }
      else if ( (unsigned int)KiSrcuReportQuiescent(
                                (__int64)&AwaitingCompletion[-1].Blink,
                                (__int64)AwaitingCompletion[1].Flink) )
      {
        KiSrcuFlushCompleted((__int64)AwaitingCompletion[3].Flink);
      }
    }
    v5 = WaitMode;
  }
LABEL_7:
  if ( CurrentPrcb->RcuData.GracePeriodNeeded && !CurrentPrcb->RcuData.NestingLevel )
  {
    v81 = KeDisableInterrupts();
    if ( CurrentPrcb->RcuData.GracePeriodNeeded && !CurrentPrcb->RcuData.NestingLevel )
    {
      CurrentPrcb->RcuData.GracePeriodNeeded = 0;
      _InterlockedOr(v100, 0);
      CurrentPrcb->RcuData.GraceSequenceQuiescent = qword_140F11E68;
    }
    if ( v81 )
    {
      v82 = KeGetCurrentPrcb();
      v83 = (unsigned __int32 *)v82->SchedulerAssist;
      if ( v83 )
      {
        _m_prefetchw(v83);
        v92 = *v83;
        do
        {
          v93 = v92;
          LODWORD(v93) = v92 & 0xFFDFFFFF;
          v94 = v92;
          v92 = _InterlockedCompareExchange((volatile signed __int32 *)v83, v92 & 0xFFDFFFFF, v92);
        }
        while ( v94 != v92 );
        if ( (v92 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v82, v93, v83);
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
      v102 = 2;
      QuadPart = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
               - SharedUserData.InterruptTimeBias
               - (Timeout->QuadPart
                + CurrentThread->RelativeTimerBias);
    }
    else
    {
      QuadPart = Timeout->QuadPart;
      v102 = 1;
    }
  }
  else
  {
    v102 = 0;
  }
  while ( 1 )
  {
    v11 = *p_WaitIrql;
    v108[0] = 0LL;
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
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 1LL);
      }
      __writecr8(1uLL);
      KiDeliverApc(0LL, 0LL, 0LL);
      v47 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v47, 2);
      }
      *p_WaitIrql = 0;
    }
    v13 = v103;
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
      goto LABEL_27;
    }
LABEL_35:
    v15 = &CurrentThread->320;
    CurrentThread->WaitBlockFill6[68] = 5;
    CurrentThread->WaitReason = v113;
    v14 = 0;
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
      v101 = (*((_BYTE *)Object + 48) & 2) != 0;
      if ( (int)ThreadTimerDelay <= 0
        && (CurrentThread != *((struct _KTHREAD **)Object + 5) || *((_BYTE *)Object + 2) != v17->DpcRoutineActive) )
      {
        goto LABEL_38;
      }
      v29 = *((_DWORD *)Object + 1);
      if ( v29 == 0x80000000 )
      {
        _InterlockedAnd((volatile signed __int32 *)Object, 0xFFFFFF7F);
        KiFastExitThreadWait(v17, (__int64)CurrentThread, v13);
        RtlRaiseStatus(STATUS_MUTANT_LIMIT_EXCEEDED);
      }
      v30 = v29 - 1;
      *((_DWORD *)Object + 1) = v30;
      if ( v30 )
      {
        goto LABEL_42;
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
          v55 = KeAbPreAcquire(v39, 0LL);
          if ( v55 )
          {
            *((_BYTE *)v55 + 10) = 1;
          }
        }
        v106 = 0LL;
        if ( v13 >= 2 )
        {
          v56 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
          {
            do
            {
              if ( (++v56 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v56);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( CurrentThread->ThreadLock );
          }
          WobPriority = CurrentThread->WobPriority;
          v58 = CurrentThread->PriorityFloorCounts[WobPriority];
          if ( !v58 )
          {
            KeBugCheckEx(0x157u, (ULONG_PTR)CurrentThread, WobPriority, 2uLL, 0LL);
          }
          v75 = v58 - 1;
          CurrentThread->PriorityFloorCounts[WobPriority] = v75;
          if ( !v75 )
          {
            v76 = CurrentThread->PriorityFloorSummary ^ (1 << WobPriority);
            CurrentThread->PriorityFloorSummary = v76;
            if ( v76 < 1 << WobPriority && CurrentThread->Priority <= 31 )
            {
              v77 = KiComputeThreadPriority((__int64)CurrentThread, 0, 0);
              if ( v77 < CurrentThread->Priority )
              {
                KiSetPriorityThread((__int64)CurrentThread, &v106, v77);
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
            KiExitThreadWaitReschedule(v17, (__int64)CurrentThread, &v106);
            return WaitStatus;
          }
          else
          {
            KiProcessDeferredReadyList(v17, &v106, 1u);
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
          if ( v41 )
          {
            KiProcessDeferredReadyList(v17, &v106, WaitIrql);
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
LABEL_65:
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
      goto LABEL_42;
    }
LABEL_38:
    v19 = QuadPart;
    v20 = v102;
    v21 = QuadPart;
    if ( v102 == 2 )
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
      if ( !v102 )
      {
        goto LABEL_64;
      }
      if ( !QuadPart )
      {
        goto LABEL_41;
      }
      v27 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    if ( v27 > v21 )
    {
LABEL_41:
      v14 = STATUS_TIMEOUT;
LABEL_42:
      _InterlockedAnd((volatile signed __int32 *)Object, 0xFFFFFF7F);
      CurrentThread->WaitBlockFill6[68] = 2;
      _InterlockedOr(v100, 0);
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
      v107 = 0LL;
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
            v54 = KiComputeThreadPriority((__int64)CurrentThread, 0, 0);
            if ( v54 < CurrentThread->Priority )
            {
              KiSetPriorityThread((__int64)CurrentThread, &v107, v54);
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
          KiExitThreadWaitReschedule(v17, (__int64)CurrentThread, &v107);
        }
        else
        {
          KiProcessDeferredReadyList(v17, &v107, 1u);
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
        v25 = CurrentThread->WaitIrql;
        if ( v24 )
        {
          KiProcessDeferredReadyList(v17, &v107, v25);
        }
        else
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v25);
          }
          __writecr8(v25);
        }
      }
      return v14;
    }
LABEL_64:
    v28 = (PVOID *)*((_QWORD *)Object + 2);
    if ( *v28 != (char *)Object + 8 )
    {
      goto LABEL_65;
    }
    v15->WaitBlock[0].WaitListEntry.Flink = (struct _LIST_ENTRY *)((char *)Object + 8);
    v15->WaitBlock[0].WaitListEntry.Blink = (struct _LIST_ENTRY *)v28;
    *v28 = v15;
    *((_QWORD *)Object + 2) = v15;
    _InterlockedAnd((volatile signed __int32 *)Object, 0xFFFFFF7F);
    v48 = !v101;
    CurrentThread->WaitBlockCount = 1;
    if ( v48 )
    {
      v50 = (char *)v105;
    }
    else
    {
      v49 = KeAbPreAcquire((__int64)Object, 0LL);
      v19 = QuadPart;
      v50 = (char *)v49;
      v105 = v49;
    }
    if ( v50 )
    {
      *v50 |= 2u;
      if ( *(__int64 *)v50 < 0 )
      {
        KiAbEntryRemoveFromTree(v50, ThreadTimerDelay);
      }
      v19 = QuadPart;
      v50[9] = 1;
      *v50 &= ~2u;
    }
    v14 = KiCommitThreadWait((ULONG_PTR)CurrentThread, (__int64 *)&CurrentThread->320, v20, v19, v13, &v109);
    v103 = 0;
    if ( v50 )
    {
      v61 = KeAbPreAcquire((__int64)Object, (__int64)v50);
      if ( (v14 & 0xFFFFFF7F) != 0 )
      {
        KeAbPostReleaseEx((ULONG_PTR)Object, (ULONG_PTR)v61);
        v105 = 0LL;
      }
      else
      {
        v105 = v61;
        *((_BYTE *)v61 + 10) = 1;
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
    goto LABEL_35;
  }
  v14 = STATUS_USER_APC;
LABEL_27:
  if ( v13 >= 2 )
  {
    v59 = CurrentThread->WobPriority;
    v60 = CurrentThread->PriorityFloorCounts[v59];
    if ( !v60 )
    {
      KeBugCheckEx(0x157u, (ULONG_PTR)CurrentThread, v59, 2uLL, 0LL);
    }
    v78 = v60 - 1;
    CurrentThread->PriorityFloorCounts[v59] = v78;
    if ( !v78 )
    {
      v79 = CurrentThread->PriorityFloorSummary ^ (1 << v59);
      CurrentThread->PriorityFloorSummary = v79;
      if ( v79 < 1 << v59 && CurrentThread->Priority <= 31 )
      {
        v80 = KiComputeThreadPriority((__int64)CurrentThread, 0, 0);
        if ( v80 < CurrentThread->Priority )
        {
          KiSetPriorityThread((__int64)CurrentThread, v108, v80);
        }
      }
    }
    CurrentThread->WobPriority = 32;
  }
  CurrentThread->ThreadLock = 0LL;
  if ( (v13 & 1) != 0 )
  {
    KiProcessDeferredReadyList(KeGetCurrentPrcb(), v108, v11);
  }
  else
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v11);
    }
    __writecr8(v11);
  }
  return v14;
}
