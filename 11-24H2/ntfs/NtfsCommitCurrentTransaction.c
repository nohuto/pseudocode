/*
 * XREFs of NtfsCommitCurrentTransaction @ 0x140154660
 * Callers:
 *     NtfsCommonRead @ 0x1400056B0 (NtfsCommonRead.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupTransaction @ 0x140019440 (NtfsCleanupTransaction.c)
 *     NtfsConsolidateAllFileRecords @ 0x1400BF020 (NtfsConsolidateAllFileRecords.c)
 *     NtfsPerformHotFix @ 0x1400CFAC0 (NtfsPerformHotFix.c)
 *     NtfsOffloadUpdateScb @ 0x1400D93F0 (NtfsOffloadUpdateScb.c)
 *     NtfsRearrangeFile @ 0x1400DBBA8 (NtfsRearrangeFile.c)
 *     NtfsShuffleFile @ 0x1400DF0F0 (NtfsShuffleFile.c)
 *     TxfRedoRenameStream @ 0x140119D28 (TxfRedoRenameStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x140160F20 (NtfsSetFsVolumeObjectIdInfo.c)
 *     NtfsCreateOrGetObjectId @ 0x140161F84 (NtfsCreateOrGetObjectId.c)
 *     NtfsCommonQueryInformation @ 0x14016C140 (NtfsCommonQueryInformation.c)
 *     NtfsCommonQuerySecurityInfo @ 0x14016FA20 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsPerformDismountOnVcb @ 0x1401888B0 (NtfsPerformDismountOnVcb.c)
 *     NtfsUpgradeFileSecurity @ 0x14018CF00 (NtfsUpgradeFileSecurity.c)
 *     NtfsCommonQueryVolumeInfo @ 0x140194750 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsCommonSetInformation @ 0x1401A2370 (NtfsCommonSetInformation.c)
 *     NtfsSetBasicInfo @ 0x1401A3730 (NtfsSetBasicInfo.c)
 *     NtfsCommonFlushBuffers @ 0x1401A7680 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonSetSecurityInfo @ 0x1401D57C0 (NtfsCommonSetSecurityInfo.c)
 *     NtfsQueryDirectory @ 0x1401DF780 (NtfsQueryDirectory.c)
 *     TxfUndoRenameStream @ 0x1401F10B8 (TxfUndoRenameStream.c)
 *     NtfsInitializeQuotaIndex @ 0x14022788C (NtfsInitializeQuotaIndex.c)
 *     NtfsShutdownVolume @ 0x140228254 (NtfsShutdownVolume.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x14022B580 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsCheckpointVolume @ 0x14022B930 (NtfsCheckpointVolume.c)
 *     NtfsAbortTransaction @ 0x14025E5B0 (NtfsAbortTransaction.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x14027768C (NtfsCheckpointForVolumeSnapshot.c)
 * Callees:
 *     TxfProcessCancelList @ 0x14000EED0 (TxfProcessCancelList.c)
 *     NtfsFreeRestartTableIndex @ 0x14001E7E0 (NtfsFreeRestartTableIndex.c)
 *     NtfsIsRollbackStructForFcb @ 0x140027640 (NtfsIsRollbackStructForFcb.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140030904 (McTemplateU0pd_EtwWriteTransfer.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1400331C4 (TxfProcessTxfFcbCleanupListInternal.c)
 *     NtfsRaiseLastFlushError @ 0x14004BBD0 (NtfsRaiseLastFlushError.c)
 *     NtfsPersistStorageReserveChanges @ 0x140153CB0 (NtfsPersistStorageReserveChanges.c)
 *     NtfsWriteLog @ 0x14015CE00 (NtfsWriteLog.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1401A8834 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     TxfCleanupIsoSnapshots @ 0x1401EBFFC (TxfCleanupIsoSnapshots.c)
 *     NtfsUpdateScbSnapshots @ 0x1401F3CD0 (NtfsUpdateScbSnapshots.c)
 *     NtfsProcessUsnRecordsForCommit @ 0x1401F48F0 (NtfsProcessUsnRecordsForCommit.c)
 *     NtfsProcessRollbackStruct @ 0x140205570 (NtfsProcessRollbackStruct.c)
 *     NtfsProcessNewLengthQueue @ 0x140217760 (NtfsProcessNewLengthQueue.c)
 *     LfsResetUndoTotal @ 0x14023AE40 (LfsResetUndoTotal.c)
 */

int __fastcall NtfsCommitCurrentTransaction(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rbx
  unsigned int v4; // r14d
  unsigned __int16 *v5; // rdx
  __int64 v6; // r8
  unsigned __int16 v7; // r15
  unsigned int *v8; // r8
  __int64 v9; // rdx
  bool v10; // zf
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // eax
  void *v14; // rcx
  _QWORD *v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rcx

  v2 = *(_QWORD *)(a1 + 96);
  if ( (*(_DWORD *)(a1 + 8) & 1) != 0 && (*(_DWORD *)(a1 + 4) & 0x800000) == 0 )
    NtfsPersistStorageReserveChanges(a1);
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
  {
    if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
      McTemplateU0pd_EtwWriteTransfer(a1, &logsup_c4842, a1, *(_DWORD *)(a1 + 24));
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer(a1, &logsup_c4849, a1, *(_DWORD *)(a1 + 24));
    }
  }
  if ( *(_DWORD *)(a1 + 24) )
  {
    v3 = 0LL;
    v4 = 0;
    if ( (*(_DWORD *)(a1 + 4) & 0x20) != 0 )
      v3 = NtfsWriteLog(
             a1,
             *(_QWORD *)(v2 + 48),
             0,
             27,
             0LL,
             0,
             1,
             (__int64)&NtfsLarge0,
             0,
             0LL,
             *(_DWORD *)(a1 + 20),
             *(int *)(a1 + 20) >> 2,
             0);
    ExAcquireResourceExclusiveLite((PERESOURCE)(v2 + 1064), 1u);
    v5 = *(unsigned __int16 **)(v2 + 1272);
    if ( (v5[3] & 1) != 0 )
      v6 = (unsigned int)*v5 * (*(_DWORD *)(a1 + 24) - 1) + 24LL;
    else
      v6 = *(unsigned int *)(a1 + 24);
    v7 = *v5;
    v8 = (unsigned int *)((char *)v5 + v6);
    if ( *v5 > 0x28u )
      v4 = v8[10];
    v9 = v8[8];
    if ( (_DWORD)v9 && (*(_DWORD *)(v2 + 4) & 0x10) == 0 )
      LfsResetUndoTotal(*(_QWORD *)(v2 + 232), v9, -v8[9]);
    NtfsFreeRestartTableIndex(a1, v2 + 1064, *(_DWORD *)(a1 + 24));
    if ( !*(_WORD *)(*(_QWORD *)(v2 + 1272) + 4LL) )
      KeSetEvent((PRKEVENT)(v2 + 1400), 0, 0);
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
      LOBYTE(v12) = 1;
      v13 = LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v2 + 232), v3, v12, 0LL);
      if ( v7 > 0x28u && v13 != v4 )
        NtfsRaiseLastFlushError(a1);
    }
  }
  NtfsProcessUsnRecordsForCommit(a1);
  if ( (*(_DWORD *)(a1 + 12) & 0x20000000) != 0 )
    NtfsProcessNewLengthQueue(a1, 0LL);
  v14 = *(void **)(a1 + 416);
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
      NtfsProcessRollbackStruct(a1, v17, 1LL);
  }
  if ( *(_QWORD *)(a1 + 408) )
    TxfProcessCancelList(a1, 0LL);
  v18 = a1 + 432;
  v19 = *(_QWORD *)(a1 + 432);
  if ( v19 && v19 != v18 )
    LODWORD(v18) = TxfProcessTxfFcbCleanupListInternal(a1, 0, 0LL, 0);
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
  {
    if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
      LODWORD(v18) = McTemplateU0pd_EtwWriteTransfer(v19, &logsup_c5182, a1, *(_DWORD *)(a1 + 24));
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
    {
      LODWORD(v18) = McTemplateU0pd_EtwWriteTransfer(v19, &logsup_c5189, a1, *(_DWORD *)(a1 + 24));
    }
  }
  return v18;
}
