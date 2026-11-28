/*
 * XREFs of NtfsPreloadAllocationInternal @ 0x140137FA0
 * Callers:
 *     NtfsRestoreScbSnapshots @ 0x14000F16C (NtfsRestoreScbSnapshots.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPrepareComplexBuffers @ 0x140017DB0 (NtfsPrepareComplexBuffers.c)
 *     NtfsSetSfioReservation @ 0x1400BA39C (NtfsSetSfioReservation.c)
 *     NtfsMoveAllocationRange @ 0x1400BD520 (NtfsMoveAllocationRange.c)
 *     NtfsConsolidateAllFileRecords @ 0x1400BF020 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRenameAttributePriv @ 0x1400C1064 (NtfsRenameAttributePriv.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1400D0CC0 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     NtfsOffloadWrite @ 0x1400D95FC (NtfsOffloadWrite.c)
 *     NtfsQueryFileRegionsAlignment @ 0x1400DB05C (NtfsQueryFileRegionsAlignment.c)
 *     NtfsRepairCopiesInternal @ 0x1400DD760 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1400DE438 (NtfsScrubDataInternal.c)
 *     NtfsShuffleFile @ 0x1400DF0F0 (NtfsShuffleFile.c)
 *     TxfInitializeTopsStream @ 0x14011F34C (TxfInitializeTopsStream.c)
 *     NtfsSetupUsnJournal @ 0x140122E08 (NtfsSetupUsnJournal.c)
 *     NtfsReallocateRange @ 0x1401378B0 (NtfsReallocateRange.c)
 *     NtfsDeleteAllocation @ 0x14013C570 (NtfsDeleteAllocation.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x14014A360 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     TxfMoveAttrToDifferentFile @ 0x140185010 (TxfMoveAttrToDifferentFile.c)
 *     NtfsAddAllocation @ 0x1401965F0 (NtfsAddAllocation.c)
 *     NtfsSetEndOfFileInfo @ 0x140196F54 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x140198A48 (NtfsSetAllocationInfo.c)
 *     NtfsMergeFileRecords2 @ 0x1401AE3E8 (NtfsMergeFileRecords2.c)
 *     NtfsQueryAllocatedRanges @ 0x1401C98AC (NtfsQueryAllocatedRanges.c)
 *     NtfsFlushStreamThroughCache @ 0x1401CBDEC (NtfsFlushStreamThroughCache.c)
 *     NtfsReserveClusters @ 0x1401CC480 (NtfsReserveClusters.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1401E7630 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 *     NtfsDeleteAllocationForward @ 0x1402065AC (NtfsDeleteAllocationForward.c)
 *     NtfsOpenFile @ 0x140221480 (NtfsOpenFile.c)
 *     NtfsInitializeSecurity @ 0x140226C98 (NtfsInitializeSecurity.c)
 *     NtfsAddSparseAllocation @ 0x140232D84 (NtfsAddSparseAllocation.c)
 *     NtfsSetBitmapBitsFromScb @ 0x14023E400 (NtfsSetBitmapBitsFromScb.c)
 *     NtfsGetRetrievalPointers @ 0x140244380 (NtfsGetRetrievalPointers.c)
 *     NtfsCreateNewFile @ 0x140249D90 (NtfsCreateNewFile.c)
 *     NtfsFileLevelTrim @ 0x14024F7E0 (NtfsFileLevelTrim.c)
 *     NtfsSetSparse @ 0x14025BA14 (NtfsSetSparse.c)
 *     NtfsQueryRetrievalPointers @ 0x140261790 (NtfsQueryRetrievalPointers.c)
 *     NtfsGetAllocatedClustersCount @ 0x14026BAC8 (NtfsGetAllocatedClustersCount.c)
 *     NtfsOffloadRead @ 0x14026CD34 (NtfsOffloadRead.c)
 *     NtfsSendFileTypeNotification @ 0x140270704 (NtfsSendFileTypeNotification.c)
 *     TxfMarkObjectAsClfsLog @ 0x14028689C (TxfMarkObjectAsClfsLog.c)
 *     NtfsWriteRawEncrypted @ 0x140287374 (NtfsWriteRawEncrypted.c)
 *     NtfsQueryBadRanges @ 0x14028BD48 (NtfsQueryBadRanges.c)
 *     NtfsEncryptDecryptOnline @ 0x140290E60 (NtfsEncryptDecryptOnline.c)
 *     NtfsReadRawEncrypted @ 0x1402944C4 (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x14001C2D0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsNumberOfRunsInRange @ 0x140026CE0 (NtfsNumberOfRunsInRange.c)
 *     NtfsLookupRealAllocationInternal @ 0x140139710 (NtfsLookupRealAllocationInternal.c)
 *     NtfsPurgeCacheSection @ 0x140207CDC (NtfsPurgeCacheSection.c)
 */

__int64 __fastcall NtfsPreloadAllocationInternal(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        LONGLONG a4,
        __int64 a5,
        _QWORD *a6)
{
  unsigned int v7; // edi
  unsigned int v10; // esi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r12
  NTSTATUS Status; // ecx
  NTSTATUS v15; // eax
  ULONG v17; // [rsp+44h] [rbp-74h] BYREF
  int v18; // [rsp+48h] [rbp-70h]
  LONGLONG v19; // [rsp+50h] [rbp-68h] BYREF
  __int64 v20; // [rsp+58h] [rbp-60h] BYREF
  LONGLONG v21; // [rsp+60h] [rbp-58h] BYREF
  LONGLONG v22; // [rsp+68h] [rbp-50h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+70h] [rbp-48h] BYREF

  v7 = a3;
  v22 = 0LL;
  v21 = 0LL;
  v20 = 0LL;
  v17 = 0;
  v10 = 0;
  v18 = 0;
  v19 = a4;
  v11 = *(_QWORD *)(a2 + 184);
  if ( (*(_DWORD *)(v11 + 4) & 2) != 0 )
    v19 = 0LL;
  NtfsAcquireSharedFcb(a1, v11, a2, 0);
  v12 = v19;
  while ( v12 <= a5 )
  {
    v13 = v12;
    NtfsLookupRealAllocationInternal(a1, a2, v7);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x100) != 0 )
    {
      IoStatus = 0LL;
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 288) + 16LL), 0LL, 0, &IoStatus);
      if ( IoStatus.Status < 0 )
      {
        *(_DWORD *)(a1 + 20) = IoStatus.Status;
        Status = IoStatus.Status;
        if ( NtfsStatusDebugFlags
          && (((IoStatus.Status - 294) & 0xFFFFFFFA) != 0 || IoStatus.Status == 295)
          && IoStatus.Status < 0xFFFFFFED
          && IoStatus.Status != -1073741608
          && IoStatus.Status != -1073741802
          && IoStatus.Status != -1073741807
          && (unsigned int)(IoStatus.Status + 2147483643) > 1
          && IoStatus.Status != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, IoStatus.Status, 0x100ABu);
          Status = IoStatus.Status;
        }
        v15 = FsRtlNormalizeNtstatus(Status, -1073741591);
        ExRaiseStatus(v15);
      }
      NtfsPurgeCacheSection(a1, a2, 0LL, 0LL, 0);
    }
    if ( !NtfsNumberOfRunsInRange(a2 + 400, v20, &v17) || !v17 )
    {
      v12 = v19;
      break;
    }
    NtfsGetNextNtfsMcbEntry(a2 + 400, &v20, v17 - 1, &v19, &v22, &v21);
    v12 = v21 + v19;
    v19 = v12;
    if ( v12 == v13 )
      break;
    v18 = ++v10;
    v7 = a3;
  }
  if ( !a4 && a5 == 0x7FFFFFFFFFFFFFFFLL )
  {
    if ( (*(_DWORD *)(a2 + 200) & 0x10000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a2 + 200), 0xFFFEFFFF);
    v10 = v18;
    v12 = v19;
  }
  if ( a6 )
    *a6 = v12 - 1;
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 184), 0);
  return v10;
}
