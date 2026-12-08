/*
 * XREFs of NtfsExtendedCompleteRequestInternal
 * Callers:
 *     NtfsAddToWorkqueInternal
 *     NtfsAsyncFileLevelTrimCompletionRoutine
 *     NtfsAsyncOffloadReadCompletionRoutine
 *     NtfsAsyncOffloadWriteCompletionRoutine
 *     NtfsCancelDeleteUsnJournal
 *     NtfsCancelOverflowRequest
 *     NtfsCancelReadUsnJournal
 *     NtfsChangeVolumeSize
 *     NtfsCheckForSection
 *     NtfsCleanVolumeMetadata
 *     NtfsClearAndVerifyQuotaIndex
 *     NtfsCommonCleanup
 *     NtfsCommonCleanupOnNewStack
 *     NtfsCommonClose
 *     NtfsCommonCreate
 *     NtfsCommonCreateOnNewStack
 *     NtfsCommonDeviceControl
 *     NtfsCommonDirectoryControl
 *     NtfsCommonDispatchOnNewStack
 *     NtfsCommonFileSystemControl
 *     NtfsCommonFlushBuffers
 *     NtfsCommonLockControl
 *     NtfsCommonPnp
 *     NtfsCommonQueryEa
 *     NtfsCommonQueryInformation
 *     NtfsCommonQueryOpen
 *     NtfsCommonQueryQuota
 *     NtfsCommonQuerySecurityInfo
 *     NtfsCommonQueryVolumeInfo
 *     NtfsCommonRead
 *     NtfsCommonReadOnNewStack
 *     NtfsCommonSetEa
 *     NtfsCommonSetInformation
 *     NtfsCommonSetInformationOnNewStack
 *     NtfsCommonSetQuota
 *     NtfsCommonSetSecurityInfo
 *     NtfsCommonSetVolumeInfo
 *     NtfsCommonVolumeOpen
 *     NtfsCommonWrite
 *     NtfsCommonWriteOnNewStack
 *     NtfsCompleteCleanupRequest
 *     NtfsCompleteCreateRequest
 *     NtfsCompleteMdl
 *     NtfsCorruptionHandling
 *     NtfsCreateOrGetObjectId
 *     NtfsCreateUsnJournal
 *     NtfsDefineStorageReserve
 *     NtfsDefragFile
 *     NtfsDefragFileInternal
 *     NtfsDeleteObjectId
 *     NtfsDeleteQuotaIndices
 *     NtfsDeleteReparsePoint
 *     NtfsDeleteStorageReserve
 *     NtfsDeleteUnusedIds
 *     NtfsDeleteUsnJournal
 *     NtfsDeleteUsnSpecial
 *     NtfsDismountVolume
 *     NtfsEncryptDecryptOnline
 *     NtfsEncryptionFsctl
 *     NtfsEncryptionKeyCtl
 *     NtfsEnumerateUsnData
 *     NtfsFileLevelTrim
 *     NtfsFindFilesOwnedBySid
 *     NtfsFsdCleanup
 *     NtfsFsdClose
 *     NtfsFsdCreate
 *     NtfsFsdDeviceControl
 *     NtfsFsdDispatchSwitch
 *     NtfsFsdFlushBuffers
 *     NtfsFsdPnp
 *     NtfsFsdRead
 *     NtfsFsdShutdown
 *     NtfsFsdWrite
 *     NtfsFspCloseInternal
 *     NtfsFspDispatch
 *     NtfsGetBootAreaInfo
 *     NtfsGetCompression
 *     NtfsGetMftRecord
 *     NtfsGetObjectId
 *     NtfsGetRepairState
 *     NtfsGetReparsePoint
 *     NtfsGetRetrievalPointerBase
 *     NtfsGetRetrievalPointers
 *     NtfsGetStatistics
 *     NtfsGetStatisticsEx
 *     NtfsGetVolumeBitmap
 *     NtfsGetVolumeData
 *     NtfsGlobalCorruptionHandling
 *     NtfsGlobalSdUpdate
 *     NtfsInitiateFileMetadataOptimization
 *     NtfsInitiateRepair
 *     NtfsIoPerfLogFileObjectInfo
 *     NtfsIssueBypassIo
 *     NtfsIsVolumeDirty
 *     NtfsIsVolumeMounted
 *     NtfsIterateMft
 *     NtfsLockVolume
 *     NtfsLookupStreamFromCluster
 *     NtfsManageBypassIo
 *     NtfsMarkHandle
 *     NtfsMarkVolumeDirty
 *     NtfsMasterIrpAsyncCompletionRoutine
 *     NtfsMountVolume
 *     NtfsNonCachedIo
 *     NtfsNotifyChangeDirectory
 *     NtfsOffloadRead
 *     NtfsOffloadWrite
 *     NtfsOplockComplete
 *     NtfsOplockRequest
 *     NtfsPagingFileIo
 *     NtfsPagingFileIoWithNoAllocation
 *     NtfsPerformDismountOnVcb
 *     NtfsPerformHotFix
 *     NtfsPostRequest
 *     NtfsPrefetchFile
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsQueryAllocatedRanges
 *     NtfsQueryBadRanges
 *     NtfsQueryCachedRuns
 *     NtfsQueryDirectAccessExtents
 *     NtfsQueryDirectory
 *     NtfsQueryFileLayout
 *     NtfsQueryFileMetadataOptimization
 *     NtfsQueryFileRegions
 *     NtfsQueryPersistentVolumeState
 *     NtfsQueryRegionInfo
 *     NtfsQueryRetrievalPointers
 *     NtfsQueryStorageClasses
 *     NtfsQueryStorageReserve
 *     NtfsQueryUsnJournal
 *     NtfsQueryViewIndex
 *     NtfsQueryVolumeNumaInfo
 *     NtfsReadFileUsnData
 *     NtfsReadFromPlex
 *     NtfsReadRawEncrypted
 *     NtfsReadUsnJournal
 *     NtfsRearrangeFile
 *     NtfsRepairCopies
 *     NtfsRepairItem
 *     NtfsRepairObjectId
 *     NtfsRepairStorageReserve
 *     NtfsResetVolsnapBehaviorForVolume
 *     NtfsRestartUsnJournalWorker
 *     NtfsSaveQuotaFlagsSafe
 *     NtfsScrubData
 *     NtfsSendFileTypeNotification
 *     NtfsSetBootloaderAccessed
 *     NtfsSetBreakOnCorrupt
 *     NtfsSetCompression
 *     NtfsSetDaxAllocAlignmentHint
 *     NtfsSetEncryption
 *     NtfsSetExtendedDasdIo
 *     NtfsSetInformationOplockComplete
 *     NtfsSetObjectId
 *     NtfsSetObjectIdExtendedInfo
 *     NtfsSetPersistentVolumeState
 *     NtfsSetPurgeFailureMode
 *     NtfsSetRepairState
 *     NtfsSetReparsePoint
 *     NtfsSetReparsePointEx
 *     NtfsSetShortNameBehavior
 *     NtfsSetSparse
 *     NtfsSetZeroOnDeallocate
 *     NtfsShuffleFile
 *     NtfsSparseOverAllocate
 *     NtfsSpecialDispatch
 *     NtfsTelemetryVolumeInfoWorkItem
 *     NtfsToggleTraceVolume
 *     NtfsTryOpenFcb
 *     NtfsUnlockVolume
 *     NtfsUpdateDynamicRegistrySettings
 *     NtfsUserFsRequest
 *     NtfsUsnTrackModifiedRanges
 *     NtfsVerifyOwnerIndex
 *     NtfsVerifyVolumeRequest
 *     NtfsWaitForRepair
 *     NtfsWriteRawEncrypted
 *     NtfsWriteUsnCloseRecord
 *     NtfsWriteUsnReason
 *     NtfsZeroRange
 *     NtOfsPostNewLength
 *     TxfFsctl
 *     TxfRollbackToSavepoint
 *     TxfTransMgrAbort
 *     TxfTransMgrPrepareCommit
 * Callees:
 *     McTemplateU0qdppd_EtwWriteTransfer
 *     NtfsCleanupIrpContext
 *     NtfsCommitCurrentTransaction
 *     NtfsIoPerfCollectBasicData
 *     NtfsIoPerfCollectReadWriteData
 *     NtfsOnDiskFull
 *     NtfsOnFsLimitation
 *     NtfsStatusTraceAndDebugInternal
 *     TxfApplyChangesToTxfFcb
 *     TxfCleanupIsoSnapshots
 *     TxfDereferenceTransaction
 *     TxfProcessCancelList
 *     TxfRemoveTxfFcbCleanupStruct
 *     TxfRestoreIsoSnapshots
 *     TxfUndoChangesToTxfFcb
 */

void __fastcall NtfsExtendedCompleteRequestInternal(__int64 a1, _IRP *a2, signed int a3, char a4, int a5)
{
  _QWORD *FsContext; // rbp
  int v6; // r15d
  signed int v7; // r14d
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  __int64 v11; // rsi
  __int64 v12; // r12
  __int64 MajorFunction; // rcx
  _DWORD *v14; // rcx
  __int64 v15; // rax
  _QWORD *v16; // rcx
  __int64 v17; // rax
  int v18; // ecx
  int v19; // esi
  _QWORD *v20; // rcx
  bool v21; // r12
  _QWORD **v22; // r14
  _QWORD *v23; // r15
  _QWORD *v24; // rsi
  _QWORD *v25; // rcx
  PFILE_OBJECT FileObject; // rax
  int v27; // edx
  __int64 v28; // rcx
  const EVENT_DESCRIPTOR *v29; // rdx
  int v30; // ecx
  int v31; // ecx
  __int64 v32; // r8
  char v33; // si
  __int64 v34; // rax
  void *v35; // rcx
  __int64 v36; // [rsp+40h] [rbp-68h]
  __int64 v37; // [rsp+48h] [rbp-60h]
  __int64 v38; // [rsp+50h] [rbp-58h]
  int v39; // [rsp+B0h] [rbp+8h]
  __int64 v40; // [rsp+B8h] [rbp+10h] BYREF
  signed int v41; // [rsp+C0h] [rbp+18h]
  char v42; // [rsp+C8h] [rbp+20h]

  v42 = a4;
  v41 = a3;
  FsContext = 0LL;
  v6 = 31;
  v36 = 0LL;
  v7 = a3;
  v39 = 31;
  v37 = 0LL;
  v38 = 0LL;
  CurrentStackLocation = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( a2 )
  {
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    MajorFunction = CurrentStackLocation->MajorFunction;
    if ( (_BYTE)MajorFunction
      && ((_BYTE)MajorFunction != 13 || CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 590039) )
    {
      if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
      {
        goto LABEL_8;
      }
      if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x4000000) == 0 )
      {
        goto LABEL_7;
      }
      v29 = (const EVENT_DESCRIPTOR *)&ntfsdata_c4993;
      goto LABEL_53;
    }
    if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
    {
      goto LABEL_8;
    }
    if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x4000) != 0 )
    {
      v29 = (const EVENT_DESCRIPTOR *)&ntfsdata_c4981;
LABEL_53:
      McTemplateU0qdppd_EtwWriteTransfer(
        MajorFunction,
        v29,
        CurrentStackLocation->MajorFunction,
        CurrentStackLocation->MinorFunction,
        (char)a2,
        a1,
        a3);
    }
  }
LABEL_7:
  if ( !a1 )
  {
    goto LABEL_31;
  }
LABEL_8:
  v14 = *(_DWORD **)(a1 + 480);
  if ( v14 )
  {
    if ( *v14 == 1 )
    {
      if ( a2 )
      {
        NtfsOnDiskFull(a1);
      }
    }
    else if ( *v14 == 2 )
    {
      NtfsOnFsLimitation(a1);
    }
    v35 = *(void **)(a1 + 480);
    if ( v35 )
    {
      ExFreePoolWithTag(v35, 0);
      *(_QWORD *)(a1 + 480) = 0LL;
    }
  }
  if ( *(_DWORD *)(a1 + 24) )
  {
    NtfsCommitCurrentTransaction(a1);
  }
  v15 = *(_QWORD *)(a1 + 136);
  if ( a1 != v15 && *(int *)(v15 + 20) >= 0 && v7 < 0 && *(_BYTE *)(a1 + 28) != 3 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v7 < 0xFFFFFFED
      && v7 != -1073741802
      && v7 != -1073741807
      && (unsigned int)(v7 + 2147483643) > 1
      && v7 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v7, 0x1913D9u);
    }
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = v7;
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) |= 0x8000000u;
  }
  v16 = *(_QWORD **)(a1 + 416);
  if ( v16 && v7 )
  {
    TxfRestoreIsoSnapshots(v16);
    *(_QWORD *)(a1 + 416) = 0LL;
  }
  if ( a2 )
  {
    v17 = *(_QWORD *)(a1 + 96);
    if ( v17 )
    {
      if ( v7 >= 0 && *(_BYTE *)(v17 + 10496) )
      {
        v18 = *(unsigned __int8 *)(a1 + 28);
        if ( v18 == 2 )
        {
LABEL_18:
          v37 = *(_QWORD *)(a1 + 504);
          v39 = *(_DWORD *)(a1 + 496);
          v36 = *(_QWORD *)(a1 + 488);
          v38 = *(_QWORD *)(a1 + 96);
          *(_QWORD *)(a1 + 488) = 21LL;
          goto LABEL_19;
        }
        if ( *(_BYTE *)(a1 + 28) )
        {
          v30 = v18 - 3;
          if ( v30 && (v31 = v30 - 1) != 0 )
          {
            if ( v31 == 14 )
            {
              goto LABEL_18;
            }
          }
          else if ( (*(_DWORD *)(a1 + 12) & 0x80000010) != 0 )
          {
            v32 = *(_QWORD *)(a1 + 200);
            if ( *(__int64 *)(v32 + 80) > 23 )
            {
              NtfsIoPerfCollectReadWriteData(*(_QWORD *)(a1 + 96), a2, v32);
            }
          }
        }
        else if ( (*(_DWORD *)(a1 + 12) & 0x40) == 0 )
        {
          goto LABEL_18;
        }
      }
    }
  }
LABEL_19:
  v19 = a5;
  if ( *(_QWORD *)(a1 + 408) )
  {
    TxfProcessCancelList(a1, a5 == 0);
  }
  v20 = *(_QWORD **)(a1 + 416);
  v21 = v19 != 0;
  if ( v20 && !v19 )
  {
    TxfRestoreIsoSnapshots(v20);
    *(_QWORD *)(a1 + 416) = 0LL;
  }
  v22 = (_QWORD **)(a1 + 432);
  v23 = *(_QWORD **)(a1 + 432);
  if ( v23 && v23 != v22 )
  {
    v33 = 1;
    if ( v21 )
    {
      v33 = v42;
    }
    do
    {
      v34 = (__int64)(v23 - 7);
      v23 = (_QWORD *)*v23;
      v40 = v34;
      if ( (*(_BYTE *)(v34 + 16) & 0xF) != 5 )
      {
        if ( v21 )
        {
          TxfApplyChangesToTxfFcb(v20, &v40, v33);
        }
        else
        {
          TxfUndoChangesToTxfFcb((_DWORD *)a1, &v40, v33);
        }
      }
    }
    while ( v23 != v22 );
    v19 = a5;
  }
  if ( !v19 )
  {
    if ( !v42 )
    {
LABEL_26:
      v25 = *(_QWORD **)(a1 + 416);
      if ( v25 )
      {
        TxfCleanupIsoSnapshots(v25);
        *(_QWORD *)(a1 + 416) = 0LL;
      }
      if ( *(_QWORD *)(a1 + 392) )
      {
        TxfDereferenceTransaction((CLFS_WRITE_ENTRY *)(a1 + 392), 1);
      }
      goto LABEL_30;
    }
LABEL_25:
    v24 = *v22;
    if ( *v22 && v24 != v22 )
    {
      do
      {
        v27 = *((_DWORD *)v24 - 10);
        v28 = (__int64)(v24 - 7);
        v24 = (_QWORD *)*v24;
        v40 = v28;
        if ( (v27 & 0xF) == 5 )
        {
          *(_DWORD *)(v28 + 16) = (unsigned __int8)v27;
          TxfRemoveTxfFcbCleanupStruct(v28, &v40, 0);
        }
      }
      while ( v24 != v22 );
    }
    goto LABEL_26;
  }
  if ( v42 )
  {
    goto LABEL_25;
  }
LABEL_30:
  NtfsCleanupIrpContext(a1, 1);
  v11 = v36;
  v7 = v41;
  v6 = v39;
  v12 = v37;
LABEL_31:
  if ( a2 )
  {
    FileObject = CurrentStackLocation->FileObject;
    if ( FileObject )
    {
      FsContext = FileObject->FsContext;
    }
    a2->IoStatus.Status = v7;
    if ( (unsigned __int8)(CurrentStackLocation->MajorFunction - 3) <= 1u
      && v7 == -1073741670
      && FsContext
      && (*(_DWORD *)(FsContext[23] + 4LL) & 4) != 0
      && IoIsOperationSynchronous(a2) )
    {
      ++NtfsFailedPagingFileOps;
    }
    if ( CurrentStackLocation->MajorFunction == 3 && v7 == -1073741670 && (a2->Flags & 2) != 0 )
    {
      ++NtfsFailedPagingReads;
    }
    if ( v11 > 23 )
    {
      NtfsIoPerfCollectBasicData(v38, (__int64)a2, v12, v6, v11);
    }
    IofCompleteRequest(a2, 1);
  }
}
