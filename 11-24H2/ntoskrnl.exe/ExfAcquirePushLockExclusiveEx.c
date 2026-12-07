/*
 * XREFs of ExfAcquirePushLockExclusiveEx
 * Callers:
 *     ?SmFeAddComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KKK@Z
 *     ?SmFeEvictInitiate@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU1@PEAT_SM_PAGE_KEY@@PEAK2@Z
 *     ?SmFirstTimeInit@@YAJPEAU_SM_PARTITION@@K@Z
 *     ?SmProcessIoCompletion@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KKJK@Z
 *     ?StLockAcquireExclusive@@YAKPEAUVLOCK@@@Z
 *     AlpcAddHandleTableEntry
 *     AlpcConnectionDestroyProcedure
 *     AlpcDeleteBlobByHandle
 *     AlpcpAcceptConnectPort
 *     AlpcpAllocateMessage
 *     AlpcpAssociateIoCompletionPort
 *     AlpcpCancelMessage
 *     AlpcpCancelMessagesByRequestor
 *     AlpcpCleanupProcessViews
 *     AlpcpCompleteDispatchMessage
 *     AlpcpCreateClientPort
 *     AlpcpCreateView
 *     AlpcpDeleteBlob
 *     AlpcpDestroyPort
 *     AlpcpDisconnectPort
 *     AlpcpDispatchReplyToPort
 *     AlpcpDispatchReplyToWaitingThread
 *     AlpcpDoPortCleanup
 *     AlpcpEnterAllocationEventMessageLog
 *     AlpcpEnterFreeEventMessageLog
 *     AlpcpEnterStateChangeEventMessageLog
 *     AlpcpFlushCancelQueue
 *     AlpcpFlushMessagesByRequestor
 *     AlpcpFlushMessagesPort
 *     AlpcpFlushResourcesPort
 *     AlpcpImpersonateMessage
 *     AlpcpInitializeCompletionList
 *     AlpcpInitializePort
 *     AlpcpInsertMessageCanceledQueue
 *     AlpcpInsertMessageLargeMessageQueue
 *     AlpcpInsertMessageMainQueue
 *     AlpcpInsertMessagePendingQueue
 *     AlpcpInsertResourcePort
 *     AlpcpLockBlobExclusive
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpLookupMessage
 *     AlpcpReceiveDirectMessagePort
 *     AlpcpReceiveMessagePort
 *     AlpcpReceiveSynchronousReply
 *     AlpcpReferenceMessageByWaitingThread
 *     AlpcpReferenceMessageByWaitingThreadPort
 *     AlpcpRegisterCompletionListDatabase
 *     AlpcpRemoveMessageFromPendingQueue
 *     AlpcpRemoveResourcePort
 *     AlpcpSendLegacySynchronousRequest
 *     AlpcpSendMessage
 *     AlpcpSignalPortAndUnlock
 *     AlpcpStartInitialization
 *     AlpcpUnregisterCompletionListDatabase
 *     AlpcpWaitForPortReferences
 *     AlpcRegisterLogRoutine
 *     AlpcSecurityDestroyProcedure
 *     AlpcUnregisterLogRoutine
 *     AlpcViewDestroyProcedure
 *     BgkpLockBgfxCodeSection
 *     BgkpUnlockBgfxCodeSection
 *     CcAcquireBcbLockAndVacbLock
 *     CcAllocateInitializeBcb
 *     CcAmILowPriorityWriter
 *     CcApplyLowIoPriorityToThread
 *     CcAsyncReadWorker
 *     CcAsyncReadWorkerThread
 *     CcBoostLowPriorityWorkerThread
 *     CcChangeBackingFileObject
 *     CcCompleteAsyncReadWorker
 *     CcGetVacbMiss
 *     CcPinFileData
 *     CcPostWorkQueueAsyncRead
 *     CcShouldSpinAsyncReadWorkerThread
 *     CcUnpinFileDataEx
 *     CmFcManagerDrainAllFeatureUsageNotifications
 *     CmFcManagerOverwriteFeatureConfigurationSection
 *     CmFcManagerRegisterFeatureConfigurationChangeNotification
 *     CmFcManagerRegisterFeatureUsageProvider
 *     CmFcManagerUnregisterFeatureConfigurationChangeNotification
 *     CmFcManagerUnregisterFeatureUsageProvider
 *     CmFcManagerUpdateFeatureConfigurations
 *     CmFcManagerUpdateFeatureUsageSubscriptions
 *     CmFcpManagerDrainUsageNotificationsWorker
 *     CmFcpManagerOnFeatureUsageDataTransferComplete
 *     CmFcpManagerPublishFeatureUsageData
 *     CmFcpManagerPublishFeatureUsageDataBuffers
 *     CmFcpManagerPublishFeatureUsageDataIfNearCapacity
 *     CmFcpManagerRetryUsageNotificationsWorker
 *     CmFcpManagerSoftwareHiveReady
 *     CmLockHive
 *     CmLockHiveSecurityExclusive
 *     CmpDelayCloseWorker
 *     CmpDeleteKeyObject
 *     CmpDereferenceKeyControlBlock
 *     CmpDereferenceNameControlBlockWithLock
 *     CmpFinishSystemHivesLoad
 *     CmpGetNameControlBlock
 *     CmpHiveCacheEntryLockAcquire
 *     CmpLockAppHiveLoadList
 *     CmpLockCallbackListExclusive
 *     CmpLockContextListExclusive
 *     CmpLockDeletedHashEntryExclusiveByKcb
 *     CmpLockFreezeQueue
 *     CmpLockGlobalKeyLockTrackerExclusive
 *     CmpLockHashEntryByIndexExclusive
 *     CmpLockHashEntryExclusiveByKcb
 *     CmpLockHiveListExclusive
 *     CmpLockKcbExclusive
 *     CmpNotifyMachineHiveLoaded
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpVolumeContextLockExclusive
 *     CmpVolumeManagerLockContextListExclusive
 *     CmpWalkOneLevel
 *     CmRegisterMachineHiveLoadedNotification
 *     CmUnregisterMachineHiveLoadedNotification
 *     DbgkpRemoveErrorPort
 *     DbgkRegisterErrorPort
 *     DifExfAcquirePushLockExclusiveWrapper
 *     EmClientQueryRuleState
 *     EmClientRuleDeregisterNotification
 *     EmClientRuleEvaluate
 *     EmpAcquirePagingReference
 *     EmpClientRuleRegisterNotification
 *     EmPowerPagingEnabled
 *     EmpParseInfDatabase
 *     EmpProviderRegister
 *     EmpQueueRuleUpdateState
 *     EmpReleasePagingReference
 *     EmProviderDeregister
 *     EmProviderDeregisterEntry
 *     EmProviderRegisterEntry
 *     EmpRuleUpdateWorkerThread
 *     EtwpAcquireTokenAccessInformation
 *     EtwpAddBinaryInfoEvents
 *     EtwpAddDebugInfoEvents
 *     EtwpAddGuidEntry
 *     EtwpAddRegEntryToGroup
 *     EtwpBufferingModeCompressionFlush
 *     EtwpBufferingModeFlush
 *     EtwpClearSessionAndUnreferenceEntry
 *     EtwpCompressionProc
 *     EtwpCompressPendingBuffers
 *     EtwpCoverageCheckCP
 *     EtwpCoverageEnsureContext
 *     EtwpCoverageEnsureUserModeView
 *     EtwpCoverageFlushWorkItemCallback
 *     EtwpCoverageProvEnableCallback
 *     EtwpCoverageRecord
 *     EtwpCoverageReset
 *     EtwpCoverageResetCP
 *     EtwpCoverageSamplerClose
 *     EtwpCoverageSamplerQuery
 *     EtwpCoverageSamplerSetBloomFilter
 *     EtwpCoverageSamplerStart
 *     EtwpCoverageSamplerStop
 *     EtwpCoverageSamplerUnloadImage
 *     EtwpCovSampCaptureBufferMapAddressesAndQueue
 *     EtwpCovSampCaptureBufferProcess
 *     EtwpCovSampContextCleanup
 *     EtwpCovSampContextGetModule
 *     EtwpCovSampContextPruneModules
 *     EtwpCovSampHashMakeRoomAndAcquireLock
 *     EtwpCovSampProcessAddModule
 *     EtwpCovSampProcessMapAddresses
 *     EtwpCovSampStackHashCheck
 *     EtwpCreateLogFile
 *     EtwpCreateUmReplyObject
 *     EtwpDeleteRegistrationObject
 *     EtwpDeleteSessionDemuxObject
 *     EtwpDemuxPrivateTraceHandle
 *     EtwpDisableCompression
 *     EtwpEnableGuid
 *     EtwpEnqueueAvailableBuffer
 *     EtwpFlushCoverage
 *     EtwpFreeCompression
 *     EtwpFreeGuidEntry
 *     EtwpGetLoggerInfoFromContext
 *     EtwpGetPrivateSessionTraceHandle
 *     EtwpGetTraceGroupInfo
 *     EtwpGetTraceGuidInfo
 *     EtwpInitializeSiloState
 *     EtwpLockBufferList
 *     EtwpNotifyDisallowedGuidChange
 *     EtwpNotifyGuid
 *     EtwpQueueNotification
 *     EtwpRealtimeConnect
 *     EtwpRealtimeDisconnectConsumer
 *     EtwpRealtimeNotifyConsumers
 *     EtwpRealtimeUpdateConsumers
 *     EtwpReceiveNotification
 *     EtwpRegisterKMProvider
 *     EtwpRegisterPrivateSession
 *     EtwpRegisterUMProvider
 *     EtwpRundownNotifications
 *     EtwpSendDbgId
 *     EtwpSetCompressionSettings
 *     EtwpShutdownConsumers
 *     EtwpStopLoggerInstance
 *     EtwpTracingProvEnableCallback
 *     EtwpTrackBinaryForSession
 *     EtwpTrackDebugIdForSession
 *     EtwpTrackDecodeGuidForSession
 *     EtwpTrackGuidEntryRegistrations
 *     EtwpTrackProviderBinaryKm
 *     EtwpUnreferenceGuidEntry
 *     EtwpUpdateDisallowedGuids
 *     EtwpUpdatePeriodicCaptureState
 *     EtwpUpdateSelectedGroupMasks
 *     EtwQueryProcessTelemetryCoverage
 *     EtwUnregister
 *     ExAcquireAutoExpandPushLockExclusive
 *     ExAcquireCacheAwarePushLockExclusive
 *     ExAcquireCacheAwarePushLockExclusiveEx
 *     ExAcquirePushLockExclusiveEx
 *     ExAcquireTimeRefreshLockExclusive
 *     ExCreateHandleEx
 *     ExCreateHandleTable
 *     ExDestroyHandle
 *     ExDupHandleTable
 *     ExfAcquirePushLockExclusive
 *     ExfAcquireReleasePushLockExclusive
 *     ExGetWakeTimerList
 *     ExInitializeDeviceAts
 *     ExNotifyPlatformBinaryExecuted
 *     ExpAcquirePoolListLockExclusive
 *     ExpDeleteTimer
 *     ExpGetGlobalLocaleSection
 *     ExpGetSystemPlatformBinary
 *     ExpInsertLowLevelTableIntoFreeList
 *     ExpKdPullRemoteFileForUser
 *     ExpLockCallbackListExclusive
 *     ExpLockHandleTableExclusive
 *     ExpQueryBootLoaderMetadata
 *     ExpReadLeapSecondData
 *     ExpRemoveHandleTable
 *     ExpSaAllocatorAllocate
 *     ExpSaAllocatorFree
 *     ExpSaPageGroupAllocateMemory
 *     ExpSaPageGroupDescriptorAllocate
 *     ExpSaPageGroupDescriptorFree
 *     ExpSaPageGroupFreeMemory
 *     ExpSetBootLoaderMetadata
 *     ExpSetTimerObject
 *     ExpShareAddressSpaceWithDevice
 *     ExpSvmDereferenceDevice
 *     ExpWnfAcquirePermanentDataStoreHandle
 *     ExpWnfAllocateNextPersistentNameSequence
 *     ExpWnfCompleteThreadSubscriptions
 *     ExpWnfCreateNameInstance
 *     ExpWnfCreateProcessContext
 *     ExpWnfDeleteNameInstance
 *     ExpWnfDeleteProcessContext
 *     ExpWnfDeleteScopeById
 *     ExpWnfDeleteScopeInstances
 *     ExpWnfDeleteStateData
 *     ExpWnfDeleteSubscription
 *     ExpWnfDeliverThreadNotifications
 *     ExpWnfDestroyPermanentDataStore
 *     ExpWnfDispatchKernelSubscription
 *     ExpWnfGetPermanentDataStore
 *     ExpWnfInsertSubscriptionInPendingQueue
 *     ExpWnfInvalidateDataStores
 *     ExpWnfNotifyNameSubscribers
 *     ExpWnfResolveScopeInstance
 *     ExpWnfSubscribeNameInstance
 *     ExpWnfUpdateSubscription
 *     ExpWnfWriteStateData
 *     ExQueryHandleExceptionsPermanency
 *     ExReferenceHandleDebugInfo
 *     ExRegisterExtension
 *     ExRegisterHost
 *     ExSetLicenseTamperState
 *     ExShutdownSystem
 *     ExSvmBeginDeviceReset
 *     ExSvmFinalizeDeviceReset
 *     ExSweepHandleTable
 *     ExUninitializeDeviceAts
 *     ExUnregisterExtension
 *     ExUuidCreate
 *     ExWakeTimersPause
 *     FlushLookUpTableBucket
 *     FsRtlAcquireAutoExpandPushLockExclusive
 *     FsRtlAcquirePushLockExclusive
 *     HalpDmaAllocateChildAdapterV3
 *     HalpIommuBlockDevice
 *     HalpIommuCreateDevice
 *     HalpIommuDeleteDevice
 *     HalpIommuInvokeInterfaceStateChangeCallbacks
 *     HalpIommuUnblockDevice
 *     HalpLeaveDmaDomain
 *     HalpNotifyActorIfPmuAvailable
 *     HalpPmuArbiterPeriodicWorkItem
 *     HalpRegisterPmuNotification
 *     HalpRequestPmuAccess
 *     HalpUnregisterPmuNotification
 *     HvLockHiveWriter
 *     HvlQuerySetBootPagesInfo
 *     HvpMarkCellDirty
 *     IommuBeginDeviceReset
 *     IommuDeviceDelete
 *     IommuFinalizeDeviceReset
 *     IommupDeviceDisableSvm
 *     IommupDeviceGetPasidDevice
 *     IommupFreeSystemContext
 *     IommupGetSystemContext
 *     IommupHvAttachPasidDevice
 *     IommupHvAttachPasidDeviceDomain
 *     IommupHvCreateSvmPasidSpace
 *     IommupHvDetachPasidDeviceDomain
 *     IommupPasidDeviceCreate
 *     IommupPasidDeviceDelete
 *     IommuRegisterInterfaceStateChangeCallback
 *     IommuUnregisterInterfaceStateChangeCallback
 *     IopCleanupNotifications
 *     IoRegisterContainerNotification
 *     IoRegisterIoTracking
 *     IoUnregisterContainerNotification
 *     IoUnregisterIoTracking
 *     KasaniReportTelemetry
 *     KcsanReportTelemetry
 *     KeCleanupImageTracepoints
 *     KeRegisterAvailableCpusChangeNotification
 *     KeSetSystemServiceCallback
 *     KeSetTracepoint
 *     KeSwappablePageDereference
 *     KeSwappablePageReference
 *     KeUnregisterAvailableCpusChangeNotification
 *     KeUpdateDpcWatchdogConfiguration
 *     KiAcquireDpcCorralLock
 *     KiShouldLogUserModeReturnMismatch
 *     KiStartSavingSupervisorState
 *     KiTpIsExcludedKernelTracepointLocation
 *     KseDriverUnloadImage
 *     KsepCacheLock
 *     KsepGetShimsForDriver
 *     KsepIsModuleShimmed
 *     KsepResolveApplicableShimsForDriver
 *     KsepShimDbChanged
 *     KseRegisterShimEx
 *     KseShimDatabaseBootRelease
 *     KseShimDatabaseClose
 *     KseShimDatabaseOpen
 *     KseUnregisterShim
 *     LOCK_ADDRESS_SPACE
 *     LOCK_HIVE_LOAD
 *     LOCK_PAGE_TABLE_COMMITMENT
 *     MI_LOCK_RELOCATIONS_EXCLUSIVE
 *     MiAcquireKernelCfgLock
 *     MiAddViewsForSection
 *     MiAllocatePartitionId
 *     MiApplyImageHotPatchRequest
 *     MiApplyImportOptimizationToRuntimeDriver
 *     MiChargeSegmentCommit
 *     MiCommitExistingVad
 *     MiCopyLargeVad
 *     MiCreateFileOnlyImageFixupList
 *     MiCreateHardwareEnclave
 *     MiCreatePagingFile
 *     MiCreatePagingFileMap
 *     MiCreatePerSessionProtos
 *     MiCreatePrototypePtes
 *     MiCreateSlabIdentity
 *     MiDecommitHardwareEnclavePages
 *     MiDeleteAllHardwareEnclaves
 *     MiDeleteEnclavePages
 *     MiDeleteHotPatchEntry
 *     MiDeletePendingSlabIdentities
 *     MiDereferenceExtendInfo
 *     MiDereferencePerSessionProtos
 *     MiFindSpecialPurposeMemoryTypeByPartition
 *     MiFinishCreateSection
 *     MiFreePartitionId
 *     MiInitializePagedPoolEvents
 *     MiInitializePartialVad
 *     MiInitializePartition
 *     MiInitializePartitionSpecialPurposeMemory
 *     MiInsertChildVads
 *     MiInsertHotPatchRecord
 *     MiInsertInSystemSpace
 *     MiInsertPageFileInList
 *     MiInsertSharedCommitNode
 *     MiInSwapPrefetchGetNextChunk
 *     MiLateInitializeSystemCache
 *     MiLoadHotPatchForUserSid
 *     MiLockAddressSpaceToo
 *     MiLockDriverMappings
 *     MiLockDynamicMemoryExclusive
 *     MiLockDynamicMemoryNestedExclusive
 *     MiLockFileExtentsExclusive
 *     MiLockLoaderEntry
 *     MiLockNestedVad
 *     MiLockPartitionMappedWriter
 *     MiLockVad
 *     MiLockVadRange
 *     MiLockWsSwapExclusive
 *     MiManageSubsectionView
 *     MiMapViewOfDataSection
 *     MiMarkSharedImageCfgBits
 *     MiModifiedPageWriter
 *     MiObtainReferencedVadEx
 *     MiObtainRelocationBits
 *     MiPopulateCfgBitMap
 *     MiPostInsertVad
 *     MiPrivateFixup
 *     MiRemoveFromSystemSpace
 *     MiRemoveSharedCommitNode
 *     MiRemoveVad
 *     MiReserveUserMemory
 *     MiReturnImageBase
 *     MiReturnLockedVadOrNextVa
 *     MiReturnPartitionPagesToParent
 *     MiSectionDelete
 *     MiSelectImageBase
 *     MiSelectOverflowDllBase
 *     MiSelectRelocationStartHint
 *     MiSetPagesModified
 *     MiSetVadDeleted
 *     MiShutdownSystem
 *     MiSpecialPurposeMemoryChangePrepare
 *     MiSpecialPurposeMemoryTypeDereference
 *     MiUnmapViewOfSection
 *     MiUpControlAreaRefs
 *     MiZeroAllPageFiles
 *     MmCommitSessionMappedView
 *     MmCreateShadowMapping
 *     MmDeleteShadowMapping
 *     MmExtendSection
 *     MmGetPageFileForCrashDump
 *     MmLinkJobProcess
 *     MmResourcesAvailable
 *     NormalizationList__Lock
 *     NtAllocateUuids
 *     NtAlpcImpersonateClientOfPort
 *     NtAlpcSendWaitReceivePort
 *     NtAlpcSetInformation
 *     NtCancelTimer
 *     NtChangeProcessState
 *     NtChangeThreadState
 *     NtCreatePrivateNamespace
 *     NtMakePermanentObject
 *     NtOpenPrivateNamespace
 *     ntoskrnl_20
 *     NtQuerySymbolicLinkObject
 *     NtReleaseKeyedEvent
 *     NtSetInformationJobObject
 *     NtSetSystemInformation
 *     NtSetTimerResolution
 *     NtSetUuidSeed
 *     NtTraceEvent
 *     NtWaitForKeyedEvent
 *     NtWaitForWorkViaWorkerFactory
 *     ObCheckActiveHandles
 *     ObCheckRefTraceProcess
 *     ObClearProcessDeviceMap
 *     ObCloseHandleTableEntry
 *     ObDeassignSecurity
 *     ObDereferenceDeviceMap
 *     ObDereferenceSecurityDescriptor
 *     ObDestroyHandleRevocationBlock
 *     ObDisableEtwReferenceTrace
 *     ObEnableEtwReferenceTrace
 *     ObHandleRevocationBlockAddObject
 *     ObInsertObjectEx
 *     ObMakeTemporaryObject
 *     ObpCreateSymbolicLinkName
 *     ObpDecrementHandleCount
 *     ObpDeleteNameCheck
 *     ObpDeleteSymbolicLinkName
 *     ObpDeregisterObject
 *     ObpFreeWorkItemBlock
 *     ObpHandleRevocationBlockRemoveInsertedObject
 *     ObpIncrementHandleCountEx
 *     ObpLockChildDirectory
 *     ObpLockDirectoryExclusive
 *     ObpLockObjectTypeExclusive
 *     ObpLookupObjectName
 *     ObpMarkDirectoryObjectsTemporary
 *     ObpPushRefDerefInfo
 *     ObpRegisterObject
 *     ObpRegisterPrivateNamespace
 *     ObpRemoveNamespaceFromTable
 *     ObpSetCurrentProcessDeviceMap
 *     ObpSetDeviceMap
 *     ObpSetObjectAuditInfo
 *     ObpStartRuntimeStackTrace
 *     ObpStopRuntimeStackTrace
 *     ObQueryRefTraceInformation
 *     ObReleaseObjectSecurity
 *     ObRevokeHandles
 *     ObSetSecurityDescriptorInfo
 *     ObShutdownSystem
 *     PdcAcquireRwLockExclusive
 *     PerfDiagpProxyWorker
 *     PfpScenCtxPrefetchAbortSet
 *     PfpScenCtxPrefetchStateSet
 *     PfpScenCtxPrefetchWait
 *     PfpScenCtxQueryScenarioInformation
 *     PfpScenCtxScenarioSet
 *     PfpScenCtxServiceThreadSet
 *     PiDqQueryLock
 *     PnpCancelDeviceActionRequest
 *     PnpDeviceActionWorker
 *     PopAcquireAwaymodeLock
 *     PopAcquireRwLockExclusive
 *     PopAcquireUmpoPushLock
 *     PopBlackBoxDirectAccess
 *     PopBlackBoxUpdate
 *     PopBootStatCheckIntegrity
 *     PopBootStatGet
 *     PopBootStatRestoreDefaults
 *     PopBootStatSet
 *     PopBootStatUnlock
 *     PopDirectedDripsDiagBroadcastTreeBegin
 *     PopDirectedDripsDiagBroadcastTreeEnd
 *     PopDirectedDripsDiagDestroyDeviceDiagnostic
 *     PopDirectedDripsDiagNotifySessionStart
 *     PopDirectedDripsDiagNotifySessionStop
 *     PopDirectedDripsDiagTraceBroadcastFailureDevice
 *     PopDirectedDripsDiagTraceBroadcastVisit
 *     PopDirectedDripsDiagTraceMarkDevice
 *     PopDirectedDripsDiagTraceNotifyDevices
 *     PopDirectedDripsDiagTraceProblemDevice
 *     PopDirectedDripsHandleResiliencyNotification
 *     PopDirectedDripsIdleResiliencyCallback
 *     PopDirectedDripsNotify
 *     PopDirectedDripsNotifyResiliencyCompletionWorker
 *     PopFxBuildDirectedDripsCandidateDeviceList
 *     PopFxBuildDripsBlockingDeviceList
 *     PopFxClearDirectedDripsCandidateDeviceList
 *     PopFxInsertAcpiDevice
 *     PopFxInsertDevice
 *     PopFxNotifySxTransitionState
 *     PopFxPrepareDevicesForShutdown
 *     PopFxRegisterPluginEx
 *     PopFxRemoveAcpiDevice
 *     PopFxRemoveDevice
 *     PopFxUpdateVetoMaskWork
 *     PopPdcCsDeviceNotification
 *     PopPepInsertDevice
 *     PopPepRemoveDevice
 *     PopPowerButtonBugcheckConfigure
 *     PsAdjustBasicEnclaveThreadList
 *     PsCallEnclave
 *     PsCreateCpuPartition
 *     PsCreateVsmEnclave
 *     PsDeleteVsmEnclave
 *     PsGetProcessEnclaveModuleInfo
 *     PsInitializeVsmEnclave
 *     PsIsVsmEnclaveTerminated
 *     PsLoadVsmEnclaveData
 *     PspAcquirePushLockExclusive
 *     PspAcquireSyscallProviderRegistrationLockExclusive
 *     PspAllocateThread
 *     PspApplyWorkingSetLimitsToProcess
 *     PspChangeJobMemoryUsageByProcess
 *     PspDeleteCpuPartition
 *     PspDxgExtensionHostCallback
 *     PspEnableProcessOptionalXStateFeatures
 *     PspEnqueueProcessQosChangeNotification
 *     PspExitThread
 *     PspInsertThread
 *     PspLockJobAssignment
 *     PspLockJobListExclusive
 *     PspLockJobMemoryLimitsExclusive
 *     PspLockJobsAndProcessExclusive
 *     PspLockProcessExclusive
 *     PspLockProcessListExclusive
 *     PspLockQuotaExpansion
 *     PspLockQuotaListExclusive
 *     PspLockSyscallProviderExclusive
 *     PspLockThreadSecurityExclusive
 *     PspPostFreezeOperationWorkEnqueue
 *     PspPostFreezeOperationWorker
 *     PspProcessDynamicEHContinuationTargets
 *     PspProcessDynamicEnforcedAddressRanges
 *     PspProcessQosChangeNotificationWorker
 *     PspRefreshProcessUserPresencePpmPolicyCallback
 *     PspRemoveEnclaveThreadWait
 *     PspReturnQuota
 *     PspRundownSingleProcess
 *     PspSchedulerSharedDataRegionSlotAllocate
 *     PspSchedulerSharedDataRegionSlotFree
 *     PspSetJobIoRateControl
 *     PspSetJobLimitsJobPreCallback
 *     PspSetProcessDefaultHardErrorMode
 *     PspSetProcessPpmPolicy
 *     PspSetQuotaLimits
 *     PspStorageAllocSlot
 *     PspStorageEmptyArray
 *     PspStorageEmptyArrayNonReadonly
 *     PspStorageFreeSlot
 *     PspStorageInsertObject
 *     PspStorageMakeSlotReadOnly
 *     PspStorageRemoveObject
 *     PspStorageReplaceObject
 *     PspTeardownPartition
 *     PspTerminateProcess
 *     PspThreadDelete
 *     PsRegisterAltSystemCallHandler
 *     PsTerminateVsmEnclave
 *     PsUpdateActiveProcessAffinity
 *     RtlInsertDynamicUserFunctionTable
 *     RtlLookupAtomInAtomTable
 *     RtlpAcquireBootStatusLock
 *     RtlpCSparseBitmapPageDecommit
 *     RtlpFlsAlloc
 *     RtlpFlsDataCleanup
 *     RtlpFlsFree
 *     RtlpFlsSetValueSlot
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpAcquireQueuedLockExclusive
 *     RtlpHpAcquireReleaseLockExclusive
 *     RtlpLockAtomTable
 *     RtlRemoveDynamicUserFunctionTable
 *     SeDefaultObjectMethod
 *     SendCaptureStateNotificationsWorker
 *     SepAddLuidToIndexEntry
 *     SepAppendAceToTokenObjectAcl
 *     SepDeleteCachedHandlesTable
 *     SepDeleteSessionAntiTamperEntries
 *     SepDeleteSessionLowboxEntries
 *     SepDereferenceAntiTamperEntry
 *     SepDereferenceCachedHandlesEntryInternal
 *     SepDereferenceLowBoxNumberEntry
 *     SepDeReferenceSharedSidEntries
 *     SepInsertOrReferenceSharedSidEntries
 *     SepIsParentOfChildAppContainer
 *     SepRmCapUpdateWrkr
 *     SepSetTokenAntiTamperEntry
 *     SepSetTokenCachedHandles
 *     SepSetTokenClaims
 *     SepSetTokenLowboxNumber
 *     SepSetTokenLowboxNumberEntry
 *     SepSetTokenUserAndGroups
 *     SepUpdateAgentIdDescriptor
 *     SleepstudyHelperBuildBlocker
 *     SleepstudyHelperCreateBlockerData
 *     SleepstudyHelperDestroyLibrary
 *     SLGetSubscriptionPfn
 *     SLQueryLicenseValueInternal
 *     SLUpdateLicenseDataInternal
 *     SmcCacheAdd
 *     SmcCacheCreatePrepare
 *     SmcCacheRemove
 *     SmCreatePartition
 *     SmcStoreDelete
 *     SmcStoreResize
 *     SmcStoreSlotAbort
 *     SmcStoreSlotCommit
 *     SmcStoreSlotReserve
 *     SmDeletePartition
 *     SmGetRegistrationInfo
 *     SmHwAcceleratorMgrHotRemoveAccelerator
 *     SmHwAcceleratorMgrPartitionRegister
 *     SmHwAcceleratorMgrPartitionUnregister
 *     SmHwAcceleratorPartitionMgrGetDescriptor
 *     SmHwAcceleratorPartitionMgrInsertAccelerator
 *     SmKmKeyGenKeyDelete
 *     SmKmKeyGenNewKey
 *     SmKmStoreAdd
 *     SmKmStoreDelete
 *     SmKmVirtualLockContextIncreaseWsMin
 *     SmKmVirtualLockCtxMemoryUnlocked
 *     SmPartitionJobPaired
 *     SmpKeyedStoreEntryGet
 *     SmpLz4DictionaryContextLockDictionary
 *     SmProcessCompressionInfoRequest
 *     SmProcessConfigRequest
 *     SmpSystemStoreCreate
 *     SshNotifySystemSessionChange
 *     SshpAlpcCloseTraceSession
 *     SshpAlpcOpenGracePeriodWorker
 *     SshpAlpcProcessAlpcMessage
 *     SshpFreeDataEntry
 *     SshpPurgeBlockersWorker
 *     SshpSessionManagerControlSessionCallback
 *     SshpSessionManagerFlushControlEventBufferWorker
 *     SshpSessionManagerOpenControlTrace
 *     SshpSessionManagerSendControlEventSlimEtl
 *     SshpTracingRundownBlockerState
 *     SshpTracingRundownCollectionState
 *     SshSessionManagerFlushBuffers
 *     sub_1407D3060
 *     sub_1407D3854
 *     sub_14090B22C
 *     sub_14090BA9C
 *     sub_14090BDA0
 *     sub_14090C258
 *     sub_140917978
 *     sub_14097A034
 *     sub_1409B6390
 *     sub_1409B690C
 *     sub_1409B69EC
 *     sub_1409B6C3C
 *     sub_1409B70D8
 *     sub_1409B7F10
 *     sub_1409B8EA0
 *     sub_1409B9028
 *     sub_140A45F3C
 *     sub_140A6C4A0
 *     TlgRegisterAggregateProviderEx
 *     VrpDecrementSiloCount
 *     VrpHandleIoctlLoadDifferencingHiveForHost
 *     VrpHandleIoctlUnloadDifferencingHiveForHost
 *     VrpIncrementSiloCount
 *     VrpLockDiffHiveEntry
 *     VrpLockDiffHiveTableExclusive
 *     VrpLockJobContextExclusive
 *     VslpLockPagesForTransfer
 *     WbHeapExecutionUnloadModule
 *     WdipSemActivateInstance
 *     WdipSemAllocatePool
 *     WdipSemDeleteTransitionalInstance
 *     WdipSemDisableContextProvider
 *     WdipSemDisableScenario
 *     WdipSemEnableContextProvider
 *     WdipSemEnableScenario
 *     WdipSemInitialize
 *     WdipSemMarkInstanceForDeletion
 *     WdipSemMarkNextTimedOutInstanceForDeletion
 *     WdipSemReserveInstanceTableEntry
 *     WdipSemSqmLogInflightLimitExceededDataPoints
 *     WdipSemUpdate
 *     WdipSemUpdateFrequentScenarioTable
 *     WheaConfigureErrorSource
 *     WheaInitialize
 *     WheapCallInUsePageNotificationCallbacks
 *     WheapPfaReset
 *     WheapPredictiveFailureAnalysis
 *     WheaRegisterErrorSourceOverride
 *     WheaRegisterInUsePageOfflineNotification
 *     WheaSelLogCheckPoint
 *     WheaSelLogError
 *     WheaSelLogSetNtSchedulerAvailability
 *     WheaUnconfigureErrorSource
 *     WheaUnregisterErrorSourceOverride
 *     WheaUnregisterInUsePageOfflineNotification
 * Callees:
 *     ExpWakePushLock
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeWaitForSingleObject
 *     KiAbEntryRemoveFromTree
 *     memset_0
 *     RtlBackoff
 */

signed __int64 __fastcall ExfAcquirePushLockExclusiveEx(unsigned __int64 *a1, char *a2, __int64 a3)
{
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdi
  __int64 v8; // r13
  bool v9; // cl
  bool v10; // zf
  signed __int64 v11; // rax
  _QWORD *v12; // rcx
  signed __int64 v13; // rax
  int i; // ecx
  signed __int64 result; // rax
  __int64 v17; // rdx
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rax
  _QWORD *v22; // rax
  __int64 v23; // rax
  __int16 Object; // [rsp+30h] [rbp-40h] BYREF
  char v25; // [rsp+32h] [rbp-3Eh]
  int v26; // [rsp+34h] [rbp-3Ch]
  _QWORD v27[3]; // [rsp+38h] [rbp-38h] BYREF
  __int16 *p_Object; // [rsp+50h] [rbp-20h]
  __int64 v29; // [rsp+58h] [rbp-18h]
  int v30; // [rsp+60h] [rbp-10h]
  unsigned int v31; // [rsp+64h] [rbp-Ch] BYREF
  char *v32; // [rsp+68h] [rbp-8h]
  unsigned int v33; // [rsp+B0h] [rbp+40h] BYREF

  memset_0(&Object, 0, 0x40uLL);
  v33 = 0;
  _m_prefetchw(a1);
  v7 = *a1;
  v8 = (unsigned int)(unsigned __int8)v33 + 3;
  while ( (v7 & 1) != 0 )
  {
    if ( a2 )
    {
      *a2 |= 2u;
      if ( *(__int64 *)a2 < 0 )
      {
        KiAbEntryRemoveFromTree(a2, v6);
      }
      a2[9] = 1;
      *a2 &= ~2u;
    }
    v9 = 0;
    v32 = a2;
    v31 = v8;
    v29 = 0LL;
    if ( (v7 & 2) != 0 )
    {
      p_Object = 0LL;
      v30 = -1;
      v27[2] = v7 & 0xFFFFFFFFFFFFFFF0uLL;
      v6 = (unsigned __int64)&Object | v7 & 8 | 7;
      v9 = (v7 & 4) == 0;
    }
    else
    {
      v17 = 11LL;
      p_Object = &Object;
      v30 = v7 >> 4;
      if ( v30 <= 1 )
      {
        v17 = v8;
      }
      v6 = (unsigned __int64)&Object | v17;
      if ( !(unsigned int)(v7 >> 4) )
      {
        v30 = -2;
      }
    }
    v11 = _InterlockedCompareExchange64((volatile signed __int64 *)a1, v6, v7);
    v10 = v7 == v11;
    v7 = v11;
    if ( !v10 )
    {
      goto LABEL_38;
    }
    if ( v9 )
    {
      while ( (v6 & 1) != 0 )
      {
        v12 = (_QWORD *)(v6 & 0xFFFFFFFFFFFFFFF0uLL);
        if ( !*(_QWORD *)((v6 & 0xFFFFFFFFFFFFFFF0uLL) + 0x20) )
        {
          do
          {
            v22 = v12;
            v12 = (_QWORD *)v12[3];
            v12[5] = v22;
            v23 = v12[4];
          }
          while ( !v23 );
          if ( v12 != (_QWORD *)(v6 & 0xFFFFFFFFFFFFFFF0uLL) )
          {
            *(_QWORD *)((v6 & 0xFFFFFFFFFFFFFFF0uLL) + 0x20) = v23;
          }
        }
        v13 = _InterlockedCompareExchange64((volatile signed __int64 *)a1, v6 - 4, v6);
        v10 = v6 == v13;
        v6 = v13;
        if ( v10 )
        {
          goto LABEL_14;
        }
      }
      ExpWakePushLock(a1);
    }
LABEL_14:
    v27[1] = v27;
    v27[0] = v27;
    Object = 1;
    v25 = 6;
    v26 = 0;
    if ( SharedUserData.UnparkedProcessorCount > 1u )
    {
      if ( SharedUserData.ProcessorFeatures[35] )
      {
        v18 = __rdtsc();
        v19 = v18 + (unsigned int)ExpSpinCycleCount;
        while ( 1 )
        {
          v6 = 0LL;
          __asm { monitorx rax, rcx, rdx }
          if ( (v31 & 2) == 0 )
          {
            break;
          }
          v20 = v18;
          v21 = __rdtsc();
          v6 = (unsigned __int64)HIDWORD(v21) << 32;
          v18 = v21;
          if ( v21 < v20 || v21 >= v19 )
          {
            break;
          }
          __asm { mwaitx  rax, rcx, rbx }
        }
      }
      else
      {
        for ( i = 0; ; ++i )
        {
          v6 = v31;
          if ( (v31 & 2) == 0 || i == ExpSpinCycleCount / (unsigned int)SharedUserData.CyclesPerYield )
          {
            break;
          }
          _mm_pause();
        }
      }
    }
    if ( _interlockedbittestandreset((volatile signed __int32 *)&v31, 1u) )
    {
      KeWaitForSingleObject(&Object, WrPushLock, 0, 0, 0LL);
    }
LABEL_22:
    if ( a2 )
    {
      a2 = (char *)KeAbPreAcquire(a3, (__int64)a2, 0LL);
    }
  }
  result = _InterlockedCompareExchange64((volatile signed __int64 *)a1, v7 + 1, v7);
  if ( v7 != result )
  {
    if ( a2 )
    {
      KeAbPreWait(a2, v6);
    }
LABEL_38:
    RtlBackoff(&v33);
    v7 = *a1;
    _m_prefetchw(a1);
    goto LABEL_22;
  }
  return result;
}
