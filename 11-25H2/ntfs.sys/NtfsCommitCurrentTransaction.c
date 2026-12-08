/*
 * XREFs of NtfsCommitCurrentTransaction
 * Callers:
 *     NtfsAbortTransaction
 *     NtfsCheckpointAllVolumesWorker
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCheckpointForVolumeSnapshot
 *     NtfsCheckpointVolume
 *     NtfsCleanupTransaction
 *     NtfsCommonFlushBuffers
 *     NtfsCommonQueryInformation
 *     NtfsCommonQuerySecurityInfo
 *     NtfsCommonQueryVolumeInfo
 *     NtfsCommonRead
 *     NtfsCommonSetInformation
 *     NtfsCommonSetSecurityInfo
 *     NtfsConsolidateAllFileRecords
 *     NtfsCreateOrGetObjectId
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsInitializeQuotaIndex
 *     NtfsOffloadUpdateScb
 *     NtfsPerformDismountOnVcb
 *     NtfsPerformHotFix
 *     NtfsQueryDirectory
 *     NtfsRearrangeFile
 *     NtfsSetBasicInfo
 *     NtfsSetFsVolumeObjectIdInfo
 *     NtfsShuffleFile
 *     NtfsShutdownVolume
 *     NtfsUpgradeFileSecurity
 *     TxfRedoRenameStream
 *     TxfUndoRenameStream
 * Callees:
 *     LfsFlushToLsnWithoutDiskCacheFlush
 *     LfsResetUndoTotal
 *     McTemplateU0pd_EtwWriteTransfer
 *     NtfsFreeRestartTableIndex
 *     NtfsIsRollbackStructForFcb
 *     NtfsPersistStorageReserveChanges
 *     NtfsProcessNewLengthQueue
 *     NtfsProcessRollbackStruct
 *     NtfsProcessUsnRecordsForCommit
 *     NtfsRaiseLastFlushError
 *     NtfsUpdateScbSnapshots
 *     NtfsWriteLog
 *     TxfCleanupIsoSnapshots
 *     TxfProcessCancelList
 *     TxfProcessTxfFcbCleanupListInternal
 */

void __fastcall NtfsCommitCurrentTransaction(__int64 a1)
{
  __int64 v2; // rsi
  __int64 QuadPart; // rbx
  int v4; // r14d
  unsigned __int16 *v5; // rdx
  __int64 v6; // r8
  unsigned __int16 v7; // r15
  _DWORD *v8; // r8
  int v9; // edx
  bool v10; // zf
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // r8
  _QWORD *v14; // rcx
  _QWORD *v15; // rbx
  __int64 v16; // rdx
  _WORD *v17; // rdx
  __int64 v18; // rcx

  v2 = *(_QWORD *)(a1 + 96);
  if ( (*(_DWORD *)(a1 + 8) & 1) != 0 && (*(_DWORD *)(a1 + 4) & 0x800000) == 0 )
  {
    NtfsPersistStorageReserveChanges(a1);
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
  {
    if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer(a1, &logsup_c4842, a1, *(_DWORD *)(a1 + 24));
    }
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer(a1, &logsup_c4849, a1, *(_DWORD *)(a1 + 24));
    }
  }
  if ( *(_DWORD *)(a1 + 24) )
  {
    QuadPart = 0LL;
    v4 = 0;
    if ( (*(_DWORD *)(a1 + 4) & 0x20) != 0 )
    {
      QuadPart = NtfsWriteLog(
                   (_LIST_ENTRY *)a1,
                   *(_CC_FILE_SIZES **)(v2 + 48),
                   0LL,
                   27,
                   0LL,
                   0,
                   1,
                   (unsigned __int64 *)&NtfsLarge0.QuadPart,
                   0,
                   0LL,
                   *(_DWORD *)(a1 + 20),
                   *(int *)(a1 + 20) >> 2,
                   0).QuadPart;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(v2 + 1064), 1u);
    v5 = *(unsigned __int16 **)(v2 + 1272);
    if ( (v5[3] & 1) != 0 )
    {
      v6 = (unsigned int)*v5 * (*(_DWORD *)(a1 + 24) - 1) + 24LL;
    }
    else
    {
      v6 = *(unsigned int *)(a1 + 24);
    }
    v7 = *v5;
    v8 = (_DWORD *)((char *)v5 + v6);
    if ( *v5 > 0x28u )
    {
      v4 = v8[10];
    }
    v9 = v8[8];
    if ( v9 && (*(_DWORD *)(v2 + 4) & 0x10) == 0 )
    {
      LfsResetUndoTotal(*(_QWORD *)(v2 + 232), v9, -v8[9]);
    }
    NtfsFreeRestartTableIndex(a1, v2 + 1064, *(_DWORD *)(a1 + 24));
    if ( !*(_WORD *)(*(_QWORD *)(v2 + 1272) + 4LL) )
    {
      KeSetEvent((PRKEVENT)(v2 + 1400), 0, 0);
    }
    ExReleaseResourceLite((PERESOURCE)(v2 + 1064));
    v10 = (*(_DWORD *)(a1 + 4) & 0x20000) == 0;
    *(_DWORD *)(a1 + 24) = 0;
    if ( !v10 )
    {
      ExReleaseResourceLite((PERESOURCE)(v2 + 10688));
      *(_DWORD *)(a1 + 4) &= ~0x20000u;
    }
    v11 = *(_QWORD *)(a1 + 136);
    if ( (*(_DWORD *)(v11 + 12) & 8) != 0 && a1 == v11 && !*(_DWORD *)(a1 + 20) )
    {
      NtfsUpdateScbSnapshots(a1);
      v12 = LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v2 + 232), QuadPart, 1, 0LL);
      if ( v7 > 0x28u && v12 != v4 )
      {
        NtfsRaiseLastFlushError((_LIST_ENTRY *)a1);
      }
    }
  }
  NtfsProcessUsnRecordsForCommit(a1);
  if ( (*(_DWORD *)(a1 + 12) & 0x20000000) != 0 )
  {
    NtfsProcessNewLengthQueue(a1, 0, v13);
  }
  v14 = *(_QWORD **)(a1 + 416);
  if ( v14 )
  {
    TxfCleanupIsoSnapshots(v14);
    *(_QWORD *)(a1 + 416) = 0LL;
  }
  v15 = *(_QWORD **)(a1 + 272);
  while ( v15 != (_QWORD *)(a1 + 272) )
  {
    v16 = (__int64)(v15 - 1);
    v15 = (_QWORD *)*v15;
    if ( NtfsIsRollbackStructForFcb((__int64)v14, v16, 0LL) )
    {
      NtfsProcessRollbackStruct(a1, v17, 1);
    }
  }
  if ( *(_QWORD *)(a1 + 408) )
  {
    TxfProcessCancelList(a1, 0);
  }
  v18 = *(_QWORD *)(a1 + 432);
  if ( v18 && v18 != a1 + 432 )
  {
    TxfProcessTxfFcbCleanupListInternal(a1, 0, 0, 0);
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
  {
    if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer(v18, &logsup_c5182, a1, *(_DWORD *)(a1 + 24));
    }
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer(v18, &logsup_c5189, a1, *(_DWORD *)(a1 + 24));
    }
  }
}
