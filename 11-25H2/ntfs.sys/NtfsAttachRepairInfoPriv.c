/*
 * XREFs of NtfsAttachRepairInfoPriv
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
 *     InitializeRestartState
 *     InsertSimpleAllocation
 *     InsertSimpleRoot
 *     InsertWithBufferSplit
 *     LookupLcns
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe
 *     MoveAttributeToOwnRecord
 *     NtfsAbortTransaction
 *     NtfsAddAllocation
 *     NtfsAddAllocationForResidentWrite
 *     NtfsAddAttributeAllocation
 *     NtfsAddCachedRun
 *     NtfsAddCachedRunMult
 *     NtfsAddIndexEntry
 *     NtfsAddNameToParent
 *     NtfsAddSparseAllocation
 *     NtfsAddToAttributeList
 *     NtfsAddTunneledNtfsOnlyName
 *     NtfsAllocateBitmapRun
 *     NtfsAllocateMftRecord
 *     NtfsAllocateMftReservedRecord
 *     NtfsAllocateRecord
 *     NtfsAttachRepairInfo_IndexCycle
 *     NtfsAttachRepairInfo_IndexOffset
 *     NtfsAttachRepairInfo_IndexSort
 *     NtfsBlockMftRecordAllocation
 *     NtfsBuildMappingPairs
 *     NtfsCacheSharedSecurityBySecurityId
 *     NtfsCalculateFcbAllocatedClusterCount
 *     NtfsCalculateQuotaAdjustment
 *     NtfsChangeAttributeCompression
 *     NtfsChangeAttributeSize
 *     NtfsChangeAttributeValue
 *     NtfsChangeVolumeSize
 *     NtfsCheckFileRecord
 *     NtfsCheckIndexEntryFileReference
 *     NtfsCleanAttributeList
 *     NtfsCleanChildFileRecord
 *     NtfsCleanDirectory
 *     NtfsCleanFileAndDirectoryMetadataWorker
 *     NtfsCleanIndexBuffer
 *     NtfsCleanIndexEntry
 *     NtfsCleanIndexRoot
 *     NtfsClearPerFileQuota
 *     NtfsCloneFileRecord
 *     NtfsCommonCleanup
 *     NtfsCommonWrite
 *     NtfsConvertToNonresident
 *     NtfsCreateAttribute
 *     NtfsCreateAttributeWithAllocation
 *     NtfsCreateAttributeWithValue
 *     NtfsCreateLcb
 *     NtfsCreateNewFile
 *     NtfsDeallocateMftRecord
 *     NtfsDeallocateRecord
 *     NtfsDefragFileInternal
 *     NtfsDeleteAllocationFromRecord
 *     NtfsDeleteAllocationInternal
 *     NtfsDeleteAttributeAllocation
 *     NtfsDeleteAttributeRecord
 *     NtfsDeleteFile
 *     NtfsDeleteFromAttributeList
 *     NtfsDeleteIndexEntry
 *     NtfsDeleteReparsePoint
 *     NtfsEncryptDecryptOnline
 *     NtfsFileLevelTrim
 *     NtfsFillStatInfoFromMftRecord
 *     NtfsFindInFileRecord
 *     NtfsFindNameViaFlags
 *     NtfsFixDataError
 *     NtfsFlushFcbFileRecords
 *     NtfsFreeBitmapRun
 *     NtfsGetAllocatedClustersCount
 *     NtfsGetLastVcnForNewMappingPairSize
 *     NtfsGetMftRecord
 *     NtfsGetReparsePoint
 *     NtfsGetReparsePointValue
 *     NtfsGetRetrievalPointers
 *     NtfsGrowStandardInformation
 *     NtfsInitializeExtendDirectory
 *     NtfsInitializeFileInDirectory
 *     NtfsInitializeObjectIdFile
 *     NtfsInitializeQuotaFile
 *     NtfsInitializeRecordAllocation
 *     NtfsInitializeRepairLog
 *     NtfsInitializeReparseFile
 *     NtfsInitializeSecurity
 *     NtfsInitiateRepair
 *     NtfsIsCompressionUnitFullySparse
 *     NtfsIsTransactionCommitted
 *     NtfsIsVolumeDirty
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsLookupPrimaryLink
 *     NtfsLookupRealAllocationInternal
 *     NtfsMapAttributeValue
 *     NtfsMapExistingEas
 *     NtfsMapOrPinPageInBitmap
 *     NtfsMapStream
 *     NtfsMergeFileRecords
 *     NtfsMergeFileRecords2
 *     NtfsModifyAttributeFlags
 *     NtfsMountVolume
 *     NtfsMoveAllocationRange
 *     NtfsMoveLinkToNewDir
 *     NtfsMoveQuotaOwner
 *     NtfsNameIsStillPresent
 *     NtfsNonCachedResidentRead
 *     NtfsOpenAttributeInExistingFile
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFile
 *     NtfsOpenSystemFile
 *     NtfsOverwriteAttr
 *     NtfsPerformHotFix
 *     NtfsPinMappedData
 *     NtfsPinMftRecord
 *     NtfsPinStream
 *     NtfsPlanComplexIoRuns
 *     NtfsPrepareForUpdateDuplicate
 *     NtfsPreparePinWriteStream
 *     NtfsPrepareSimpleBuffers
 *     NtfsProcessRepairVerbConnect
 *     NtfsProcessRepairVerbIndexEntry
 *     NtfsProcessRepairVerbInvalidSid
 *     NtfsQueryBadRanges
 *     NtfsQueryCompressedFileSize
 *     NtfsQueryDaxExtentsInternal
 *     NtfsQueryStandardInfo
 *     NtfsReadAheadCachedBitmap
 *     NtfsReadFileRecord
 *     NtfsReadMftRecord
 *     NtfsReadUsnWorker
 *     NtfsReallocateRange
 *     NtfsRearrangeFile
 *     NtfsRedoAttribute
 *     NtfsRemoveLink
 *     NtfsRemoveLinkViaFlags
 *     NtfsRemoveReparsePoint
 *     NtfsRenameAttributePriv
 *     NtfsRenameLinkInDir
 *     NtfsRepairCopiesInternal
 *     NtfsReplaceAttribute
 *     NtfsResidentWrite
 *     NtfsResizeCorruptLog
 *     NtfsRestartChangeMapping
 *     NtfsRestartDeleteSimpleRoot
 *     NtfsRestartIndexEnumeration
 *     NtfsRetrieveOtherFileName
 *     NtfsRunIsClearOrSet
 *     NtfsScanEntireBitmap
 *     NtfsScanForFreeInstance
 *     NtfsScanMftBitmap
 *     NtfsScrubDataInternal
 *     NtfsSendUnusedClustersHint
 *     NtfsSetAllocationInfo
 *     NtfsSetAndGetVolumeTimes
 *     NtfsSetBitmapBits
 *     NtfsSetEncryption
 *     NtfsSetEndOfFileInfo
 *     NtfsSetReparsePointInternal
 *     NtfsSetShortNameInfo
 *     NtfsSetTotalAllocatedField
 *     NtfsSetupUsnJournal
 *     NtfsSetZeroOnDeallocate
 *     NtfsShuffleFile
 *     NtfsStoreSecurityDescriptor
 *     NtfsStreamRename
 *     NtfsUpdateAttributeListLastCompactedSize
 *     NtfsUpdateDuplicateInfo
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateFileNameFlags
 *     NtfsUpdateFileNameInIndex
 *     NtfsUpdateFileNameInParent
 *     NtfsUpdateFileQuota
 *     NtfsUpdateIndexScbFromAttribute
 *     NtfsUpdateNormalizedName
 *     NtfsUpdateRecordAllocationContext
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateStandardInformation
 *     NtfsUpgradeSecurity
 *     NtfsVerifyAndFixMftBitmap
 *     NtfsVerifyFileRecordIsNotInUse
 *     NtfsWalkUpTree
 *     NtfsWriteCorruptLogHeaderUnit
 *     NtfsWriteFcbUsnRecordToJournal
 *     NtfsWriteFileSizes
 *     NtfsZeroDaxRangeInternal
 *     NtfsZeroRangeInStream
 *     NtOfsFindLastRecord
 *     NtOfsLookupSecurityDescriptorInIndex
 *     NtOfsPutData
 *     NtOfsSetLength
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
 *     TxfClearTxfDataAttribute
 *     TxfCreateBackupAttr
 *     TxfDoAddRemoveNameWork
 *     TxfDoModifySecurityWork
 *     TxfFsctlReadBackupInformation
 *     TxfInitializeTopsStream
 *     TxfMoveAttrToDifferentFile
 *     TxfOverwriteAttribute
 *     TxfPrepareToMoveAttribute
 *     TxfReadTopsMetadataStream
 *     TxfReadTxfDataAttribute
 *     TxfRedoMoveAttr
 *     TxfRedoRenameStream
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfRedoUndoMoveReparsePoint
 *     TxfResolveShortNameConflict
 *     TxfUndoMoveAttr
 *     TxfUndoRenameStream
 *     TxfUpdateTopsMetadataStream
 *     TxfUpdateTxfDataAttributeMembers
 *     UpdateAttributeListEntry
 * Callees:
 *     memmove
 *     memset
 *     NtfsConstructFilePath
 *     NtfsFreeRepairItem
 */

void __fastcall NtfsAttachRepairInfoPriv(__int64 a1, int a2, __int64 a3, _LIST_ENTRY *a4)
{
  __int64 v8; // r8
  __int64 v9; // rcx
  __int16 v10; // ax
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rbx
  __int64 v14; // rbx
  _KEVENT *v15; // rdi
  __int64 v16; // r9
  __int16 v17; // ax
  __int64 v18; // rax
  _KTHREAD *v19; // rcx
  void *v20; // rcx
  __int64 v21; // rcx
  unsigned __int64 v22; // rcx
  char v23[8]; // [rsp+30h] [rbp-48h] BYREF
  _KEVENT *PoolWithTag; // [rsp+38h] [rbp-40h]
  __int64 v25; // [rsp+40h] [rbp-38h] BYREF
  _KEVENT *v26; // [rsp+48h] [rbp-30h]
  struct _KTHREAD *CurrentThread; // [rsp+50h] [rbp-28h]

  v26 = 0LL;
  v8 = *(_QWORD *)(a1 + 360);
  if ( v8 )
  {
    if ( (v9 = *(_QWORD *)(a1 + 96), (*(_DWORD *)(v9 + 5564) & 2) != 0) && (dword_140099978 & 0x4000) == 0
      || (a2 & 0x800) != 0 && (*(_BYTE *)(v8 + 2) & 2) == 0 )
    {
      v10 = *(_WORD *)(v8 + 2);
      if ( (v10 & 8) == 0
        && (v10 & 0x42) != 0x42
        && *(_WORD *)(v8 + 24) >= 3u
        && (*(_DWORD *)(v9 + 4) & 0x10000000) != 0 )
      {
        CurrentThread = KeGetCurrentThread();
        if ( (*(struct _KTHREAD **)(v9 + 5528) != CurrentThread || (a2 & 0x10000) != 0)
          && (*(_DWORD *)(v9 + 24) & 0x80u) == 0
          && (!*(_DWORD *)(v9 + 280)
           || (*(_DWORD *)(v9 + 6436) & 2) == 0
           || (v11 = *(_QWORD *)(v9 + 6248)) == 0
           || (*(_DWORD *)(v11 + 136) & 0x4000) == 0)
          && *(int *)(a1 + 20) >= 0 )
        {
          if ( a3 )
          {
            v12 = *(unsigned __int8 *)(a3 + 9);
          }
          else
          {
            v12 = 0LL;
          }
          PoolWithTag = (_KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, v12 + 200, 'HFtN');
          v26 = PoolWithTag;
          memset(PoolWithTag, 0, v12 + 200);
          _InterlockedIncrement((volatile signed __int32 *)&xmmword_140098F80);
          v13 = *(_QWORD *)(a1 + 360);
          if ( *(_WORD *)(v13 + 24) == 3 )
          {
            v14 = *(_QWORD *)(v13 + 32);
          }
          else
          {
            v14 = InvalidFileReference;
          }
          v25 = v14;
          v15 = PoolWithTag;
          KeInitializeEvent(PoolWithTag + 1, NotificationEvent, 0);
          LODWORD(PoolWithTag->Header.WaitListHead.Blink) |= a2;
          v15[2].Header.WaitListHead.Flink = (_LIST_ENTRY *)v14;
          *(_OWORD *)&v15[4].Header.Lock = *(_OWORD *)(a1 + 360);
          *(_OWORD *)(a1 + 360) = 0LL;
          if ( a3 )
          {
            v15[3].Header.Lock = *(_DWORD *)a3;
            v17 = *(unsigned __int8 *)(a3 + 9);
            if ( (_BYTE)v17 )
            {
              WORD1(v15[3].Header.WaitListHead.Flink) = v17;
              LOWORD(v15[3].Header.WaitListHead.Flink) = v17;
              v15[3].Header.WaitListHead.Blink = &v15[8].Header.WaitListHead;
              memmove(
                &v15[8].Header.WaitListHead,
                (const void *)(a3 + *(unsigned __int16 *)(a3 + 10)),
                *(unsigned __int8 *)(a3 + 9));
            }
          }
          v18 = *(_QWORD *)(a1 + 104);
          if ( v18 && (v19 = *(_KTHREAD **)(v18 + 152)) != 0LL && !IoIsSystemThread(v19) )
          {
            v20 = *(void **)(*(_QWORD *)(a1 + 104) + 152LL);
            *(_QWORD *)&v15[6].Header.Lock = v20;
            ObfReferenceObject(v20);
          }
          else
          {
            *(_QWORD *)&v15[6].Header.Lock = 0LL;
          }
          v15[6].Header.WaitListHead.Flink = a4;
          if ( v14 != InvalidFileReference )
          {
            v23[0] = 0;
            if ( NtfsConstructFilePath(
                   a1,
                   (UNICODE_STRING *)&v15[6].Header.WaitListHead.Blink,
                   (unsigned int *)&v25,
                   v16,
                   v23) )
            {
              if ( v23[0] )
              {
                LODWORD(v15->Header.WaitListHead.Blink) |= 0x2000u;
              }
            }
          }
          v21 = *(_QWORD *)(a1 + 376);
          if ( v21 && (v21 & 2) != 0 )
          {
            v22 = v21 & 0xFFFFFFFFFFFFFFFCuLL;
            if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v22 + 20), 0, 1) )
            {
              NtfsFreeRepairItem((_QWORD *)v22);
            }
            v15 = PoolWithTag;
          }
          *(_QWORD *)(a1 + 376) = v15;
        }
      }
    }
  }
}
