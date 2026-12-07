/*
 * XREFs of NtfsCheckpointCurrentTransaction
 * Callers:
 *     NtfsAddAllocation
 *     NtfsCacheSharedSecurityByDescriptor
 *     NtfsChangeAttributeCompression
 *     NtfsChangeAttributeValue
 *     NtfsChangeVolumeSize
 *     NtfsCheckpointForVolumeSnapshot
 *     NtfsCheckUsnTimeOutWorker
 *     NtfsCleanQuotaFileMetadata
 *     NtfsCommonCleanup
 *     NtfsCommonClose
 *     NtfsCommonCreate
 *     NtfsCommonFlushBuffers
 *     NtfsCommonVolumeOpen
 *     NtfsCommonWrite
 *     NtfsCompleteLargeAllocation
 *     NtfsConsolidateAllFileRecords
 *     NtfsCreateNewFile
 *     NtfsCreateUsnJournal
 *     NtfsDefragFileInternal
 *     NtfsDeleteAllocation
 *     NtfsDeleteAllocationForward
 *     NtfsDeleteFile
 *     NtfsDeleteReparsePoint
 *     NtfsDeleteUsnJournal
 *     NtfsDeleteUsnSpecial
 *     NtfsEncryptDecryptOnline
 *     NtfsFileLevelTrim
 *     NtfsFinishBuffers
 *     NtfsFlushAndPurgeScb
 *     NtfsFlushUserStream
 *     NtfsFlushVolume
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsIterateMft
 *     NtfsModifySecurity
 *     NtfsMountVolume
 *     NtfsMoveLinkToNewDir
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFcbById
 *     NtfsOpenFile
 *     NtfsOpenNewAttr
 *     NtfsOpenSubdirectory
 *     NtfsPersistDelayedAllocation
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPurgeKernelEaWhenUsnIsDisabled
 *     NtfsRemoveDataAttributes
 *     NtfsRemoveReparsePoint
 *     NtfsRemoveSupersededTarget
 *     NtfsRenameLinkInDir
 *     NtfsRenameToPrivateDir
 *     NtfsRepairCheckpointCurrentTransaction
 *     NtfsRepairObjectId
 *     NtfsRepairPerFileQuota
 *     NtfsReplaceAttribute
 *     NtfsSetAllocationInfo
 *     NtfsSetBasicInfo
 *     NtfsSetCaseSensitiveInfo
 *     NtfsSetEncryption
 *     NtfsSetEndOfFileInfo
 *     NtfsSetKnownFolderInfo
 *     NtfsSetLinkInfo
 *     NtfsSetRenameInfo
 *     NtfsSetReparsePointInternal
 *     NtfsSetShortNameInfo
 *     NtfsSetSparse
 *     NtfsSetupUsnJournal
 *     NtfsStreamRename
 *     NtfsTeardownFromLcb
 *     NtfsTrimUsnJournal
 *     NtfsUpdateAllInformation
 *     NtfsWalkAndUpdateSecurityStream
 *     NtfsWriteRawEncrypted
 *     NtfsWriteUsnCloseRecord
 *     NtfsWriteUsnCloseRecordAndCheckpointTransaction
 *     NtfsWriteUsnReason
 *     NtfsZeroData
 *     NtfsZeroDaxRange
 *     NtfsZeroRangeInStream
 *     TxfActOnFile
 *     TxfAddTxfFileIdInternal
 *     TxfChangeReparsePoint
 *     TxfCleanTxfDir
 *     TxfClearDir
 *     TxfConvertRmPoliciesToClfsPolicies
 *     TxfCreateAndAcquireFcb
 *     TxfCreateBackupAttr
 *     TxfCreateBackupFile
 *     TxfCreateNewRMGuid
 *     TxfDeleteFile
 *     TxfDeleteReparsePoint
 *     TxfDoAddRemoveNameWork
 *     TxfDoSetShortNameWork
 *     TxfEnumerateTxfDir
 *     TxfExtendTopsStream
 *     TxfFlushAndInvalidateExistingStructures
 *     TxfFlushStreamForOpenProcessing
 *     TxfFreezeRmForSnapshot
 *     TxfFsctlModifyRm
 *     TxfFsctlWriteBackupInformation
 *     TxfInitializeRootDirScb
 *     TxfInitializeTopsStream
 *     TxfInitializeTxfDir
 *     TxfInitializeTxfSystemDirectory
 *     TxfInitializeVolume
 *     TxfIoCreateFile
 *     TxfMakeRmLive
 *     TxfOpenFileProcessing
 *     TxfPrepareFileForTxfLogging
 *     TxfRedoCreateAttr
 *     TxfRedoCreateBackupFile
 *     TxfRedoModifySecurityFile
 *     TxfRedoMoveAttr
 *     TxfRedoRemoveAttr
 *     TxfRedoRenameStream
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfRedoUndoMoveReparsePoint
 *     TxfRedoWriteFile
 *     TxfRedoZeroFlushTops
 *     TxfRedoZeroUserRange
 *     TxfResetRm
 *     TxfRollforwardRedo
 *     TxfSatisfyFlushForTopsRange
 *     TxfScavengeTxfIds
 *     TxfShutdownRm
 *     TxfStartRm
 *     TxfThawRmForSnapshot
 *     TxfTransMgrCheckpoint
 *     TxfTransSetAttrSizes
 *     TxfUndoAddTxfFileId
 *     TxfUndoCreateAttr
 *     TxfUndoModifySecurityFile
 *     TxfUndoMoveAttr
 *     TxfUndoRenameStream
 *     TxfUndoTempBitChangeFile
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT
 *     TxfWriteUsnRecordsAtCommitHelper
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsCommitCurrentTransaction
 *     NtfsFindRollbackStructByType
 *     NtfsIsFileStillValid
 *     NtfsReleaseFcbEx
 *     NtfsUpdateStandardInformation
 *     NtfsWriteUsnJournalChanges
 */

void __fastcall NtfsCheckpointCurrentTransaction(__int64 a1)
{
  __int64 v2; // rbp
  _QWORD *i; // rbx
  _QWORD **v4; // rbx
  _QWORD *v5; // rsi
  int v6; // eax
  _QWORD **v7; // rsi
  _QWORD *j; // rbx
  __int64 v9; // rdi
  __int64 v10; // rax
  _QWORD *v11; // r14
  __int64 v12; // rax
  _QWORD *v13; // rcx
  __int64 v14; // rax
  unsigned int v15; // ecx
  __int64 v16; // rax
  _QWORD *v17; // rcx

  v2 = *(_QWORD *)(a1 + 96);
  if ( (*(_DWORD *)(a1 + 16) & 0x80000) == 0 )
  {
    if ( *(_QWORD *)(a1 + 248) )
    {
      NtfsWriteUsnJournalChanges(a1);
    }
    if ( (*(_DWORD *)(a1 + 16) & 4) != 0 )
    {
      for ( i = *(_QWORD **)(a1 + 144); i != (_QWORD *)(a1 + 144); i = (_QWORD *)*i )
      {
        if ( (*((_DWORD *)i - 19) & 0x10) != 0 && NtfsIsFileStillValid((__int64)(i - 10)) )
        {
          NtfsUpdateStandardInformation(a1, (_DWORD)i - 80);
        }
      }
      *(_DWORD *)(a1 + 16) &= ~4u;
    }
    NtfsCommitCurrentTransaction(a1);
    v4 = (_QWORD **)(a1 + 160);
    while ( 1 )
    {
      v5 = *v4;
      if ( *v4 == v4 )
      {
        break;
      }
      v11 = v5 - 2;
      NtfsAcquireExclusiveScbEx(a1, v5[2], 4LL);
      v12 = *(v5 - 2);
      if ( *(_QWORD **)(*v11 + 8LL) != v11 )
      {
        goto LABEL_34;
      }
      v13 = (_QWORD *)v11[1];
      if ( (_QWORD *)*v13 != v11 )
      {
        goto LABEL_34;
      }
      *v13 = v12;
      *(_QWORD *)(v12 + 8) = v13;
      v14 = v11[4];
      v15 = *(_DWORD *)(v14 + 636);
      if ( *(_DWORD *)(v14 + 632) > v15 )
      {
        *(_DWORD *)(v14 + 632) = v15;
      }
      *(_DWORD *)(v11[4] + 636LL) = -1;
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v11[4] + 184LL), 0);
      v16 = *v5;
      if ( *(_QWORD **)(*v5 + 8LL) != v5 || (v17 = (_QWORD *)v5[1], (_QWORD *)*v17 != v5) )
      {
LABEL_34:
        __fastfail(3u);
      }
      *v17 = v16;
      *(_QWORD *)(v16 + 8) = v17;
      if ( *((_DWORD *)v11 + 10) == 32 )
      {
        ExFreeToLookasideListEx(&NtfsDeallocatedRecordsLookasideList, v5 - 2);
      }
      else
      {
        ExFreePoolWithTag(v5 - 2, 0);
      }
    }
    *(_QWORD *)(a1 + 176) = 0LL;
    if ( !*(_DWORD *)(v2 + 4848) )
    {
      v6 = *(_DWORD *)(a1 + 4);
      if ( (v6 & 0x2000) != 0 )
      {
        *(_DWORD *)(a1 + 4) = v6 & 0xFFFFDFFF;
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v2 + 40) + 184LL), 0);
      }
    }
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    v7 = (_QWORD **)(a1 + 272);
    for ( j = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1831, 0LL);
          j;
          j = NtfsFindRollbackStructByType(v7, 1831, (__int64)j) )
    {
      v9 = j[10];
      if ( v9 )
      {
        j[3] = *(_QWORD *)(v9 + 24);
        v10 = *(_QWORD *)(v9 + 192);
        if ( v9 == *(_QWORD *)(v10 + 48) || v9 == *(_QWORD *)(v10 + 208) )
        {
          FsRtlTruncateLargeMcb((PLARGE_MCB)(v9 + 640), 0LL);
          FsRtlTruncateLargeMcb((PLARGE_MCB)(v9 + 672), 0LL);
        }
        j[4] = *(_QWORD *)(v9 + 32);
        j[5] = *(_QWORD *)(v9 + 40);
        j[6] = *(_QWORD *)(v9 + 464);
        j[7] = *(_QWORD *)(v9 + 472);
        if ( (*(_DWORD *)(*(_QWORD *)(v9 + 184) + 4LL) & 4) != 0 )
        {
          j[8] = 0x7FFFFFFFFFFFFFFFLL;
          j[9] = 0LL;
        }
        *((_DWORD *)j + 22) = *(_DWORD *)(v9 + 200) & 0x208;
      }
    }
  }
}
