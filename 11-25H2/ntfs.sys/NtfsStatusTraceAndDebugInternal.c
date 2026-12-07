/*
 * XREFs of NtfsStatusTraceAndDebugInternal
 * Callers:
 *     AddToIndex
 *     AnalysisPass
 *     BinarySearchIndex
 *     DeleteFromIndex
 *     DeleteIndexBuffer
 *     DeleteSimple
 *     DoAction
 *     DriverEntry
 *     FindFirstIndexEntry
 *     FindNextIndexEntry2
 *     GetIndexBuffer
 *     GetSecurityIdFromSecurityDescriptorUnsafe
 *     GetSharedSecurityFromDescriptorUnsafe
 *     InitializeNewTable
 *     InitializeRestartState
 *     InsertSimpleAllocation
 *     InsertSimpleRoot
 *     InsertWithBufferSplit
 *     LookupLcns
 *     MakeRoomForAttribute
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe
 *     MoveAttributeToOwnRecord
 *     NtfsAbortTransaction
 *     NtfsAccessCheck
 *     NtfsAcquireCheckpointSynchronization
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveVcbMounted
 *     NtfsAcquireQuotaControl
 *     NtfsAcquireRange
 *     NtfsAcquireSharedFcb
 *     NtfsAcquireSharedScbForTransaction
 *     NtfsAcquireSharedVcbMounted
 *     NtfsAddAllocation
 *     NtfsAddAllocationForResidentWrite
 *     NtfsAddAttributeAllocation
 *     NtfsAddBadCluster
 *     NtfsAddCachedRun
 *     NtfsAddCachedRunMult
 *     NtfsAddDelayedAllocation
 *     NtfsAddEa
 *     NtfsAddFileEntryToBuffer
 *     NtfsAddIndexEntry
 *     NtfsAddLcnMatchToList
 *     NtfsAddLink
 *     NtfsAddLinkInformationToBuffer
 *     NtfsAddNameToParent
 *     NtfsAddNtfsMcbEntry
 *     NtfsAddOpenAttributeForScb
 *     NtfsAddSparseAllocation
 *     NtfsAddStreamLayoutEntryToBuffer
 *     NtfsAddToAttributeList
 *     NtfsAddToMatchingDeallocatedClusters
 *     NtfsAddToWorkqueInternal
 *     NtfsAddTunneledNtfsOnlyName
 *     NtfsAdvanceMdl
 *     NtfsAllocateBitmapRun
 *     NtfsAllocateClusters
 *     NtfsAllocateClustersPriv
 *     NtfsAllocateCompressionBuffer
 *     NtfsAllocateMftRecord
 *     NtfsAllocateMftReservedRecord
 *     NtfsAllocateRecord
 *     NtfsAllocateRequiredReservedStacks
 *     NtfsAllocateReservedStacks
 *     NtfsAllocateRestartTableFromIndex
 *     NtfsAllocateRestartTableIndex
 *     NtfsAllocBlackboxRegion
 *     NtfsAppendNameToParent
 *     NtfsApplyVirtualDiskPolicy
 *     NtfsAssignSecurity
 *     NtfsAsyncCachedReadRequest
 *     NtfsAsyncFileLevelTrimCompletionRoutine
 *     NtfsAsyncOffloadReadCompletionRoutine
 *     NtfsAsyncOffloadWriteCompletionRoutine
 *     NtfsAttachCorruption_BadClusters
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruption_Connect
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachCorruption_IndexCycle
 *     NtfsAttachCorruption_IndexEntry
 *     NtfsAttachCorruption_IndexOffset
 *     NtfsAttachCorruption_IndexOrder
 *     NtfsAttachCorruption_IndexSort
 *     NtfsAttachCorruption_IndexSubtree
 *     NtfsAttachCorruptionSimple
 *     NtfsBlockMftRecordAllocation
 *     NtfsBootSectorExceptionFilter
 *     NtfsBreakBatchOplock
 *     NtfsBugcheckExceptionFilter
 *     NtfsBuildAlignedMdl
 *     NtfsBuildAttributeString
 *     NtfsBuildBufferedDeviceControlIrp
 *     NtfsBuildCorruptionCtx_CallStack
 *     NtfsBuildCorruptionDescriptionString
 *     NtfsBuildCorruptionDescSimple
 *     NtfsBuildCorruptionSimple
 *     NtfsBuildEaList
 *     NtfsBuildExtendName
 *     NtfsBuildInternalAttributeStreamName
 *     NtfsBuildMappingPairs
 *     NtfsBuildNormalizedName2
 *     NtfsBuildNormalizedNameWithSystemSpecialCases
 *     NtfsBuildRelativeName
 *     NtfsBypassIoEnableAndQuery
 *     NtfsCacheCoherencyFlush
 *     NtfsCachedRead
 *     NtfsCacheSharedSecurityByDescriptor
 *     NtfsCacheSharedSecurityBySecurityId
 *     NtfsCacheSharedSecurityForCreate
 *     NtfsCalculateFcbAllocatedClusterCount
 *     NtfsCalculateQuotaAdjustment
 *     NtfsCallFlushToLsnOnNewStack
 *     NtfsCallQueryStorageTieringClassesIoctl
 *     NtfsCallQueryTieringRegionIoctl
 *     NtfsCallStorageDriver
 *     NtfsCanAdministerVolume
 *     NtfsCancelDeleteUsnJournal
 *     NtfsCancelOverflowRequest
 *     NtfsCancelReadUsnJournal
 *     NtfsCaseSensitiveInfoAccessCheck
 *     NtfsCatchCorruptionExceptionFilter
 *     NtfsChangeAttributeCompression
 *     NtfsChangeAttributeSize
 *     NtfsChangeAttributeValue
 *     NtfsChangeStorageReserveId
 *     NtfsChangeVolumeSize
 *     NtfsCheckExistingFile
 *     NtfsCheckFileForDelete
 *     NtfsCheckFileRecord
 *     NtfsCheckForAvailableSpace
 *     NtfsCheckForSection
 *     NtfsCheckIndexEntryFileReference
 *     NtfsCheckIndexForAddOrDelete
 *     NtfsCheckLocksInZeroRange
 *     NtfsCheckpointAllVolumesWorker
 *     NtfsCheckpointForLogFileFull
 *     NtfsCheckpointForLogFileFullCallout
 *     NtfsCheckpointForVolumeSnapshot
 *     NtfsCheckpointVolume
 *     NtfsCheckpointVolumeForShutdown
 *     NtfsCheckRecordStackUsage
 *     NtfsCheckScbForLinkRemoval
 *     NtfsCheckSecurityFragmentation
 *     NtfsCheckShareAccess
 *     NtfsCheckValidAttributeAccess
 *     NtfsCleanAttributeList
 *     NtfsCleanCheckpoint
 *     NtfsCleanChildFileRecord
 *     NtfsCleanDirectory
 *     NtfsCleanFileAndDirectoryMetadataWorker
 *     NtfsCleanIndexBuffer
 *     NtfsCleanIndexEntry
 *     NtfsCleanIndexRoot
 *     NtfsCleanLogFileMetadata
 *     NtfsCleanQuotaFileMetadata
 *     NtfsCleanupExceptionFilter
 *     NtfsCleanupFailedTransaction
 *     NtfsCleanVolumeMetadata
 *     NtfsClearAndVerifyQuotaIndex
 *     NtfsClearDesiredStorageClass
 *     NtfsClearPerFileQuota
 *     NtfsCloneFileRecord
 *     NtfsCommonCleanup
 *     NtfsCommonCleanupCallout
 *     NtfsCommonCleanupOnNewStack
 *     NtfsCommonClose
 *     NtfsCommonCreate
 *     NtfsCommonCreateCallout
 *     NtfsCommonCreateOnNewStack
 *     NtfsCommonDeviceControl
 *     NtfsCommonDirectoryControl
 *     NtfsCommonDispatchCallout
 *     NtfsCommonDispatchOnNewStack
 *     NtfsCommonFileSystemControl
 *     NtfsCommonFlushBuffers
 *     NtfsCommonFlushBuffersCallout
 *     NtfsCommonLockControl
 *     NtfsCommonPnp
 *     NtfsCommonQueryEa
 *     NtfsCommonQueryInformation
 *     NtfsCommonQueryOpen
 *     NtfsCommonQueryQuota
 *     NtfsCommonQuerySecurityInfo
 *     NtfsCommonQueryVolumeInfo
 *     NtfsCommonRead
 *     NtfsCommonReadCallout
 *     NtfsCommonReadOnNewStack
 *     NtfsCommonSetEa
 *     NtfsCommonSetInformation
 *     NtfsCommonSetInformationCallout
 *     NtfsCommonSetInformationOnNewStack
 *     NtfsCommonSetQuota
 *     NtfsCommonSetSecurityInfo
 *     NtfsCommonSetVolumeInfo
 *     NtfsCommonVolumeOpen
 *     NtfsCommonWrite
 *     NtfsCommonWriteCallout
 *     NtfsCommonWriteOnNewStack
 *     NtfsCompleteCleanupRequest
 *     NtfsCompleteCreateRequest
 *     NtfsCompleteLargeAllocation
 *     NtfsCompressionFilter
 *     NtfsConsolidateAllFileRecords
 *     NtfsConvertToNonresident
 *     NtfsCopyAlignedMdlDataForRead
 *     NtfsCopyFromMdl
 *     NtfsCopyIntoMdl
 *     NtfsCopyReadA
 *     NtfsCopyWriteA
 *     NtfsCorruptionHandling
 *     NtfsCorruptionWorker
 *     NtfsCorruptLogCountRecords
 *     NtfsCorruptLogDecideCorruptionBatch
 *     NtfsCorruptLogDeleteRecords
 *     NtfsCorruptLogPeekRecord
 *     NtfsCorruptLogPurgeRecords
 *     NtfsCorruptLogPutRecord
 *     NtfsCorruptLogReadRecord
 *     NtfsCorruptLogSkipRecord
 *     NtfsCorruptLogWriteRecord
 *     NtfsCreateAttribute
 *     NtfsCreateAttributeWithAllocation
 *     NtfsCreateAttributeWithValue
 *     NtfsCreateCorruptLog
 *     NtfsCreateFcb
 *     NtfsCreateFileLock
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateLcb
 *     NtfsCreateNewFile
 *     NtfsCreateOffloadIoContext
 *     NtfsCreateOrGetObjectId
 *     NtfsCreatePosixDeleteHandleForMemoryMappedFile
 *     NtfsCreateRootFcb
 *     NtfsCreateUsnJournal
 *     NtfsDeallocateClusters
 *     NtfsDeallocateCompressionBuffer
 *     NtfsDeallocateMftRecord
 *     NtfsDeallocateRecord
 *     NtfsDefineStorageReserve
 *     NtfsDefragFile
 *     NtfsDefragFileInternal
 *     NtfsDeleteAllocation
 *     NtfsDeleteAllocationFromRecord
 *     NtfsDeleteAllocationInternal
 *     NtfsDeleteAttributeAllocation
 *     NtfsDeleteAttributeRecord
 *     NtfsDeleteEa
 *     NtfsDeleteFile
 *     NtfsDeleteFromAttributeList
 *     NtfsDeleteIndexEntry
 *     NtfsDeleteObjectId
 *     NtfsDeleteObjectIdInternal
 *     NtfsDeleteQuotaIndices
 *     NtfsDeleteReparsePoint
 *     NtfsDeleteStorageReserve
 *     NtfsDeleteStorageReserveWorker
 *     NtfsDeleteUnusedIds
 *     NtfsDeleteUsnJournal
 *     NtfsDeleteUsnSpecial
 *     NtfsDeleteUsnWorker
 *     NtfsDetermineCorruptLogRecordSegments
 *     NtfsDetermineTransactionType
 *     NtfsDetermineVirtualDisk
 *     NtfsDeviceIoControl
 *     NtfsDeviceIoControl2
 *     NtfsDeviceIoControlAsync
 *     NtfsDeviceIoControlAsync3
 *     NtfsDismountVolume
 *     NtfsDissectName
 *     NtfsDoesDirHaveCaseDifferingNames
 *     NtfsEdpKeysStateWnfCallback
 *     NtfsEdpPolicyChangedWnfCallback
 *     NtfsEncryptDecryptOnline
 *     NtfsEncryptionCreateCallback
 *     NtfsEncryptionFsctl
 *     NtfsEncryptionKeyCtl
 *     NtfsEncryptionKeyCtlWalker
 *     NtfsEnforceReservation
 *     NtfsEnumerateUsnData
 *     NtfsEvalSmartTrimState
 *     NtfsEventLogCorruption
 *     NtfsExceptionFilter
 *     NtfsExpandHashTable
 *     NtfsExtendBitmap
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsExtendRestartTable
 *     NtfsFastIoCheckIfPossibleInternal
 *     NtfsFastLock
 *     NtfsFastUnlockAll
 *     NtfsFastUnlockAllByKey
 *     NtfsFastUnlockSingle
 *     NtfsFileInfoExceptionFilter
 *     NtfsFileLevelTrim
 *     NtfsFillIrpBuffer
 *     NtfsFillMdl
 *     NtfsFillStatInfoFromMftRecord
 *     NtfsFillVcbVolumeGuid
 *     NtfsFillVcbVolumeName
 *     NtfsFilterCallbackAcquireForCreateSection
 *     NtfsFindBySidWorker
 *     NtfsFindFilesOwnedBySid
 *     NtfsFindInFileRecord
 *     NtfsFindNameViaFlags
 *     NtfsFindPrefix
 *     NtfsFindStartingNode
 *     NtfsFinishBuffers
 *     NtfsFixDataError
 *     NtfsFlushAllTrimHintsForDismountExceptionFilter
 *     NtfsFlushBootCritical
 *     NtfsFlushCacheCallout
 *     NtfsFlushCacheOnNewStack
 *     NtfsFlushDiskCache
 *     NtfsFlushFcbFileRecords
 *     NtfsFlushLsnStreamsWorker
 *     NtfsFlushStreamThroughCache
 *     NtfsFlushVolume
 *     NtfsFlushVolumeExceptionFilter
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsFlushVolumeMultiThreadFcbWalker
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker
 *     NtfsFormatCorruptLog
 *     NtfsFreeBitmapRun
 *     NtfsFreeBlackboxRegion
 *     NtfsFreeRecentlyDeallocated
 *     NtfsFsdCleanup
 *     NtfsFsdClose
 *     NtfsFsdCreate
 *     NtfsFsdDeviceControl
 *     NtfsFsdDispatchSwitch
 *     NtfsFsdFlushBuffers
 *     NtfsFsdPnp
 *     NtfsFsdRead
 *     NtfsFsdSetInformation
 *     NtfsFsdShutdown
 *     NtfsFsdWrite
 *     NtfsFsLimitationWorker
 *     NtfsFspCloseInternal
 *     NtfsFspDispatch
 *     NtfsFsQuotaQueryInfo
 *     NtfsFsQuotaSetInfo
 *     NtfsGenerateDosName
 *     NtfsGetAllocatedClustersCount
 *     NtfsGetBootAreaInfo
 *     NtfsGetCallersUserId
 *     NtfsGetCompression
 *     NtfsGetDelayedAllocation
 *     NtfsGetDiskGeometry
 *     NtfsGetIndexBufferExceptionFilter
 *     NtfsGetIoAtEof
 *     NtfsGetLastVcnForNewMappingPairSize
 *     NtfsGetMftRecord
 *     NtfsGetObjectId
 *     NtfsGetObjectIdExtendedInfo
 *     NtfsGetObjectIdInternal
 *     NtfsGetOriginalVolumeStableGuid
 *     NtfsGetOwnerId
 *     NtfsGetPurgeKernelEAState
 *     NtfsGetRepairState
 *     NtfsGetReparsePoint
 *     NtfsGetReparsePointValue
 *     NtfsGetRetrievalPointerBase
 *     NtfsGetRetrievalPointers
 *     NtfsGetSfioReservation
 *     NtfsGetStatistics
 *     NtfsGetStatisticsEx
 *     NtfsGetStorageAtomicityMode
 *     NtfsGetVolumeBitmap
 *     NtfsGetVolumeData
 *     NtfsGlobalCorruptionHandling
 *     NtfsGlobalSdUpdate
 *     NtfsGrowLookupStack
 *     NtfsGrowMcbArray
 *     NtfsGrowStandardInformation
 *     NtfsHandlePagingFile
 *     NtfsHoldIrpForNewLength
 *     NtfsInheritStorageReserveId
 *     NtfsInitializeCompatibilityModeKeyPath
 *     NtfsInitializeCorruptionLru
 *     NtfsInitializeCorruptionReference
 *     NtfsInitializeCorruptLog
 *     NtfsInitializeDaxVcb
 *     NtfsInitializeDevice
 *     NtfsInitializeExtendDirectory
 *     NtfsInitializeFileInDirectory
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeNtfsData
 *     NtfsInitializeObjectIdFile
 *     NtfsInitializeQuotaFile
 *     NtfsInitializeQuotaIndex
 *     NtfsInitializeRecordAllocation
 *     NtfsInitializeRepairLog
 *     NtfsInitializeReparseFile
 *     NtfsInitializeReservedBuffer
 *     NtfsInitializeSecurity
 *     NtfsInitializeTornWriteLru
 *     NtfsInitializeVcb
 *     NtfsInitializeViewIndexSearchKey
 *     NtfsInitiateFileMetadataOptimization
 *     NtfsInitiateRepair
 *     NtfsInsertCachedLcnAtIndex
 *     NtfsIoCallSelf
 *     NtfsIoCallSelfFsCtrl
 *     NtfsIsCompressionUnitFullySparse
 *     NtfsIsPosixRenameAllowed
 *     NtfsIsReparseRequired
 *     NtfsIssueBypassIo
 *     NtfsIsTransactionCommitted
 *     NtfsIsVolumeDirty
 *     NtfsIsVolumeMounted
 *     NtfsIterateMft
 *     NtfsLoadAddOns
 *     NtfsLockFileRange
 *     NtfsLockSystemFilePages
 *     NtfsLockUserBuffer
 *     NtfsLockVolume
 *     NtfsLockVolumeInternal
 *     NtfsLogEvent
 *     NtfsLogTornWrite
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsLookupModuleForAddress
 *     NtfsLookupObjectId
 *     NtfsLookupOpenReparseEcp
 *     NtfsLookupPrimaryLink
 *     NtfsLookupRealAllocationInternal
 *     NtfsLookupStreamFromCluster
 *     NtfsLowResourcesExceptionFilter
 *     NtfsManageBypassIo
 *     NtfsMapAttributeValue
 *     NtfsMapExistingEas
 *     NtfsMapOrPinPageInBitmap
 *     NtfsMapStream
 *     NtfsMapUserBuffer
 *     NtfsMarkHandle
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing
 *     NtfsMarkUserLimit
 *     NtfsMarkVolumeDirty
 *     NtfsMasterIrpAsyncCompletionRoutine
 *     NtfsMasterIrpSyncCompletionRoutine
 *     NtfsMdlReadA
 *     NtfsMergeFileRecords
 *     NtfsMergeFileRecords2
 *     NtfsModifyAttributeFlags
 *     NtfsModifySecurity
 *     NtfsMountVolume
 *     NtfsMoveAllocationRange
 *     NtfsMoveLcb
 *     NtfsMoveLinkToNewDir
 *     NtfsMoveMcb
 *     NtfsMoveMcbPartition
 *     NtfsMoveQuotaOwner
 *     NtfsNameIsStillPresent
 *     NtfsNonCachedIo
 *     NtfsNonCachedResidentRead
 *     NtfsNonCachedUsaWrite
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsNotifyAccessCheck
 *     NtfsNotifyChangeDirectory
 *     NtfsOffloadRead
 *     NtfsOffloadWrite
 *     NtfsOnDiskFull
 *     NtfsOnFsLimitation
 *     NtfsOpenAttribute
 *     NtfsOpenAttributeCheck
 *     NtfsOpenAttributeInExistingFile
 *     NtfsOpenExistingAttr
 *     NtfsOpenExistingEncryptedStream
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFcbById
 *     NtfsOpenFile
 *     NtfsOpenNewAttr
 *     NtfsOpenSubdirectory
 *     NtfsOpenSystemFile
 *     NtfsOplockComplete
 *     NtfsOplockRequest
 *     NtfsOverwriteAttr
 *     NtfsPagingFileIoWithNoAllocation
 *     NtfsParseName
 *     NtfsPcwGetVolumeName
 *     NtfsPerformDismountOnVcb
 *     NtfsPerformHotFix
 *     NtfsPerformOptimisticFlush
 *     NtfsPerformPrefetch
 *     NtfsPerformVerify
 *     NtfsPerformVerifyDiskRead
 *     NtfsPerformVerifyOperation
 *     NtfsPingVolume
 *     NtfsPinMappedData
 *     NtfsPinMftRecord
 *     NtfsPinStream
 *     NtfsPlanComplexIoRuns
 *     NtfsPnpCallbackRoutine
 *     NtfsPostAsyncRepairRequest
 *     NtfsPostBlackboxSlowIoRecord
 *     NtfsPostCorruptionWorkItem
 *     NtfsPostCreateCallout
 *     NtfsPostCreateOnNewStack
 *     NtfsPostRemoveBlackboxRecord
 *     NtfsPostRepairRequest
 *     NtfsPostRequest
 *     NtfsPostScanBitmapEvent
 *     NtfsPreAllocateClusters
 *     NtfsPrefetchFile
 *     NtfsPreloadAllocationInternal
 *     NtfsPrepareBitmapCacheForKSR
 *     NtfsPrepareBuffers
 *     NtfsPrepareComplexBuffers
 *     NtfsPrepareCompressedWriteBuffer
 *     NtfsPrepareForDelete
 *     NtfsPrepareForUpdateDuplicate
 *     NtfsPrepareMdlWriteA
 *     NtfsPreparePinWriteStream
 *     NtfsPrepareQueryEa
 *     NtfsPrepareSimpleBuffers
 *     NtfsPrepareToShrinkFileSize
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessCorruptLogRecord
 *     NtfsProcessException
 *     NtfsProcessExceptionFilter
 *     NtfsProcessRepairVerbConnect
 *     NtfsProcessRepairVerbFRSAllocate
 *     NtfsProcessRepairVerbIndexEntry
 *     NtfsProcessRepairVerbInvalidSid
 *     NtfsProcessRepairVerbOrphanChildFRS
 *     NtfsProcessTreeForRename
 *     NtfsPutBlackboxRecord
 *     NtfsQueryAllocatedRanges
 *     NtfsQueryAlternateNameInfo
 *     NtfsQueryBadRanges
 *     NtfsQueryCachedRuns
 *     NtfsQueryCompressedFileSize
 *     NtfsQueryDaxExtentsInternal
 *     NtfsQueryDirectAccessExtents
 *     NtfsQueryDirectory
 *     NtfsQueryEaIndexSpecified
 *     NtfsQueryEaSimpleScan
 *     NtfsQueryEaUserEaList
 *     NtfsQueryFileLayout
 *     NtfsQueryFileLayoutWorker
 *     NtfsQueryFileMetadataOptimization
 *     NtfsQueryFileRegions
 *     NtfsQueryFileRegionsAlignment
 *     NtfsQueryFsControlInfo
 *     NtfsQueryGlobalCorruptionState
 *     NtfsQueryInformationForCreate
 *     NtfsQueryInformationForQueryOpen
 *     NtfsQueryLinksInfo
 *     NtfsQueryLxMetadataEa
 *     NtfsQueryModuleInformation
 *     NtfsQueryNameInfo
 *     NtfsQueryPersistentVolumeState
 *     NtfsQueryRegionInfo
 *     NtfsQueryRetrievalPointers
 *     NtfsQuerySecurity
 *     NtfsQueryStandardInfo
 *     NtfsQueryStorageClasses
 *     NtfsQueryStoragePoolAvailableAllocation
 *     NtfsQueryStorageReserve
 *     NtfsQueryTieringRegionInfo
 *     NtfsQueryUsnJournal
 *     NtfsQueryValueKey
 *     NtfsQueryViewIndex
 *     NtfsQueryVolumeCorruptionState
 *     NtfsQueryVolumeNumaInfo
 *     NtfsRaiseLastFlushError
 *     NtfsRaiseStatusInternal
 *     NtfsReadAheadCachedBitmap
 *     NtfsReadBootSector
 *     NtfsReadFileRecord
 *     NtfsReadFileUsnData
 *     NtfsReadFromPlex
 *     NtfsReadMftExceptionFilter
 *     NtfsReadMftRecord
 *     NtfsReadRawEncrypted
 *     NtfsReadUsnJournal
 *     NtfsReadUsnWorker
 *     NtfsReallocateRange
 *     NtfsReallocateReservedCompressionBuffers
 *     NtfsReallocateReservedUsaBuffer
 *     NtfsRearrangeFile
 *     NtfsRedoAttribute
 *     NtfsRegisterForKSR
 *     NtfsRegistryOpenDeepestPath
 *     NtfsReleaseRangeInternal
 *     NtfsRemoveDataAttributes
 *     NtfsRemoveLink
 *     NtfsRemoveLinkViaFlags
 *     NtfsRemoveNtfsMcbEntry
 *     NtfsRemoveReparsePoint
 *     NtfsRemoveSupersededTarget
 *     NtfsRenameAttributePriv
 *     NtfsRenameLcb
 *     NtfsRenameLinkInDir
 *     NtfsRenameToPrivateDir
 *     NtfsRepairCopies
 *     NtfsRepairCopiesInternal
 *     NtfsRepairDeleteIndexEntryByFileReference
 *     NtfsRepairItem
 *     NtfsRepairLogExpandMsgs
 *     NtfsRepairLogGetMsg
 *     NtfsRepairObjectId
 *     NtfsRepairPerFileQuota
 *     NtfsRepairQuotaIndex
 *     NtfsRepairRecoverOrphanFile
 *     NtfsRepairRedirect
 *     NtfsRepairStorageReserve
 *     NtfsRepairStorageReserveWorker
 *     NtfsRepairWriteEvent
 *     NtfsRepairWriteEventWithLimit
 *     NtfsRepairWriteResumedEvent
 *     NtfsReplaceAttribute
 *     NtfsReportDirNotify
 *     NtfsResetVolsnapBehaviorForVolume
 *     NtfsResidentWrite
 *     NtfsResizeCorruptionBuffer
 *     NtfsResizeCorruptLog
 *     NtfsRestartChangeMapping
 *     NtfsRestartDeleteSimpleRoot
 *     NtfsRestartIndexEnumeration
 *     NtfsRestartUsnJournalPriv
 *     NtfsRestartUsnJournalWorker
 *     NtfsRestartVolume
 *     NtfsRestoreCachedRunsOnKsr
 *     NtfsRestoreScbSnapshots
 *     NtfsRetrieveOtherFileName
 *     NtfsRunIsClearOrSet
 *     NtfsSaveQuotaFlags
 *     NtfsSaveQuotaFlagsSafe
 *     NtfsScanEntireBitmap
 *     NtfsScanForFreeInstance
 *     NtfsScanMftBitmap
 *     NtfsScrubData
 *     NtfsScrubDataInternal
 *     NtfsScrubDsmAction
 *     NtfsSdsCompactionWorker
 *     NtfsSendBypassIoctl
 *     NtfsSendBypassQueryFsctl
 *     NtfsSendCachedRunsStatEvent
 *     NtfsSendFileTypeNotification
 *     NtfsSendGlobalCorruptionActionEvent
 *     NtfsSendLogEvent
 *     NtfsSendSdsCompactionEvent
 *     NtfsSendTPMapBitNotSetEvent
 *     NtfsSendTrimRequestToStorage
 *     NtfsSendUnusedClustersHint
 *     NtfsSendVolumeCorruptionActionEvent
 *     NtfsSetAllocationInfo
 *     NtfsSetAndGetVolumeTimes
 *     NtfsSetBasicInfo
 *     NtfsSetBitmapBits
 *     NtfsSetBootloaderAccessed
 *     NtfsSetBothCacheSizes
 *     NtfsSetBreakOnCorrupt
 *     NtfsSetCaseSensitiveInfo
 *     NtfsSetCcFileSizes
 *     NtfsSetCompression
 *     NtfsSetCorruptLogVdl
 *     NtfsSetDaxAllocAlignmentHint
 *     NtfsSetDesiredStorageClass
 *     NtfsSetDesiredStorageClassInfo
 *     NtfsSetDispositionInfo
 *     NtfsSetEncryption
 *     NtfsSetEndOfFileInfo
 *     NtfsSetExtendedDasdIo
 *     NtfsSetFsLabelInfo
 *     NtfsSetFsVolumeObjectIdInfo
 *     NtfsSetInformationOplockComplete
 *     NtfsSetKnownFolderInfo
 *     NtfsSetLinkInfo
 *     NtfsSetObjectId
 *     NtfsSetObjectIdExtendedInfo
 *     NtfsSetObjectIdExtendedInfoInternal
 *     NtfsSetObjectIdInternal
 *     NtfsSetPersistentVolumeState
 *     NtfsSetPositionInfo
 *     NtfsSetPurgeFailureMode
 *     NtfsSetRenameInfo
 *     NtfsSetRepairState
 *     NtfsSetReparsePoint
 *     NtfsSetReparsePointEx
 *     NtfsSetReparsePointInternal
 *     NtfsSetSfioReservation
 *     NtfsSetShortNameBehavior
 *     NtfsSetShortNameInfo
 *     NtfsSetSparse
 *     NtfsSetStorageReserveIdInfo
 *     NtfsSetTotalAllocatedField
 *     NtfsSetTPMap
 *     NtfsSetTunneledData
 *     NtfsSetupPagingFileEncryption
 *     NtfsSetupUsnJournal
 *     NtfsSetupWatchForRegistryChanges
 *     NtfsSetValidDataLengthInfo
 *     NtfsSetZeroOnDeallocate
 *     NtfsShuffleFile
 *     NtfsSparseOverAllocate
 *     NtfsSpotFixCorruption
 *     NtfsSpotVerifyExpiryWorker
 *     NtfsStartCorruptLog
 *     NtfsStopLogFile
 *     NtfsStoreSecurityDescriptor
 *     NtfsStreamRename
 *     NtfsSwapMcbs
 *     NtfsSynchronizeBootSectors
 *     NtfsTeardownFromLcb
 *     NtfsTelemetryPeriodicVolume
 *     NtfsTestCorruptionLru
 *     NtfsTestTornWriteLru
 *     NtfsToggleTraceVolume
 *     NtfsTriggerFullChkdsk
 *     NtfsTriggerProactiveScan
 *     NtfsTriggerSpotVerify
 *     NtfsTryOpenFcb
 *     NtfsUnlockVolume
 *     NtfsUnlockVolumeInternal
 *     NtfsUntriggerProactiveScan
 *     NtfsUpdateAttributeListLastCompactedSize
 *     NtfsUpdateBackingFileObject
 *     NtfsUpdateCorruptLogHeader
 *     NtfsUpdateDuplicateInfo
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateFileNameFlags
 *     NtfsUpdateFileNameInIndex
 *     NtfsUpdateFileNameInParent
 *     NtfsUpdateFileQuota
 *     NtfsUpdateIndexScbFromAttribute
 *     NtfsUpdateNormalizedName
 *     NtfsUpdateQuotaDefaults
 *     NtfsUpdateRecordAllocationContext
 *     NtfsUpdateRepairConfigurationFlags
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateScbFromMemory
 *     NtfsUpdateSecurityIndexes
 *     NtfsUpdateStandardInformation
 *     NtfsUpdateTieringInfo
 *     NtfsUpdateTPInfo
 *     NtfsUpgradeAttributeDefTable
 *     NtfsUpgradeFileSecurity
 *     NtfsUpgradeSecurity
 *     NtfsUserDataAccessExceptionFilter
 *     NtfsUserFsRequest
 *     NtfsUsnTrackModifiedRanges
 *     NtfsValidateCorruptLogInfo
 *     NtfsVerifyAndFixAllocationsForBadFRS
 *     NtfsVerifyAndFixAllocationsForFRSAllocate
 *     NtfsVerifyAndFixFileNamesInIndices
 *     NtfsVerifyAndFixMftBitmap
 *     NtfsVerifyCorruption
 *     NtfsVerifyFileRecordIsNotInUse
 *     NtfsVerifyOwnerIndex
 *     NtfsVerifyVolumeRequest
 *     NtfsVolumeDasdIo
 *     NtfsVolumeNameChangeWorker
 *     NtfsWaitForRepair
 *     NtfsWalkAndUpdateSecurityStream
 *     NtfsWalkDownTreeOnDisk
 *     NtfsWalkUpTree
 *     NtfsWriteBootSector
 *     NtfsWriteBytes
 *     NtfsWriteCorruptLogHeaderUnit
 *     NtfsWriteEtwEvent
 *     NtfsWriteFcbUsnRecordToJournal
 *     NtfsWriteFileSizes
 *     NtfsWriteLog
 *     NtfsWriteRawEncrypted
 *     NtfsWriteRawExceptionFilter
 *     NtfsWriteUsnCloseRecord
 *     NtfsWriteUsnReason
 *     NtfsWriteZerosToPages
 *     NtfsWriteZerosToPagesWorker
 *     NtfsZeroDataInCache
 *     NtfsZeroDaxRangeInternal
 *     NtfsZeroDaxRangeInternalWorker
 *     NtfsZeroDaxRangeMultiThread
 *     NtfsZeroEndOfSectorNonCached
 *     NtfsZeroRange
 *     NtfsZeroRangeInStream
 *     NtOfsAddRecords
 *     NtOfsCreateAttributeEx
 *     NtOfsFindLastRecord
 *     NtOfsFindRecord
 *     NtOfsLookupSecurityDescriptorInIndex
 *     NtOfsMatchSecurityHash
 *     NtOfsMatchUlongExact
 *     NtOfsPostNewLength
 *     NtOfsPutData
 *     NtOfsReadRecords
 *     NtOfsRegisterCallBacks
 *     NtOfsSetLength
 *     NtOfsUpdateRecord
 *     NtOfsWaitForNewLength
 *     OpenAttributeForRestart
 *     OpenAttributesForRestart
 *     PageUpdateAnalysis
 *     PinAttributeForRestart
 *     PruneIndex
 *     PushIndexRoot
 *     ReadIndexBuffer
 *     ReadRestartTable
 *     RedoPass
 *     SplitFileRecord
 *     TxfActOnFile
 *     TxfActOnFileExceptionFilter
 *     TxfAddLogRecAlignment
 *     TxfAddRemoveLinkOnAbortRecovery
 *     TxfAddTxfDataAttributeInternal
 *     TxfAddTxfFcbToNoRenameList
 *     TxfAddUnicodeStringToLogRec
 *     TxfAdvanceBaseLsn
 *     TxfAllocateAndStoreNameForTxfLogging
 *     TxfAllocateCachedHandle
 *     TxfAllocateFullFilePathForChangeNotify
 *     TxfAllocateTableSpace
 *     TxfAsyncCheckpoint
 *     TxfBuildNameWalkUpFunction
 *     TxfCheckForLockConflict
 *     TxfCheckPathComponent
 *     TxfCheckQuotaForTopsAllocation
 *     TxfCheckTargetForRename
 *     TxfCleanTxfDir
 *     TxfClearAllSavepoints
 *     TxfClearDir
 *     TxfClearSavepoint
 *     TxfClearTxfDataAttribute
 *     TxfCLRAndUndoWriteFile
 *     TxfConvertMungedNameToTxfFileId
 *     TxfConvertRmPoliciesToClfsPolicies
 *     TxfConvertRmStartFailureStatusCode
 *     TxfCreateBackupAttr
 *     TxfCreateNewRMGuid
 *     TxfCreateTmInstance
 *     TxfCreateTxfFoForDefaultReader
 *     TxfCreateTxfScb
 *     TxfCreateTxfVscb
 *     TxfDeleteIsoNamesForTransaction
 *     TxfDeleteLinks
 *     TxfDoAddRemoveNameWork
 *     TxfDoModifySecurityWork
 *     TxfDoSetShortNameWork
 *     TxfDoWriteFileLogging
 *     TxfExtendTopsStream
 *     TxfFlushAndInvalidateExistingStructures
 *     TxfFlushToLsnCallout
 *     TxfFlushUndoPriorToDiskWrite
 *     TxfFreezeRmForSnapshot
 *     TxfFsctl
 *     TxfFsctlCreateMiniversion
 *     TxfFsctlCreateSecondaryRm
 *     TxfFsctlGetMetadataInfo
 *     TxfFsctlGetTransactedVersion
 *     TxfFsctlListTransactions
 *     TxfFsctlListTransLockedFiles
 *     TxfFsctlModifyRm
 *     TxfFsctlQueryRmInformation
 *     TxfFsctlReadBackupInformation
 *     TxfFsctlRollforwardRedo
 *     TxfFsctlRollforwardUndo
 *     TxfFsctlSavepoint
 *     TxfFsctlStartRm
 *     TxfFsctlTransactionActive
 *     TxfFsctlWriteBackupInformation
 *     TxfGetImplicitTrans
 *     TxfGetTransactionRequest
 *     TxfHandleRecoveryError
 *     TxfInitializeRootDirScb
 *     TxfInitializeStreamIsoInfo
 *     TxfInitializeTopsStream
 *     TxfInitializeTxfDir
 *     TxfInitializeTxfSystemDirectory
 *     TxfInitializeVolume
 *     TxfInsertIsoNames
 *     TxfKtmNotification
 *     TxfLogModifySecurityRecord
 *     TxfLogPriorToWrite
 *     TxfMakeSpaceInStreamIsoInfo
 *     TxfMarkObjectAsClfsLog
 *     TxfMarshalTransactionForCreate
 *     TxfMatchIsoNames
 *     TxfMatchPageRange
 *     TxfMdlExceptionFilter
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings
 *     TxfMoveAttrInternal
 *     TxfMoveAttrToDifferentFile
 *     TxfNewFileCreate
 *     TxfOpenByNameInParentWithHandle
 *     TxfOpenByNameInParentWithHandleCache
 *     TxfOpenFileCheckId
 *     TxfOpenFileCheckIdNoncached
 *     TxfOpenFileProcessing
 *     TxfOpenNamedAttribute
 *     TxfOverwriteAttribute
 *     TxfPrepareFileForPotentialTxLinkDelete
 *     TxfPrepareFileForTxfLogging
 *     TxfPrepareToMoveAttribute
 *     TxfPrepareToRenameDirectoryOnRollback
 *     TxfProcessCancelList
 *     TxfProcessRedoCancelRecord
 *     TxfRaiseBoundsCheckFailure
 *     TxfRaiseOnTempTransLock
 *     TxfReadFileNonCached
 *     TxfReadTopsMetadataStream
 *     TxfReadTxfDataAttribute
 *     TxfReadVersion
 *     TxfRebuildNamespaceIsolationDuringRecovery
 *     TxfRedoAddFileName
 *     TxfRedoAddTxfFileId
 *     TxfRedoCreateAttr
 *     TxfRedoCreateBackupFile
 *     TxfRedoCreateNewFile
 *     TxfRedoDeleteFile
 *     TxfRedoMoveAttr
 *     TxfRedoRemoveAttr
 *     TxfRedoRenameStream
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfRedoUndoFileRename
 *     TxfRedoUndoMoveReparsePoint
 *     TxfRedoWriteFile
 *     TxfReferenceTransactionForIsolation
 *     TxfReserveSpaceForAbortPriv
 *     TxfResetRm
 *     TxfResolveShortNameConflict
 *     TxfRollbackToSavepoint
 *     TxfRollforwardRedo
 *     TxfRollforwardUndo
 *     TxfSatisfyFlushForTopsRange
 *     TxfSavepointProcessing
 *     TxfScaleLogSize
 *     TxfScanForHighestTxfFileId
 *     TxfScavengeTxfIds
 *     TxfSetAttrSize
 *     TxfSetSavepoint
 *     TxfSetUpNtfsPtrs
 *     TxfSetupTransactionContextForCreate
 *     TxfSetupTransactionContextFromCcb
 *     TxfShutdownRm
 *     TxfStartRm
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink
 *     TxfTransAddTxfScbToPendingList
 *     TxfTransDoNextRedo
 *     TxfTransDoNextUndo
 *     TxfTransMgrPrepareCommit
 *     TxfTransMgrSearchAddTrans
 *     TxfTransSetAttrSizes
 *     TxfTransSwitchLoggingMode
 *     TxfTransWriteLogArray
 *     TxfTryToGrowTops
 *     TxfUndoAddFileName
 *     TxfUndoAddTxfFileId
 *     TxfUndoCreateAttr
 *     TxfUndoCreateBackupFile
 *     TxfUndoCreateNewFile
 *     TxfUndoDeleteFile
 *     TxfUndoModifySecurityFile
 *     TxfUndoMoveAttr
 *     TxfUndoRenameStream
 *     TxfUndoTempBitChangeFile
 *     TxfUpdateTopsExceptionFilter
 *     TxfUpdateTopsMetadataStream
 *     TxfUpdateTxfDataAttributeMembers
 *     TxfWaitForEnlistmentCompletion
 *     TxfWriteAttributeLogRecord
 *     TxfWriteMoveAttrLogRecord
 *     TxfWriteUsnRecordsAtCommit
 *     TxfWriteUsnRecordsAtCommitHelper
 *     TxfZeroTopsPages
 *     UndoPass
 *     UpdateAttributeListEntry
 * Callees:
 *     McTemplateU0qdda_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 */

__int64 __fastcall NtfsStatusTraceAndDebugInternal(_LIST_ENTRY *Blink, unsigned int a2, unsigned int a3)
{
  _KTHREAD *CurrentThread; // r14
  PEPROCESS ThreadProcess; // rax
  const char *ProcessImageFileName; // rax
  PIRP TopLevelIrp; // rsi
  unsigned int v10; // esi
  unsigned int v11; // esi
  int v12; // esi
  unsigned int v13; // ebp
  __int64 result; // rax
  int v15; // eax
  bool v16; // cf
  const EVENT_DESCRIPTOR *v17; // rdx
  PEPROCESS CurrentProcess; // rax
  const char *v19; // rax
  STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF

  DestinationString = 0LL;
  CurrentThread = KeGetCurrentThread();
  ThreadProcess = PsGetThreadProcess(CurrentThread);
  if ( ThreadProcess )
  {
    ProcessImageFileName = (const char *)PsGetProcessImageFileName((__int64)ThreadProcess);
    RtlInitAnsiString(&DestinationString, ProcessImageFileName);
  }
  if ( Blink )
  {
    Blink = Blink[8].Blink;
  }
  else
  {
    TopLevelIrp = IoGetTopLevelIrp();
    if ( IoWithinStackLimits((ULONG_PTR)TopLevelIrp, 0x28uLL)
      && ((unsigned __int8)TopLevelIrp & 3) == 0
      && *(_DWORD *)(&TopLevelIrp->Size + 1) == 1397118030 )
    {
      Blink = TopLevelIrp->ThreadListEntry.Flink;
    }
  }
  if ( (a2 & 0x80000000) == 0 )
  {
    if ( (!Blink || ((__int64)Blink[1].Flink & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10000) != 0 )
    {
      McTemplateU0qdda_EtwWriteTransfer(
        DestinationString.Length,
        &debug_c368,
        HIWORD(a3),
        (unsigned __int16)a3,
        a2,
        DestinationString.Length,
        (__int64)DestinationString.Buffer);
    }
    v10 = a2 >> 30;
  }
  else
  {
    v10 = a2 >> 30;
    if ( a2 >> 30 != 2 )
    {
      if ( v10 != 3
        || Blink && ((__int64)Blink[1].Flink & 0x100000) != 0
        || (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80000) == 0 )
      {
        goto LABEL_14;
      }
      v17 = (const EVENT_DESCRIPTOR *)&debug_c407;
LABEL_43:
      McTemplateU0qdda_EtwWriteTransfer(
        DestinationString.Length,
        v17,
        HIWORD(a3),
        (unsigned __int16)a3,
        a2,
        DestinationString.Length,
        (__int64)DestinationString.Buffer);
      goto LABEL_14;
    }
    if ( (!Blink || ((__int64)Blink[1].Flink & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40000) != 0 )
    {
      v17 = (const EVENT_DESCRIPTOR *)&debug_c390;
      goto LABEL_43;
    }
  }
LABEL_14:
  if ( (a2 & 0x20000000) != 0 )
  {
    goto LABEL_19;
  }
  if ( (a2 & 0xFFF0000) >= 0xF00000 )
  {
LABEL_28:
    v12 = (unsigned __int16)a3;
    v13 = HIWORD(a3);
    DbgPrintEx(3u, 0, "th%p %x at %02x:%i is an invalid return code\n", CurrentThread, a2, v13, v12);
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"NTFS received or is about to return an invalid status value");
    goto LABEL_20;
  }
  if ( !v10 )
  {
    v15 = 0;
    v16 = (unsigned __int16)a2 < 0x400u;
    goto LABEL_36;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v15 = 0;
    v16 = (unsigned __int16)a2 < 0x900u;
LABEL_36:
    LOBYTE(v15) = v16;
    if ( v15 )
    {
      goto LABEL_19;
    }
    goto LABEL_28;
  }
  if ( v11 == 1 && (a2 & 0xFFF0000) != 0x70000 && (unsigned __int16)a2 >= 0x400u )
  {
    goto LABEL_28;
  }
LABEL_19:
  LOWORD(v12) = a3;
  v13 = HIWORD(a3);
LABEL_20:
  if ( NtfsStatusDisplayStatus && NtfsStatusDisplayStatus == a2 )
  {
    DbgPrintEx(3u, 0, "th%p %x at %02x:%i\n", CurrentThread, a2, v13, (unsigned __int16)v12);
  }
  if ( (NtfsStatusBreakOnStatus && NtfsStatusBreakOnStatus == a2
     || NtfsStatusBreakOnWin32Error && NtfsStatusBreakOnWin32Error == RtlNtStatusToDosErrorNoTeb(a2))
    && (!NtfsStatusBreakForThread || (_KTHREAD *)NtfsStatusBreakForThread == CurrentThread)
    && (!NtfsStatusBreakForProcess || (PEPROCESS)NtfsStatusBreakForProcess == IoGetCurrentProcess()) )
  {
    if ( !NtfsStatusBreakForImage
      || (CurrentProcess = IoGetCurrentProcess(),
          v19 = (const char *)PsGetProcessImageFileName((__int64)CurrentProcess),
          !_strnicmp(&NtfsStatusBreakForImage, v19, 0xEuLL)) )
    {
      if ( NtfsStatusBreakForMajorFunction == -1
        || Blink
        && NtfsStatusBreakForMajorFunction == BYTE4(Blink[1].Blink)
        && (NtfsStatusBreakForMinorFunction == -1 || NtfsStatusBreakForMinorFunction == BYTE5(Blink[1].Blink)) )
      {
        __int2c();
      }
    }
  }
  result = (unsigned __int8)NtfsStatusDebugFlags;
  if ( (NtfsStatusDebugFlags & 1) != 0 )
  {
    result = 2LL * (_InterlockedIncrement(&NtfsStatusNextQueueEntry) % (unsigned int)NtfsStatusDebugQueueMax);
    *((_QWORD *)&NtfsStatusQueue + result) = CurrentThread;
    *((_WORD *)&NtfsStatusQueue + 4 * result + 4) = v13;
    *((_WORD *)&NtfsStatusQueue + 4 * result + 5) = v12;
    *((_DWORD *)&NtfsStatusQueue + 2 * result + 3) = a2;
  }
  return result;
}
