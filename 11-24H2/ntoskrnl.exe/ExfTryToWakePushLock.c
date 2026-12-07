/*
 * XREFs of ExfTryToWakePushLock
 * Callers:
 *     ?SmFeAddComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KKK@Z
 *     ?SmFeEvictInitiate@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU1@PEAT_SM_PAGE_KEY@@PEAK2@Z
 *     ?SmFirstTimeInit@@YAJPEAU_SM_PARTITION@@K@Z
 *     ?SmProcessIoCompletion@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KKJK@Z
 *     ?SmStReleaseStoreLockExclusive@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmStWorker@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     ?StLockReleaseExclusive@@YAXPEAUVLOCK@@K@Z
 *     ?TlgAggregateInternalProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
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
 *     AlpcpEndInitialization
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
 *     AlpcpReceiveDirectMessagePort
 *     AlpcpReceiveMessagePort
 *     AlpcpReferenceMessageByWaitingThread
 *     AlpcpReferenceMessageByWaitingThreadPort
 *     AlpcpRegisterCompletionListDatabase
 *     AlpcpRemoveMessageFromPendingQueue
 *     AlpcpRemoveResourcePort
 *     AlpcpSendLegacySynchronousRequest
 *     AlpcpSignalPortAndUnlock
 *     AlpcpUnlockBlob
 *     AlpcpUnlockBlobUncachedExclusive
 *     AlpcpUnlockMessage
 *     AlpcpUnregisterCompletionListDatabase
 *     AlpcpWaitForPortReferences
 *     AlpcRegisterLogRoutine
 *     AlpcSecurityDestroyProcedure
 *     AlpcUnregisterLogRoutine
 *     AlpcViewDestroyProcedure
 *     BgkpLockBgfxCodeSection
 *     BgkpUnlockBgfxCodeSection
 *     CcAmILowPriorityWriter
 *     CcApplyLowIoPriorityToThread
 *     CcBoostLowPriorityWorkerThread
 *     CcChangeBackingFileObject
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
 *     CmpHiveCacheEntryLockRelease
 *     CmpUnlockRegistry
 *     CmpVolumeContextUnlockExclusive
 *     CmSiRWLockReleaseExclusive
 *     CmUnlockHive
 *     DbgkpRemoveErrorPort
 *     DbgkRegisterErrorPort
 *     DifExfTryToWakePushLockWrapper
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
 *     EtwpBufferingModeCompressionFlush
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
 *     EtwpCovSampContextAddSamples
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
 *     EtwpDisableCompression
 *     EtwpFlushCoverage
 *     EtwpFreeCompression
 *     EtwpGetLoggerInfoFromContext
 *     EtwpRealtimeNotifyConsumers
 *     EtwpSendDbgId
 *     EtwpSetCompressionSettings
 *     EtwpTrackBinaryForSession
 *     EtwpTrackDebugIdForSession
 *     EtwpTrackDecodeGuidForSession
 *     EtwpUnreferenceGuidEntry
 *     EtwpUpdateDisallowedGuids
 *     EtwpUpdatePeriodicCaptureState
 *     EtwpUpdateSelectedGroupMasks
 *     EtwQueryProcessTelemetryCoverage
 *     ExCreateHandleEx
 *     ExCreateHandleTable
 *     ExDestroyHandle
 *     ExDupHandleTable
 *     ExGetWakeTimerList
 *     ExInitializeDeviceAts
 *     ExNotifyPlatformBinaryExecuted
 *     ExpDeleteTimer
 *     ExpGetGlobalLocaleSection
 *     ExpGetSystemPlatformBinary
 *     ExpInsertLowLevelTableIntoFreeList
 *     ExpKdPullRemoteFileForUser
 *     ExpQueryBootLoaderMetadata
 *     ExpReadLeapSecondData
 *     ExpReleaseFannedOutPushLockExclusive
 *     ExpReleasePoolListLockExclusive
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
 *     ExpTryAcquireFannedOutPushLockExclusive
 *     ExpUnlockHandleTableExclusive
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
 *     ExReleaseCacheAwarePushLockExclusive
 *     ExReleaseCacheAwarePushLockExclusiveEx
 *     ExReleasePushLockExclusiveEx
 *     ExReleaseTimeRefreshLockExclusive
 *     ExSetLicenseTamperState
 *     ExSvmBeginDeviceReset
 *     ExSvmFinalizeDeviceReset
 *     ExSweepHandleTable
 *     ExTryAcquireAutoExpandPushLockExclusive
 *     ExTryAcquireCacheAwarePushLockExclusiveEx
 *     ExUninitializeDeviceAts
 *     ExUnregisterExtension
 *     ExUuidCreate
 *     ExWakeTimersResume
 *     FlushLookUpTableBucket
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
 *     HvlQuerySetBootPagesInfo
 *     HvpMarkCellDirty
 *     HvUnlockHiveWriter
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
 *     IoRegisterIoTracking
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
 *     KiReleaseDpcCorralLock
 *     KiShouldLogUserModeReturnMismatch
 *     KiStartSavingSupervisorState
 *     KiTpIsExcludedKernelTracepointLocation
 *     KseDriverUnloadImage
 *     KsepCacheUnlock
 *     KsepGetShimsForDriver
 *     KsepIsModuleShimmed
 *     KsepResolveApplicableShimsForDriver
 *     KsepShimDbChanged
 *     KseRegisterShimEx
 *     KseShimDatabaseBootRelease
 *     KseShimDatabaseClose
 *     KseShimDatabaseOpen
 *     KseUnregisterShim
 *     MI_UNLOCK_RELOCATIONS_EXCLUSIVE
 *     MiAddViewsForSection
 *     MiAllocatePartitionId
 *     MiApplyImageHotPatchRequest
 *     MiApplyImportOptimizationToRuntimeDriver
 *     MiChargeSegmentCommit
 *     MiCoalescePlaceholderAllocations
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
 *     MiDeleteVad
 *     MiDereferenceExtendInfo
 *     MiDereferencePerSessionProtos
 *     MiFindSpecialPurposeMemoryTypeByPartition
 *     MiFinishCreateSection
 *     MiFinishVadDeletion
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
 *     MiLoadHotPatchForUserSid
 *     MiLockVadRange
 *     MiManageSubsectionView
 *     MiMapViewOfDataSection
 *     MiMarkSharedImageCfgBits
 *     MiModifiedPageWriter
 *     MiObtainRelocationBits
 *     MiPopulateCfgBitMap
 *     MiPostInsertVad
 *     MiPrivateFixup
 *     MiReleaseKernelCfgLock
 *     MiRemoveFromSystemSpace
 *     MiRemoveSharedCommitNode
 *     MiReserveUserMemory
 *     MiReturnImageBase
 *     MiReturnPartitionPagesToParent
 *     MiSectionDelete
 *     MiSelectImageBase
 *     MiSelectOverflowDllBase
 *     MiSelectRelocationStartHint
 *     MiSetPagesModified
 *     MiSetVadDeleted
 *     MiShutdownSystem
 *     MiSpecialPurposeMemoryChangePrepare
 *     MiSpecialPurposeMemoryRemoved
 *     MiSpecialPurposeMemoryTypeDereference
 *     MiUnlockControlAreaFileObjectExclusive
 *     MiUnlockDriverMappings
 *     MiUnlockDynamicMemoryExclusive
 *     MiUnlockDynamicMemoryNestedExclusive
 *     MiUnlockFileExtentsExclusive
 *     MiUnlockLoaderEntry
 *     MiUnlockNestedVad
 *     MiUnlockPartitionMappedWriter
 *     MiUnlockSystemCacheInit
 *     MiUnlockVad
 *     MiUnlockVadRange
 *     MiUnlockWsSwapExclusive
 *     MiUpControlAreaRefs
 *     MiUpdateSpecialPurposeMemoryCacheEligibility
 *     MiZeroAllPageFiles
 *     MmCommitSessionMappedView
 *     MmCreateShadowMapping
 *     MmDeleteShadowMapping
 *     MmExtendSection
 *     MmGetPageFileForCrashDump
 *     MmLinkJobProcess
 *     MmManagePartitionMoveMemory
 *     MmResourcesAvailable
 *     NormalizationList__Unlock
 *     NtAllocateUuids
 *     NtAlpcSendWaitReceivePort
 *     NtAlpcSetInformation
 *     NtCancelTimer
 *     NtChangeProcessState
 *     NtChangeThreadState
 *     ntoskrnl_20
 *     NtReleaseKeyedEvent
 *     NtSetInformationJobObject
 *     NtSetSystemInformation
 *     NtSetTimerResolution
 *     NtSetUuidSeed
 *     NtTerminateProcess
 *     NtWaitForKeyedEvent
 *     NtWaitForWorkViaWorkerFactory
 *     ObCheckRefTraceProcess
 *     ObClearProcessDeviceMap
 *     ObCloseHandleTableEntry
 *     ObDeassignSecurity
 *     ObDereferenceDeviceMap
 *     ObDereferenceSecurityDescriptor
 *     ObDisableEtwReferenceTrace
 *     ObEnableEtwReferenceTrace
 *     ObpCreateSymbolicLinkName
 *     ObpDeleteSymbolicLinkName
 *     ObpDeregisterObject
 *     ObpFreeWorkItemBlock
 *     ObpPushRefDerefInfo
 *     ObpRegisterObject
 *     ObpSetCurrentProcessDeviceMap
 *     ObpSetDeviceMap
 *     ObpStartRuntimeStackTrace
 *     ObpStopRuntimeStackTrace
 *     ObQueryRefTraceInformation
 *     ObReleaseObjectSecurity
 *     ObSetSecurityDescriptorInfo
 *     PerfDiagpProxyWorker
 *     PfpRpFileKeyUpdate
 *     PfpScenCtxPrefetchAbortSet
 *     PfpScenCtxPrefetchStateSet
 *     PfpScenCtxPrefetchWait
 *     PfpScenCtxQueryScenarioInformation
 *     PfpScenCtxScenarioSet
 *     PfpScenCtxServiceThreadSet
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
 *     PspAllocateThread
 *     PspApplyWorkingSetLimits
 *     PspApplyWorkingSetLimitsToProcess
 *     PspAssignProcessToJob
 *     PspChangeJobMemoryUsageByProcess
 *     PspDeleteCpuPartition
 *     PspDxgExtensionHostCallback
 *     PspEnableProcessOptionalXStateFeatures
 *     PspEnqueueProcessQosChangeNotification
 *     PspInsertThread
 *     PspJobClose
 *     PspPostFreezeOperationWorkEnqueue
 *     PspPostFreezeOperationWorker
 *     PspProcessDynamicEHContinuationTargets
 *     PspProcessDynamicEnforcedAddressRanges
 *     PspProcessQosChangeNotificationWorker
 *     PspRefreshProcessUserPresencePpmPolicyCallback
 *     PspReleasePushLockExclusive
 *     PspReleaseSyscallProviderRegistrationLockExclusive
 *     PspRemoveEnclaveThreadWait
 *     PspRundownSingleProcess
 *     PspSchedulerSharedDataRegionSlotAllocate
 *     PspSchedulerSharedDataRegionSlotFree
 *     PspSetJobIoRateControl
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
 *     PspUnlockJobAssignment
 *     PspUnlockJobListExclusive
 *     PspUnlockJobMemoryLimitsExclusive
 *     PspUnlockJobsAndProcessExclusive
 *     PspUnlockProcessExclusive
 *     PspUnlockProcessListExclusive
 *     PspUnlockQuotaExpansion
 *     PspUnlockQuotaListExclusive
 *     PspUnlockSyscallProviderExclusive
 *     PspUnlockThreadSecurityExclusive
 *     PsTerminateVsmEnclave
 *     PsUpdateActiveProcessAffinity
 *     RtlInsertDynamicUserFunctionTable
 *     RtlLookupAtomInAtomTable
 *     RtlpCSparseBitmapUnlock
 *     RtlpFlsAlloc
 *     RtlpFlsDataCleanup
 *     RtlpFlsFree
 *     RtlpFlsSetValueSlot
 *     RtlpHpAcquireReleaseLockExclusive
 *     RtlpHpReleaseLockExclusive
 *     RtlpHpReleaseQueuedLockExclusive
 *     RtlpHpSegPageRangeCoalesce
 *     RtlpHpSegPageRangeShrink
 *     RtlpReleaseBootStatusLock
 *     RtlpUnlockAtomTable
 *     RtlQueryAtomInAtomTable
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
 *     SleepstudyHelperCreateLibraryEx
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
 *     SshpDereferenceBlocker
 *     SshpSetCollectionActive
 *     SSHSupportReleasePushLockExclusive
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
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 *     UNLOCK_PAGE_TABLE_COMMITMENT
 *     VmpReleasePushLockExclusive
 *     VrpDecrementSiloCount
 *     VrpHandleIoctlLoadDifferencingHiveForHost
 *     VrpHandleIoctlUnloadDifferencingHiveForHost
 *     VrpIncrementSiloCount
 *     VrpUnlockDiffHiveEntry
 *     VrpUnlockJobContextExclusive
 *     VslpLockPagesForTransfer
 *     VslpUnlockPagesForTransfer
 *     WbHeapExecutionUnloadModule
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
 *     KeSetEvent
 *     KiAbConvertWaiterToOwnerEntry
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

int __fastcall ExfTryToWakePushLock(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  signed __int64 Flink; // rdx
  volatile signed __int64 v4; // rtt
  int v5; // esi
  _QWORD *v6; // rcx
  _KEVENT *v7; // rbx
  signed __int64 *p_Blink; // rcx
  bool v9; // zf
  unsigned __int8 CurrentIrql; // di
  struct _LIST_ENTRY *Blink; // rsi
  _QWORD *v12; // rax

  v1 = *a1;
  if ( (*a1 & 7) == 2 )
  {
    Flink = v1 + 4;
    v4 = *a1;
    v1 = _InterlockedCompareExchange64(a1, v1 + 4, v1);
    if ( v4 == v1 )
    {
      v5 = 1;
      while ( 1 )
      {
        while ( (Flink & 1) != 0 )
        {
          v1 = _InterlockedCompareExchange64(a1, Flink - 4, Flink);
          v9 = Flink == v1;
          Flink = v1;
          if ( v9 )
          {
            return v1;
          }
        }
        v6 = (_QWORD *)(Flink & 0xFFFFFFFFFFFFFFF0uLL);
        v7 = *(_KEVENT **)((Flink & 0xFFFFFFFFFFFFFFF0uLL) + 0x20);
        if ( !v7 )
        {
          do
          {
            v12 = v6;
            v6 = (_QWORD *)v6[3];
            v6[5] = v12;
            v7 = (_KEVENT *)v6[4];
          }
          while ( !v7 );
          if ( v6 != (_QWORD *)(Flink & 0xFFFFFFFFFFFFFFF0uLL) )
          {
            *(_QWORD *)((Flink & 0xFFFFFFFFFFFFFFF0uLL) + 0x20) = v7;
          }
        }
        p_Blink = (signed __int64 *)&v7[1].Header.WaitListHead.Blink;
        if ( (v7[2].Header.SignalState & 1) != 0 )
        {
          v1 = *p_Blink;
          if ( *p_Blink )
          {
            break;
          }
        }
        v1 = _InterlockedCompareExchange64(a1, 0LL, Flink);
        v9 = Flink == v1;
        Flink = v1;
        if ( v9 )
        {
          goto LABEL_9;
        }
      }
      *(_QWORD *)((Flink & 0xFFFFFFFFFFFFFFF0uLL) + 0x20) = v1;
      *p_Blink = 0LL;
      _InterlockedAnd64(a1, 0xFFFFFFFFFFFFFFFBuLL);
      v5 = 0;
LABEL_9:
      CurrentIrql = 2;
      if ( *p_Blink )
      {
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          LOBYTE(Flink) = 2;
          LODWORD(v1) = KiRaiseIrqlProcessIrqlFlags(CurrentIrql, Flink);
        }
      }
      if ( !v5 )
      {
        Flink = (signed __int64)v7[2].Header.WaitListHead.Flink;
        if ( Flink )
        {
          LODWORD(v1) = KiAbConvertWaiterToOwnerEntry(
                          *(_QWORD *)(Flink - 88LL * (*(_BYTE *)(Flink + 8) & 0x3F) - 16),
                          Flink,
                          0LL);
        }
      }
      do
      {
        Blink = v7[1].Header.WaitListHead.Blink;
        if ( !_interlockedbittestandreset(&v7[2].Header.SignalState, 1u) )
        {
          LODWORD(v1) = KeSetEvent(v7, 0, 0);
        }
        v7 = (_KEVENT *)Blink;
      }
      while ( Blink );
      if ( CurrentIrql != 2 )
      {
        if ( KiIrqlFlags )
        {
          LOBYTE(Flink) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), Flink);
        }
        LODWORD(v1) = CurrentIrql;
        __writecr8(CurrentIrql);
      }
    }
  }
  return v1;
}
