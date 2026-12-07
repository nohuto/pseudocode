/*
 * XREFs of NtfsRaiseStatusInternal
 * Callers:
 *     AddToIndex
 *     AnalysisPass
 *     BinarySearchIndex
 *     DeleteFromIndex
 *     DeleteIndexBuffer
 *     DeleteSimple
 *     FindFirstIndexEntry
 *     FindNextIndexEntry2
 *     GetIndexBuffer
 *     GetSecurityIdFromSecurityDescriptorUnsafe
 *     GetSharedSecurityFromDescriptorUnsafe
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
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquireFcbWithPaging
 *     NtfsAcquireQuotaControl
 *     NtfsAcquireRange
 *     NtfsAcquireSharedFcb
 *     NtfsAcquireSharedScbForTransaction
 *     NtfsAcquireSharedVcb
 *     NtfsAcquireSharedVcbEx
 *     NtfsAddAllocation
 *     NtfsAddAllocationForResidentWrite
 *     NtfsAddAttributeAllocation
 *     NtfsAddBadCluster
 *     NtfsAddCachedRun
 *     NtfsAddCachedRunMult
 *     NtfsAddDelayedAllocation
 *     NtfsAddEa
 *     NtfsAddIndexEntry
 *     NtfsAddLcnMatchToList
 *     NtfsAddLink
 *     NtfsAddLinkInformationToBuffer
 *     NtfsAddNameToParent
 *     NtfsAddOpenAttributeForScb
 *     NtfsAddRecentlyDeallocated
 *     NtfsAddSparseAllocation
 *     NtfsAddToAttributeList
 *     NtfsAddTunneledNtfsOnlyName
 *     NtfsAllocateBitmapRun
 *     NtfsAllocateClustersPriv
 *     NtfsAllocateCompressionBuffer
 *     NtfsAllocateMftRecord
 *     NtfsAllocateMftReservedRecord
 *     NtfsAllocateRecord
 *     NtfsAllocateRequiredReservedStacks
 *     NtfsAllocateRestartTableFromIndex
 *     NtfsAllocateRestartTableIndex
 *     NtfsAssignSecurity
 *     NtfsAsyncCachedReadRequest
 *     NtfsBlockMftRecordAllocation
 *     NtfsBreakBatchOplock
 *     NtfsBuildAlignedMdl
 *     NtfsBuildInternalAttributeStreamName
 *     NtfsBuildMappingPairs
 *     NtfsBuildNormalizedName2
 *     NtfsCacheSharedSecurityByDescriptor
 *     NtfsCacheSharedSecurityBySecurityId
 *     NtfsCacheSharedSecurityForCreate
 *     NtfsCalculateFcbAllocatedClusterCount
 *     NtfsCalculateQuotaAdjustment
 *     NtfsChangeAttributeCompression
 *     NtfsChangeAttributeSize
 *     NtfsChangeAttributeValue
 *     NtfsChangeVolumeSize
 *     NtfsCheckExistingFile
 *     NtfsCheckFileRecord
 *     NtfsCheckForAvailableSpace
 *     NtfsCheckIndexEntryFileReference
 *     NtfsCheckIndexForAddOrDelete
 *     NtfsCheckLocksInZeroRange
 *     NtfsCheckpointForLogFileFull
 *     NtfsCheckpointVolume
 *     NtfsCheckRecordStackUsage
 *     NtfsCheckScbForLinkRemoval
 *     NtfsCleanAttributeList
 *     NtfsCleanChildFileRecord
 *     NtfsCleanDirectory
 *     NtfsCleanFileAndDirectoryMetadataWorker
 *     NtfsCleanIndexBuffer
 *     NtfsCleanIndexEntry
 *     NtfsCleanIndexRoot
 *     NtfsCleanupTransaction
 *     NtfsClearPerFileQuota
 *     NtfsCloneFileRecord
 *     NtfsCommonCleanup
 *     NtfsCommonClose
 *     NtfsCommonCreate
 *     NtfsCommonDeviceControl
 *     NtfsCommonDirectoryControl
 *     NtfsCommonFlushBuffers
 *     NtfsCommonLockControl
 *     NtfsCommonPnp
 *     NtfsCommonQueryEa
 *     NtfsCommonQueryInformation
 *     NtfsCommonQuerySecurityInfo
 *     NtfsCommonQueryVolumeInfo
 *     NtfsCommonRead
 *     NtfsCommonSetEa
 *     NtfsCommonSetInformation
 *     NtfsCommonSetSecurityInfo
 *     NtfsCommonVolumeOpen
 *     NtfsCommonWrite
 *     NtfsConsolidateAllFileRecords
 *     NtfsConvertToNonresident
 *     NtfsCopyFromMdl
 *     NtfsCopyIntoMdl
 *     NtfsCorruptionHandling
 *     NtfsCreateAttribute
 *     NtfsCreateAttributeWithAllocation
 *     NtfsCreateAttributeWithValue
 *     NtfsCreateFcb
 *     NtfsCreateLcb
 *     NtfsCreateNewFile
 *     NtfsCreateOrGetObjectId
 *     NtfsCreateUsnJournal
 *     NtfsDeallocateClusters
 *     NtfsDeallocateMftRecord
 *     NtfsDeallocateRecord
 *     NtfsDecodeFileObject
 *     NtfsDefragFile
 *     NtfsDefragFileInternal
 *     NtfsDeleteAllocation
 *     NtfsDeleteAllocationForward
 *     NtfsDeleteAllocationFromRecord
 *     NtfsDeleteAllocationInternal
 *     NtfsDeleteAttributeAllocation
 *     NtfsDeleteAttributeRecord
 *     NtfsDeleteEa
 *     NtfsDeleteFile
 *     NtfsDeleteFromAttributeList
 *     NtfsDeleteIndexEntry
 *     NtfsDeleteObjectId
 *     NtfsDeleteReparsePoint
 *     NtfsDeleteStorageReserve
 *     NtfsDeleteUnusedIds
 *     NtfsDeleteUsnSpecial
 *     NtfsDeviceIoControl
 *     NtfsDeviceIoControlAsync
 *     NtfsDismountVolume
 *     NtfsDoesDirHaveCaseDifferingNames
 *     NtfsEdpKeysStateWnfCallback
 *     NtfsEncryptDecryptOnline
 *     NtfsEncryptionCreateCallback
 *     NtfsEncryptionFsctl
 *     NtfsEnumerateUsnData
 *     NtfsEventLogCorruption
 *     NtfsFileLevelTrim
 *     NtfsFillIrpBuffer
 *     NtfsFillMdl
 *     NtfsFillStandardInfo
 *     NtfsFillStandardLinkInfo
 *     NtfsFillStatInfoFromMftRecord
 *     NtfsFindFilesOwnedBySid
 *     NtfsFindInFileRecord
 *     NtfsFindNameViaFlags
 *     NtfsFindPrefix
 *     NtfsFindPrefixHashEntry
 *     NtfsFindStartingNode
 *     NtfsFinishBuffers
 *     NtfsFixDataError
 *     NtfsFlushFcbFileRecords
 *     NtfsFlushLsnStreams
 *     NtfsFlushStreamThroughCache
 *     NtfsFlushVolume
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsFlushVolumeMultiThreadFcbWalker
 *     NtfsFreeBitmapRun
 *     NtfsFsQuotaSetInfo
 *     NtfsGenerateDosName
 *     NtfsGetAllocatedClustersCount
 *     NtfsGetCallersUserId
 *     NtfsGetCompression
 *     NtfsGetDelayedAllocation
 *     NtfsGetDiskGeometry
 *     NtfsGetLastVcnForNewMappingPairSize
 *     NtfsGetMftRecord
 *     NtfsGetObjectId
 *     NtfsGetOwnerId
 *     NtfsGetReparsePoint
 *     NtfsGetReparsePointValue
 *     NtfsGetRetrievalPointers
 *     NtfsGetStatistics
 *     NtfsGetVolumeBitmap
 *     NtfsGetVolumeData
 *     NtfsGrowLookupStack
 *     NtfsGrowStandardInformation
 *     NtfsHandlePagingFile
 *     NtfsInitializeCacheMap
 *     NtfsInitializeDaxVcb
 *     NtfsInitializeDevice
 *     NtfsInitializeExtendDirectory
 *     NtfsInitializeFileInDirectory
 *     NtfsInitializeObjectIdFile
 *     NtfsInitializeQuotaFile
 *     NtfsInitializeQuotaIndex
 *     NtfsInitializeRecordAllocation
 *     NtfsInitializeRepairLog
 *     NtfsInitializeReparseFile
 *     NtfsInitializeSecurity
 *     NtfsInitializeVcb
 *     NtfsInitiateFileMetadataOptimization
 *     NtfsInitiateRepair
 *     NtfsIsCompressionUnitFullySparse
 *     NtfsIsTransactionCommitted
 *     NtfsIsVolumeDirty
 *     NtfsIsVolumeMounted
 *     NtfsIterateMft
 *     NtfsLockFileRange
 *     NtfsLockUserBuffer
 *     NtfsLockVolume
 *     NtfsLockVolumeInternal
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsLookupPrimaryLink
 *     NtfsLookupRealAllocationInternal
 *     NtfsMapAttributeValue
 *     NtfsMapExistingEas
 *     NtfsMapOrPinPageInBitmap
 *     NtfsMapStream
 *     NtfsMarkHandle
 *     NtfsMarkUserLimit
 *     NtfsMarkVolumeDirty
 *     NtfsMergeFileRecords
 *     NtfsMergeFileRecords2
 *     NtfsModifyAttributeFlags
 *     NtfsModifySecurity
 *     NtfsMountVolume
 *     NtfsMoveAllocationRange
 *     NtfsMoveLcb
 *     NtfsMoveLinkToNewDir
 *     NtfsMoveQuotaOwner
 *     NtfsNameIsStillPresent
 *     NtfsNonCachedIo
 *     NtfsNonCachedResidentRead
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsNotifyChangeDirectory
 *     NtfsOffloadRead
 *     NtfsOffloadWrite
 *     NtfsOpenAttribute
 *     NtfsOpenAttributeCheck
 *     NtfsOpenExistingEncryptedStream
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFcbById
 *     NtfsOpenFile
 *     NtfsOpenNewAttr
 *     NtfsOpenSubdirectory
 *     NtfsOpenSystemFile
 *     NtfsOplockRequest
 *     NtfsOverwriteAttr
 *     NtfsPerformDismountOnVcb
 *     NtfsPerformHotFix
 *     NtfsPerformOptimisticFlush
 *     NtfsPerformVerify
 *     NtfsPingVolume
 *     NtfsPinMappedData
 *     NtfsPinMftRecord
 *     NtfsPinStream
 *     NtfsPlanComplexIoRuns
 *     NtfsPrefetchFile
 *     NtfsPrepareBuffers
 *     NtfsPrepareComplexBuffers
 *     NtfsPrepareCompressedWriteBuffer
 *     NtfsPrepareForDelete
 *     NtfsPrepareForUpdateDuplicate
 *     NtfsPreparePinWriteStream
 *     NtfsPrepareSimpleBuffers
 *     NtfsPrepareToShrinkFileSize
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessRepairVerbBadFRS
 *     NtfsProcessRepairVerbConnect
 *     NtfsProcessRepairVerbFRSAllocate
 *     NtfsProcessRepairVerbIndexEntry
 *     NtfsProcessRepairVerbInvalidSid
 *     NtfsProcessRepairVerbOrphanChildFRS
 *     NtfsProcessTreeForRename
 *     NtfsPushIndexRoot
 *     NtfsQueryAllocatedRanges
 *     NtfsQueryAlternateNameInfo
 *     NtfsQueryBadRanges
 *     NtfsQueryCachedRuns
 *     NtfsQueryCompressedFileSize
 *     NtfsQueryDaxExtentsInternal
 *     NtfsQueryDirectory
 *     NtfsQueryFileLayout
 *     NtfsQueryFileMetadataOptimization
 *     NtfsQueryLinksInfo
 *     NtfsQueryNameInfo
 *     NtfsQueryRegionInfo
 *     NtfsQueryRetrievalPointers
 *     NtfsQueryStandardInfo
 *     NtfsQueryStorageClasses
 *     NtfsQueryStoragePoolAvailableAllocation
 *     NtfsQueryStorageReserve
 *     NtfsQueryUsnJournal
 *     NtfsQueryVolumeNumaInfo
 *     NtfsRaiseFsLimitationStatusInternal
 *     NtfsRaiseLastFlushError
 *     NtfsReadAheadCachedBitmap
 *     NtfsReadBootSector
 *     NtfsReadFileRecord
 *     NtfsReadFileUsnData
 *     NtfsReadMftRecord
 *     NtfsReadRawEncrypted
 *     NtfsReadUsnJournal
 *     NtfsReadUsnWorker
 *     NtfsReallocateRange
 *     NtfsRearrangeFile
 *     NtfsRedoAttribute
 *     NtfsRemoveDataAttributes
 *     NtfsRemoveLink
 *     NtfsRemoveLinkViaFlags
 *     NtfsRemoveReparsePoint
 *     NtfsRemoveSupersededTarget
 *     NtfsRenameAttributePriv
 *     NtfsRenameLcb
 *     NtfsRenameLinkInDir
 *     NtfsRenameToPrivateDir
 *     NtfsRepairCopiesInternal
 *     NtfsRepairDeleteIndexEntryByFileReference
 *     NtfsRepairItem
 *     NtfsRepairObjectId
 *     NtfsRepairPerFileQuota
 *     NtfsRepairQuotaIndex
 *     NtfsRepairRecoverOrphanFile
 *     NtfsRepairRedirect
 *     NtfsRepairStorageReserve
 *     NtfsReplaceAttribute
 *     NtfsResidentWrite
 *     NtfsResizeCorruptLog
 *     NtfsRestartChangeMapping
 *     NtfsRestartDeleteSimpleRoot
 *     NtfsRestartIndexEnumeration
 *     NtfsRestartVolume
 *     NtfsRestoreScbSnapshots
 *     NtfsRetrieveOtherFileName
 *     NtfsRunIsClearOrSet
 *     NtfsSaveQuotaFlags
 *     NtfsSaveQuotaFlagsSafe
 *     NtfsScanEntireBitmap
 *     NtfsScanForFreeInstance
 *     NtfsScanMftBitmap
 *     NtfsScrubDataInternal
 *     NtfsSendFileTypeNotification
 *     NtfsSendUnusedClustersHint
 *     NtfsSetAllocationInfo
 *     NtfsSetAndGetVolumeTimes
 *     NtfsSetBasicInfo
 *     NtfsSetBitmapBits
 *     NtfsSetBootloaderAccessed
 *     NtfsSetBreakOnCorrupt
 *     NtfsSetDaxAllocAlignmentHint
 *     NtfsSetEncryption
 *     NtfsSetEndOfFileInfo
 *     NtfsSetExtendedDasdIo
 *     NtfsSetFsVolumeObjectIdInfo
 *     NtfsSetLinkInfo
 *     NtfsSetObjectId
 *     NtfsSetObjectIdExtendedInfo
 *     NtfsSetObjectIdInternal
 *     NtfsSetPurgeFailureMode
 *     NtfsSetRenameInfo
 *     NtfsSetReparsePoint
 *     NtfsSetReparsePointEx
 *     NtfsSetReparsePointInternal
 *     NtfsSetShortNameBehavior
 *     NtfsSetShortNameInfo
 *     NtfsSetTotalAllocatedField
 *     NtfsSetTPMap
 *     NtfsSetTunneledData
 *     NtfsSetupUsnJournal
 *     NtfsSetZeroOnDeallocate
 *     NtfsShuffleFile
 *     NtfsSparseOverAllocate
 *     NtfsStoreSecurityDescriptor
 *     NtfsStreamRename
 *     NtfsTrimUsnJournal
 *     NtfsTryOpenFcb
 *     NtfsUnlockVolume
 *     NtfsUpdateAttributeListLastCompactedSize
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
 *     NtfsUpgradeFileSecurity
 *     NtfsUpgradeSecurity
 *     NtfsUsnTrackModifiedRanges
 *     NtfsVerifyAndFixAllocationsForBadFRS
 *     NtfsVerifyAndFixAllocationsForFRSAllocate
 *     NtfsVerifyAndFixFileNamesInIndices
 *     NtfsVerifyAndFixMftBitmap
 *     NtfsVerifyFileRecordIsNotInUse
 *     NtfsVolumeDasdIo
 *     NtfsWalkUpTree
 *     NtfsWriteBootSector
 *     NtfsWriteBytes
 *     NtfsWriteCorruptLogHeaderUnit
 *     NtfsWriteFcbUsnRecordToJournal
 *     NtfsWriteFileSizes
 *     NtfsWriteLog
 *     NtfsWriteRawEncrypted
 *     NtfsWriteUsnCloseRecord
 *     NtfsWriteZerosToPages
 *     NtfsZeroDataInCache
 *     NtfsZeroDaxRangeInternal
 *     NtfsZeroDaxRangeMultiThread
 *     NtfsZeroEndOfSectorNonCached
 *     NtfsZeroRange
 *     NtfsZeroRangeInStream
 *     NtOfsAddRecords
 *     NtOfsCreateAttributeEx
 *     NtOfsFindLastRecord
 *     NtOfsFindRecord
 *     NtOfsLookupSecurityDescriptorInIndex
 *     NtOfsPutData
 *     NtOfsReadRecords
 *     NtOfsSetLength
 *     NtOfsUpdateRecord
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
 *     TxfAddTxfDataAttributeInternal
 *     TxfAllocateAndStoreNameForTxfLogging
 *     TxfBuildNameWalkUpFunction
 *     TxfCheckForLockConflict
 *     TxfCleanTxfDir
 *     TxfClearDir
 *     TxfClearTxfDataAttribute
 *     TxfCreateAndAcquireFcb
 *     TxfCreateBackupAttr
 *     TxfCreateNewRMGuid
 *     TxfCreateTxfVscb
 *     TxfDeleteLinks
 *     TxfDoAddRemoveNameWork
 *     TxfDoModifySecurityWork
 *     TxfExtendTopsStream
 *     TxfFlushStreamForOpenProcessing
 *     TxfFsctl
 *     TxfFsctlReadBackupInformation
 *     TxfFsctlWriteBackupInformation
 *     TxfGetImplicitTrans
 *     TxfInitializeTopsStream
 *     TxfInitializeTxfDir
 *     TxfMarkObjectAsClfsLog
 *     TxfMoveAttrInternal
 *     TxfMoveAttrToDifferentFile
 *     TxfOpenFileProcessing
 *     TxfOverwriteAttribute
 *     TxfPrepareFileForPotentialTxLinkDelete
 *     TxfPrepareFileForTxfLogging
 *     TxfPrepareToMoveAttribute
 *     TxfPrepareToRenameDirectoryOnRollback
 *     TxfReadTopsMetadataStream
 *     TxfReadTxfDataAttribute
 *     TxfRebuildNamespaceIsolationDuringRecovery
 *     TxfRedoCreateAttr
 *     TxfRedoCreateBackupFile
 *     TxfRedoMoveAttr
 *     TxfRedoRemoveAttr
 *     TxfRedoRenameStream
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfRedoUndoMoveReparsePoint
 *     TxfRedoWriteFile
 *     TxfReferenceTransactionForIsolation
 *     TxfRemoveLink
 *     TxfReserveSpaceForAbortPriv
 *     TxfResolveShortNameConflict
 *     TxfScavengeTxfIds
 *     TxfSetupTransactionContextForCreate
 *     TxfShutdownRm
 *     TxfStartRm
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink
 *     TxfUndoCreateAttr
 *     TxfUndoMoveAttr
 *     TxfUndoRenameStream
 *     TxfUpdateTopsMetadataStream
 *     TxfUpdateTxfDataAttributeMembers
 *     UndoPass
 *     UpdateAttributeListEntry
 * Callees:
 *     NtfsPostVcbIsCorrupt
 *     NtfsRepairGetTopLevelIrpContext
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall __noreturn NtfsRaiseStatusInternal(__int64 a1, unsigned int a2, __int64 *a3, __int64 a4, __int64 a5)
{
  unsigned int v7; // ebx
  signed int v9; // edx
  __int64 v10; // rcx
  _LIST_ENTRY *TopLevelIrpContext; // rax
  __int64 v12; // rax

  v7 = a2;
  if ( a2 == -1073741566 )
  {
    if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
    {
      goto LABEL_4;
    }
  }
  else if ( a2 != -1073741774 && a2 != -1073741741 )
  {
    goto LABEL_4;
  }
  if ( KeGetCurrentThread() == *(struct _KTHREAD **)(*(_QWORD *)(a1 + 96) + 5528LL) )
  {
    TopLevelIrpContext = NtfsRepairGetTopLevelIrpContext(a1);
    HIDWORD(TopLevelIrpContext->Flink) |= 0x80000000;
  }
  if ( !*(_QWORD *)(a1 + 376)
    && (*(_DWORD *)(a1 + 368) & 1) == 0
    && (*(_DWORD *)(a1 + 16) & 0x3000) == 0
    && (*(_DWORD *)(a1 + 4) & 0x8000000) == 0
    || (dword_140099978 & 0x10000) != 0
    && (v10 = *(_QWORD *)(a1 + 96)) != 0
    && (*(_DWORD *)(v10 + 5564) & 0x200) != 0
    && (*(_DWORD *)(v10 + 4) & 8) == 0 )
  {
    NtfsPostVcbIsCorrupt(a1, v7, a3, a4, a5);
  }
LABEL_4:
  *(_DWORD *)(a1 + 4) |= 0x100u;
  v9 = *(_DWORD *)(a1 + 20);
  if ( v9 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v9 < 0xFFFFFFED
      && v9 != -1073741802
      && v9 != -1073741807
      && (unsigned int)(v9 + 2147483643) > 1
      && v9 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v9, 0x1905F5u);
    }
  }
  else
  {
    if ( v7 == -1073741756 && *(_BYTE *)(a1 + 28) == 4 )
    {
      v12 = *(_QWORD *)(a1 + 104);
      if ( v12 )
      {
        if ( (*(_DWORD *)(v12 + 16) & 2) != 0 )
        {
          v7 = -1073741740;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x1905EAu);
          }
        }
      }
    }
    *(_DWORD *)(a1 + 20) = v7;
  }
  ExRaiseStatus(*(_DWORD *)(a1 + 20));
}
