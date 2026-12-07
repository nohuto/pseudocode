/*
 * XREFs of NtfsReleaseFcbEx
 * Callers:
 *     GetSecurityIdFromSecurityDescriptorUnsafe
 *     NtfsAbortTransaction
 *     NtfsAcquireAllFiles
 *     NtfsAcquireParentForSystemFile
 *     NtfsAddAllocation
 *     NtfsAddBadCluster
 *     NtfsAddDelayedAllocation
 *     NtfsAllocateClustersPriv
 *     NtfsAllocateMftRecord
 *     NtfsAllocateMftReservedRecord
 *     NtfsAllocateRecord
 *     NtfsBuildNormalizedName2
 *     NtfsBuildRelativeName
 *     NtfsBypassIoEnableAndQuery
 *     NtfsCacheSharedSecurityByDescriptor
 *     NtfsCacheSharedSecurityBySecurityId
 *     NtfsChangeAttributeCompression
 *     NtfsChangeStorageReserveId
 *     NtfsChangeVolumeSize
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCheckScbForLinkRemoval
 *     NtfsCheckUsnTimeOutWorker
 *     NtfsCleanFileAndDirectoryMetadataWorker
 *     NtfsCleanQuotaFileMetadata
 *     NtfsClearAndVerifyQuotaIndex
 *     NtfsCloseAttributesFromRestart
 *     NtfsCloseCorruptLog
 *     NtfsCommonCleanup
 *     NtfsCommonClose
 *     NtfsCommonCreate
 *     NtfsCommonFlushBuffers
 *     NtfsCommonLockControl
 *     NtfsCommonQueryEa
 *     NtfsCommonQueryInformation
 *     NtfsCommonQuerySecurityInfo
 *     NtfsCommonQueryVolumeInfo
 *     NtfsCommonVolumeOpen
 *     NtfsCommonWrite
 *     NtfsCompleteLargeAllocation
 *     NtfsConsolidateAllFileRecords
 *     NtfsCorruptLogPeekRecord
 *     NtfsCorruptLogPurgeRecords
 *     NtfsCorruptLogPutRecord
 *     NtfsCreateFcb
 *     NtfsCreateNewFile
 *     NtfsDeallocateClusters
 *     NtfsDeallocateMftRecord
 *     NtfsDeallocateRecord
 *     NtfsDeallocateRecordsComplete
 *     NtfsDefineStorageReserve
 *     NtfsDefragFileInternal
 *     NtfsDeleteAllocationFromRecord
 *     NtfsDeleteFile
 *     NtfsDeleteQuotaIndices
 *     NtfsDeleteReparsePoint
 *     NtfsDeleteUnusedIds
 *     NtfsDeleteUsnJournal
 *     NtfsDeleteUsnSpecial
 *     NtfsDiskSpaceUsageWorker
 *     NtfsEncryptDecryptOnline
 *     NtfsEnforceReservation
 *     NtfsFastLock
 *     NtfsFileLevelTrim
 *     NtfsFillKSRDataOnShutdown
 *     NtfsFindPrefixHashEntry
 *     NtfsFinishBuffers
 *     NtfsFlushBootCritical
 *     NtfsFlushLsnStreamsReal
 *     NtfsFlushStreamThroughCache
 *     NtfsFlushUserStream
 *     NtfsFlushVolume
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker
 *     NtfsFreeRecentlyDeallocated
 *     NtfsGatherAllocationInformation
 *     NtfsGatherAllocationInformationEx
 *     NtfsGetAllocatedClustersCount
 *     NtfsGetAttributeListSize
 *     NtfsGetCompression
 *     NtfsGetIndexEntryValueFromHint
 *     NtfsGetMftRecord
 *     NtfsGetObjectIdExtendedInfo
 *     NtfsGetObjectIdInternal
 *     NtfsGetOwnerId
 *     NtfsGetRemainingQuota
 *     NtfsGetReparsePoint
 *     NtfsGetReparsePointValue
 *     NtfsGetRetrievalPointers
 *     NtfsGetVolumeBitmap
 *     NtfsGetVolumeData
 *     NtfsGlobalSdUpdate
 *     NtfsGrowMftsAttributeListAllocation
 *     NtfsInitializeAlignedCachedRuns
 *     NtfsInitializeClusterAllocation
 *     NtfsInitializeFileInDirectory
 *     NtfsInitializeObjectIdIndex
 *     NtfsInitializeQuotaIndex
 *     NtfsInitializeRepairLog
 *     NtfsInitializeReparsePointIndex
 *     NtfsInitializeStorageReserve
 *     NtfsInitializeUsnJournal
 *     NtfsIoPerfLogFileObjectInfo
 *     NtfsIsVolumeDirty
 *     NtfsLookupAllocation
 *     NtfsLookupLcnWorker
 *     NtfsLookupObjectId
 *     NtfsMarkHandle
 *     NtfsMarkUserLimit
 *     NtfsMountVolume
 *     NtfsMoveQuotaOwner
 *     NtfsNotifyChangeDirectory
 *     NtfsOffloadUpdateScb
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFcbById
 *     NtfsOpenFile
 *     NtfsOpenSystemFile
 *     NtfsOplockPrePostIrp
 *     NtfsOplockRequest
 *     NtfsPerformDismountOnVcb
 *     NtfsPerformHotFix
 *     NtfsPersistDelayedAllocation
 *     NtfsPostProcessEncryptedCreate
 *     NtfsPrefetchFile
 *     NtfsPreloadAllocationInternal
 *     NtfsPrepareComplexBuffers
 *     NtfsPrepareForCriticalIo
 *     NtfsPrepareForDelete
 *     NtfsPrepareForUpdateDuplicate
 *     NtfsPrepareToShrinkFileSize
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessRepairVerbBadFRS
 *     NtfsProcessRepairVerbConnect
 *     NtfsProcessRepairVerbFRSAllocate
 *     NtfsProcessRepairVerbIndexEntry
 *     NtfsProcessRepairVerbInvalidSid
 *     NtfsProcessRepairVerbOrphanChildFRS
 *     NtfsPurgeKernelEA
 *     NtfsQueryAllocatedRanges
 *     NtfsQueryBadRanges
 *     NtfsQueryCachedRuns
 *     NtfsQueryDaxExtentsInternal
 *     NtfsQueryDirectory
 *     NtfsQueryDirectoryGetEaSize
 *     NtfsQueryFileLayoutWorker
 *     NtfsQueryFileMetadataOptimization
 *     NtfsQueryFileRegions
 *     NtfsQueryRetrievalPointers
 *     NtfsQueryUsnJournal
 *     NtfsQueryViewIndex
 *     NtfsReadFileUsnData
 *     NtfsReadFromPlex
 *     NtfsRearrangeFile
 *     NtfsReleaseAllFiles
 *     NtfsReleaseDelayedAllocation
 *     NtfsReleaseExclusiveScbIfOwned
 *     NtfsRemoveReparsePoint
 *     NtfsRemoveSupersededTarget
 *     NtfsRenameCleanup
 *     NtfsRenameToPrivateDir
 *     NtfsRepairCopiesInternal
 *     NtfsRepairDeleteIndexEntryByFileReference
 *     NtfsRepairDeleteIndexEntryByName
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference
 *     NtfsRepairDeleteReparseIndexEntryByFileReference
 *     NtfsRepairObjectId
 *     NtfsRepairPerFileQuota
 *     NtfsReplaceFileEas
 *     NtfsReserveClusters
 *     NtfsReserveMftRecord
 *     NtfsResetVolsnapBehaviorForVolume
 *     NtfsRestoreScbSnapshots
 *     NtfsSaveQuotaFlags
 *     NtfsScanEntireBitmap
 *     NtfsScrubDataInternal
 *     NtfsSendCachedRunsStatEvent
 *     NtfsSendFileTypeNotification
 *     NtfsSetBootloaderAccessed
 *     NtfsSetCompression
 *     NtfsSetDaxAllocAlignmentHint
 *     NtfsSetEncryption
 *     NtfsSetObjectIdInternal
 *     NtfsSetPurgeFailureMode
 *     NtfsSetRenameInfo
 *     NtfsShuffleFile
 *     NtfsSparseOverAllocate
 *     NtfsTagFileForStorageNotification
 *     NtfsTeardownFromLcb
 *     NtfsTelemetryVolumeInfo
 *     NtfsTrimUsnJournal
 *     NtfsTryOpenFcb
 *     NtfsUpdateDuplicateInfo
 *     NtfsUpdateFileDupInfo
 *     NtfsUpdateQuotaDefaults
 *     NtfsUpdateRepairConfigurationFlags
 *     NtfsUpdateSmartTrimState
 *     NtfsUpdateStorageReserveAreaTable
 *     NtfsUpdateVcbStateToReloadClusters
 *     NtfsUsnTrackModifiedRanges
 *     NtfsVerifyAndFixAllocationsForBadFRS
 *     NtfsVerifyAndFixAllocationsForFRSAllocate
 *     NtfsVerifyAndFixFileNamesInIndices
 *     NtfsVerifyAndFixMftBitmap
 *     NtfsVerifyAndFixScb
 *     NtfsVerifyAndFixSecurityId
 *     NtfsVerifyOwnerIndex
 *     NtfsVolumeDasdIo
 *     NtfsWalkUpTree
 *     NtfsWriteUsnJournalChanges
 *     NtfsZeroData
 *     NtfsZeroDaxRange
 *     NtfsZeroDaxRangeMultiThread
 *     NtfsZeroRangeInStream
 *     NtOfsAddRecords
 *     NtOfsCreateIndex
 *     NtOfsDeleteAttribute
 *     NtOfsDeleteIndex
 *     NtOfsDeleteRecords
 *     NtOfsFindLastRecord
 *     NtOfsMarkFileModified
 *     NtOfsReadRecords
 *     TxfActOnFile
 *     TxfAddTxfFileIdInternal
 *     TxfBuildIsolatedNormalizedName
 *     TxfChangeReparsePoint
 *     TxfCleanTxfDir
 *     TxfClearDir
 *     TxfCreateAndAcquireFcb
 *     TxfCreateBackupFile
 *     TxfCreateTxfVscb
 *     TxfDeleteFile
 *     TxfDeleteReparsePoint
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck
 *     TxfDoSetShortNameWork
 *     TxfDoStdInfoLoggingForExpiredHandles
 *     TxfEnumerateTxfDir
 *     TxfExtendTopsStream
 *     TxfFlushAndInvalidateExistingStructures
 *     TxfFreezeRmForSnapshot
 *     TxfFsctlCreateMiniversion
 *     TxfFsctlCreateSecondaryRm
 *     TxfFsctlGetMetadataInfo
 *     TxfFsctlGetTransactedVersion
 *     TxfFsctlListTransLockedFiles
 *     TxfFsctlQueryRmInformation
 *     TxfFsctlReadBackupInformation
 *     TxfFsctlTransactionActive
 *     TxfFsctlWriteBackupInformation
 *     TxfGetBackupFcb
 *     TxfInitializeRootDirScb
 *     TxfInitializeTopsStream
 *     TxfInitializeVolume
 *     TxfIsNameVisibleInParent
 *     TxfLogOldStreamData
 *     TxfMakeRmLive
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings
 *     TxfNewFileCreate
 *     TxfOpenByNameInParentWithHandleCache
 *     TxfOpenFileCheckIdNoncached
 *     TxfOpenNamedAttribute
 *     TxfOverwriteAttribute
 *     TxfPrepareFileForPotentialTxLinkDelete
 *     TxfPrepareFileForTxfLogging
 *     TxfPrepareToRenameDirectoryOnRollback
 *     TxfRebuildTxfStructuresForRecovery
 *     TxfRedoCreateBackupFile
 *     TxfRedoCreateNewFile
 *     TxfRedoMoveAttr
 *     TxfRedoRenameStream
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfRedoUndoFileRename
 *     TxfRedoUndoMoveReparsePoint
 *     TxfRedoWriteFile
 *     TxfRedoZeroFlushTops
 *     TxfRedoZeroUserRange
 *     TxfResetRm
 *     TxfResolvePrimaryLinkConflict
 *     TxfResolveShortNameConflict
 *     TxfSatisfyFlushForTopsRange
 *     TxfScanForHighestTxfFileId
 *     TxfScavengeTxfIds
 *     TxfShutdownRm
 *     TxfShutdownVolume
 *     TxfStartRm
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink
 *     TxfTransCleanupTxfWriterInformation
 *     TxfTransSetAttrSizes
 *     TxfUndoCreateAttr
 *     TxfUndoMoveAttr
 *     TxfUndoRenameStream
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT
 *     TxfWriteUsnRecordsAtCommitHelper
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleaseFcbEx(__int64 a1, __int64 a2, char a3)
{
  _QWORD *v3; // rax
  __int64 v5; // rdx
  _QWORD *v7; // rcx
  _QWORD *v8; // rsi
  _QWORD *v9; // rax
  _QWORD *v10; // rbp
  _QWORD *v11; // r14
  _QWORD *i; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  _QWORD *v15; // rax
  _ERESOURCE *v16; // rcx
  __int64 v17; // rcx

  v3 = (_QWORD *)(a2 + 80);
  v5 = *(_QWORD *)(a2 + 80);
  if ( v5 )
  {
    if ( *(_WORD *)(a2 + 32) == 1 )
    {
      if ( *(_DWORD *)(a1 + 24) && (a3 & 1) == 0 )
      {
        return;
      }
      if ( *(_QWORD **)(v5 + 8) != v3 || (v7 = (_QWORD *)v3[1], (_QWORD *)*v7 != v3) )
      {
LABEL_33:
        __fastfail(3u);
      }
      *v7 = v5;
      v8 = (_QWORD *)(a1 + 272);
      *(_QWORD *)(v5 + 8) = v7;
      *v3 = 0LL;
      v9 = *(_QWORD **)(a1 + 272);
      if ( v9 != (_QWORD *)(a1 + 272) )
      {
        v10 = 0LL;
        while ( v9 != v8 )
        {
          if ( *((_WORD *)v9 - 4) == 1831 )
          {
            v10 = v9 - 1;
            break;
          }
          v9 = (_QWORD *)*v9;
        }
        if ( v10 )
        {
          do
          {
            v11 = 0LL;
            if ( (_QWORD *)*v8 != v8 )
            {
              for ( i = (_QWORD *)v10[1]; i != v8; i = (_QWORD *)*i )
              {
                if ( *((_WORD *)i - 4) == 1831 )
                {
                  v11 = i - 1;
                  break;
                }
              }
            }
            v13 = v10[10];
            if ( v13 )
            {
              if ( *(_QWORD *)(v13 + 184) != a2 )
              {
                goto LABEL_26;
              }
              if ( (*(_DWORD *)(v13 + 200) & 0x2000) != 0 || (*(_DWORD *)(v13 + 512) & 0x4040) != 0 )
              {
                if ( *(_DWORD *)(v13 + 256) == 256 && (*(_DWORD *)(v13 + 512) & 0x40) != 0 )
                {
                  *(_DWORD *)(v13 + 256) = 0;
                }
                v17 = v10[10];
                if ( (*(_DWORD *)(v17 + 200) & 0x2000) != 0 || (*(_DWORD *)(v17 + 512) & 0x4000) != 0 )
                {
                  if ( (*(_DWORD *)(v17 + 200) & 0x2000) != 0 )
                  {
                    _InterlockedAnd((volatile signed __int32 *)(v17 + 200), 0xFFFFDFFF);
                  }
                  *(_DWORD *)(v10[10] + 512LL) &= ~0x4000u;
                }
              }
              FsRtlAcquireHeaderMutex(v10[10] + 120LL, v10[10] + 160LL);
              *(_QWORD *)(v10[10] + 496LL) = 0LL;
              FsRtlReleaseHeaderMutex(v10[10] + 120LL, v10[10] + 160LL);
            }
            v14 = v10[1];
            if ( *(_QWORD **)(v14 + 8) != v10 + 1 )
            {
              goto LABEL_33;
            }
            v15 = (_QWORD *)v10[2];
            if ( (_QWORD *)*v15 != v10 + 1 )
            {
              goto LABEL_33;
            }
            *v15 = v14;
            *(_QWORD *)(v14 + 8) = v15;
            if ( v10 != (_QWORD *)(a1 + 544) )
            {
              ExFreeToLookasideListEx(&NtfsScbSnapshotLookasideList, v10);
            }
LABEL_26:
            v10 = v11;
          }
          while ( v11 );
        }
      }
      if ( *(int *)(a2 + 176) < 0 )
      {
        *(_DWORD *)(a1 + 428) &= ~0x8000u;
      }
    }
    --*(_WORD *)(a2 + 32);
  }
  if ( *(_WORD *)a2 == 1794 )
  {
    v16 = (_ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
  }
  else
  {
    v16 = *(_ERESOURCE **)(a2 + 8);
  }
  ExReleaseResourceLite(v16);
}
