/*
 * XREFs of NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x140026DC0
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x140017DB0 (NtfsPrepareComplexBuffers.c)
 *     NtfsPagingFileIo @ 0x14002BD30 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x140039CE4 (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsPerformHotFix @ 0x1400CFAC0 (NtfsPerformHotFix.c)
 *     NtfsOffloadWrite @ 0x1400D95FC (NtfsOffloadWrite.c)
 *     NtfsQueryFileRegionsAlignment @ 0x1400DB05C (NtfsQueryFileRegionsAlignment.c)
 *     NtfsRepairCopiesInternal @ 0x1400DD760 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1400DE438 (NtfsScrubDataInternal.c)
 *     NtfsShuffleFile @ 0x1400DF0F0 (NtfsShuffleFile.c)
 *     RedoPass @ 0x1400EE284 (RedoPass.c)
 *     NtfsAllocateClustersPriv @ 0x140133350 (NtfsAllocateClustersPriv.c)
 *     NtfsDeallocateClusters @ 0x140136400 (NtfsDeallocateClusters.c)
 *     LookupLcns @ 0x140139230 (LookupLcns.c)
 *     NtfsLookupRealAllocationInternal @ 0x140139790 (NtfsLookupRealAllocationInternal.c)
 *     NtfsDeleteAllocation @ 0x14013C5F0 (NtfsDeleteAllocation.c)
 *     ReadIndexBuffer @ 0x1401475B0 (ReadIndexBuffer.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x14014A3E0 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsMergeFileRecords2 @ 0x1401AE4C8 (NtfsMergeFileRecords2.c)
 *     NtfsGetSizeForMappingPairs @ 0x1401B1090 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1401B1ED0 (NtfsBuildMappingPairs.c)
 *     NtfsIsRangeAllocated @ 0x1401CBC4C (NtfsIsRangeAllocated.c)
 *     NtfsDeleteAllocationForward @ 0x14020668C (NtfsDeleteAllocationForward.c)
 *     OpenAttributeForRestart @ 0x14020B498 (OpenAttributeForRestart.c)
 *     NtfsPrefetchIndex @ 0x140234F60 (NtfsPrefetchIndex.c)
 *     NtfsGetNextHoleToFill @ 0x14023A850 (NtfsGetNextHoleToFill.c)
 *     NtfsGetRetrievalPointers @ 0x140244460 (NtfsGetRetrievalPointers.c)
 *     NtfsTagFileForStorageNotification @ 0x140252F30 (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x14025AB90 (NtfsPrepareForCriticalIo.c)
 *     NtfsSetSparse @ 0x14025BAF4 (NtfsSetSparse.c)
 *     NtfsQueryRetrievalPointers @ 0x140261870 (NtfsQueryRetrievalPointers.c)
 *     NtfsGetAllocatedClustersCount @ 0x14026BBA8 (NtfsGetAllocatedClustersCount.c)
 *     NtfsOffloadRead @ 0x14026CE14 (NtfsOffloadRead.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsLookupNtfsMcbEntryWithSyncFlag(
        LONGLONG a1,
        __int64 a2,
        LONGLONG *a3,
        LONGLONG *a4,
        PLONGLONG StartingLbn,
        PLONGLONG SectorCountFromStartingLbn,
        __int64 *a7,
        PULONG Index)
{
  __int64 v10; // rax
  unsigned int v11; // edx
  __int64 v12; // r14
  int v13; // r11d
  int v14; // r10d
  __int64 v15; // rcx
  unsigned int v16; // ebx
  __int64 v17; // rsi
  __int64 v18; // rax
  __int64 v19; // r14
  _QWORD *v20; // rcx
  PLONGLONG v21; // rbp
  PLONGLONG v22; // r12
  PULONG v23; // r15
  _WORD *v24; // rdi
  __int64 *v25; // rax
  __int64 *v27; // rax
  PSLIST_ENTRY i; // rdx
  __int64 v29; // rcx
  _QWORD *v30; // rax
  __int64 *v31; // rax
  _WORD *v32; // rcx
  PSLIST_ENTRY *v33; // rax
  LONGLONG v34[3]; // [rsp+40h] [rbp-58h] BYREF
  LONGLONG Vbn; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v36; // [rsp+A8h] [rbp+10h]
  PLONGLONG Lbn; // [rsp+B0h] [rbp+18h]
  PLONGLONG SectorCountFromLbn; // [rsp+B8h] [rbp+20h]

  SectorCountFromLbn = a4;
  Lbn = a3;
  Vbn = a1;
  v10 = ExAcquireAutoExpandPushLockShared(a1 + 32, 0LL);
  v11 = 0;
  v12 = *(_QWORD *)(a1 + 24);
  v13 = *(_DWORD *)(a1 + 12) - 1;
  v14 = v13;
  v36 = v10;
  v15 = v10;
  while ( 1 )
  {
    while ( 1 )
    {
      v16 = (v14 + v11) >> 1;
      v17 = 32LL * v16;
      v18 = *(_QWORD *)(v17 + v12);
      if ( v18 <= a2 || !v16 )
        break;
      v14 = v16 - 1;
    }
    if ( *(_QWORD *)(v17 + v12 + 8) >= a2 || v16 == v13 )
      break;
    v11 = v16 + 1;
  }
  v19 = *(_QWORD *)(v17 + v12 + 16);
  if ( !v19 )
    goto LABEL_17;
  v20 = *(_QWORD **)(v19 + 32);
  if ( a2 > v20[1] || a2 < *v20 )
  {
    v15 = v36;
LABEL_17:
    v27 = a7;
    if ( a7 )
    {
      *a7 = v19;
      if ( !v16 )
        *v27 = 1LL;
    }
    ExReleaseAutoExpandPushLockShared(v15, 0LL);
    return 0;
  }
  v21 = StartingLbn;
  v22 = SectorCountFromStartingLbn;
  v23 = Index;
  if ( FsRtlLookupBaseMcbEntry(
         (PBASE_MCB)(v19 + 40),
         a2 - v18,
         Lbn,
         SectorCountFromLbn,
         StartingLbn,
         SectorCountFromStartingLbn,
         Index) )
  {
    v24 = (_WORD *)Vbn;
  }
  else
  {
    if ( Lbn )
      *Lbn = -1LL;
    if ( SectorCountFromLbn )
      *SectorCountFromLbn = *(_QWORD *)(v17 + *(_QWORD *)(Vbn + 24) + 8) - a2 + 1;
    if ( v21 )
      *v21 = -1LL;
    if ( v23 )
      *v23 = FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v19 + 40));
    v24 = (_WORD *)Vbn;
    if ( v22 )
    {
      *v22 = *(_QWORD *)(v17 + *(_QWORD *)(Vbn + 24) + 8) - *(_QWORD *)(v17 + *(_QWORD *)(Vbn + 24)) + 1LL;
      if ( FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v19 + 40)) )
      {
        Vbn = 0LL;
        v34[0] = 0LL;
        FsRtlLookupLastBaseMcbEntry((PBASE_MCB)(v19 + 40), &Vbn, v34);
        *v22 += -1 - Vbn;
      }
    }
  }
  v25 = a7;
  if ( a7 )
  {
    *a7 = v19;
    if ( !v16 )
      *v25 = 1LL;
  }
  if ( *(_QWORD *)(v19 + 8)
    && PoolType == PagedPool
    && (__int64)((unsigned int)dword_1400996B0 * (MEMORY[0xFFFFF78000000320] - *(_QWORD *)(v19 + 16))) >= 30000000
    && KeTryToAcquireGuardedMutex(&NtfsMcbMutex) )
  {
    for ( i = ExpInterlockedPopEntrySList(&NtfsUnchainedMcbQueue);
          i;
          i = ExpInterlockedPopEntrySList(&NtfsUnchainedMcbQueue) )
    {
      v32 = (_WORD *)*((_QWORD *)&i[1].Next + 1);
      if ( v32[5] != 1 || (*(_DWORD *)(*(_QWORD *)v32 + 512LL) & 0x400000) != 0 )
      {
        *((_QWORD *)&i->Next + 1) = 0LL;
      }
      else
      {
        i[1].Next = (_SLIST_ENTRY *)MEMORY[0xFFFFF78000000320];
        v33 = (PSLIST_ENTRY *)qword_1400991E8;
        if ( *(__int64 **)qword_1400991E8 != &NtfsMcbLruQueue )
          goto LABEL_35;
        ++NtfsMcbCurrentLevel;
        i->Next = (_SLIST_ENTRY *)&NtfsMcbLruQueue;
        *((_QWORD *)&i->Next + 1) = v33;
        *v33 = i;
        qword_1400991E8 = (__int64)i;
      }
    }
    if ( v24[5] != 1 )
      goto LABEL_36;
    if ( *(_QWORD *)(v19 + 8) )
    {
      v29 = *(_QWORD *)v19;
      if ( *(_QWORD *)(*(_QWORD *)v19 + 8LL) != v19 || (v30 = *(_QWORD **)(v19 + 8), *v30 != v19) )
LABEL_35:
        __fastfail(3u);
      --NtfsMcbCurrentLevel;
      *v30 = v29;
      *(_QWORD *)(v29 + 8) = v30;
      *(_QWORD *)(v19 + 8) = 0LL;
    }
    if ( v24[5] == 1 && (*(_DWORD *)(*(_QWORD *)v24 + 512LL) & 0x400000) == 0 )
    {
      *(_QWORD *)(v19 + 16) = MEMORY[0xFFFFF78000000320];
      v31 = (__int64 *)qword_1400991E8;
      if ( *(__int64 **)qword_1400991E8 != &NtfsMcbLruQueue )
        goto LABEL_35;
      ++NtfsMcbCurrentLevel;
      *(_QWORD *)v19 = &NtfsMcbLruQueue;
      *(_QWORD *)(v19 + 8) = v31;
      *v31 = v19;
      qword_1400991E8 = v19;
    }
    else
    {
LABEL_36:
      *(_QWORD *)(v19 + 8) = 0LL;
    }
    KeReleaseGuardedMutex(&NtfsMcbMutex);
  }
  ExReleaseAutoExpandPushLockShared(v36, 0LL);
  return 1;
}
