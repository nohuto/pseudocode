/*
 * XREFs of TxfTransCleanupOnTransEnd @ 0x1401EB838
 * Callers:
 *     TxfTransMgrRebuildIsolation @ 0x14010F450 (TxfTransMgrRebuildIsolation.c)
 *     TxfTransMgrPrepareCommit @ 0x1401E9714 (TxfTransMgrPrepareCommit.c)
 *     TxfTransDoNextRedo @ 0x1401F0590 (TxfTransDoNextRedo.c)
 *     TxfTransMgrAbort @ 0x14026208C (TxfTransMgrAbort.c)
 *     TxfShutdownRm @ 0x140274288 (TxfShutdownRm.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     TxfDeleteSavedDeletedLinkList @ 0x1400364B4 (TxfDeleteSavedDeletedLinkList.c)
 *     TxfReleaseTempTxLock @ 0x14003AB2C (TxfReleaseTempTxLock.c)
 *     TxfQueueDelayedRmWorkItem @ 0x140042FF4 (TxfQueueDelayedRmWorkItem.c)
 *     TxfDereferenceTxfQuotaControlBlock @ 0x140103E58 (TxfDereferenceTxfQuotaControlBlock.c)
 *     TxfPostDeletedLinks @ 0x1401058BC (TxfPostDeletedLinks.c)
 *     TxfDereferenceTxfFcb @ 0x1401EBFD8 (TxfDereferenceTxfFcb.c)
 *     TxfDereferenceTxfScb @ 0x1401EC22C (TxfDereferenceTxfScb.c)
 *     TxfDeleteIsoNamesForTransaction @ 0x1401EC40C (TxfDeleteIsoNamesForTransaction.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x14020581C (TxfTransCleanupTxfWriterInformation.c)
 *     TxfReleaseSpaceForAbortPriv @ 0x140265B5C (TxfReleaseSpaceForAbortPriv.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x14027A4E4 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfCloseHandlesForTransaction @ 0x140286368 (TxfCloseHandlesForTransaction.c)
 *     TxfSortedArrayDeallocate @ 0x140299AEC (TxfSortedArrayDeallocate.c)
 *     TxfRemoveViewIndexEntriesForTransaction @ 0x1402A6974 (TxfRemoveViewIndexEntriesForTransaction.c)
 */

void __fastcall TxfTransCleanupOnTransEnd(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v5; // rbp
  unsigned int v6; // r14d
  int v7; // r13d
  void *v10; // rcx
  unsigned int i; // ebx
  __int64 **v12; // r12
  __int64 **j; // rbx
  _QWORD *v14; // rsi
  __int64 v15; // rbx
  unsigned int k; // ebx
  __int64 v17; // rcx
  __int64 *v18; // rbx
  __int64 v19; // r14
  int v20; // r15d
  _DWORD *v21; // rax
  void *v22; // rcx
  __int64 v23; // rsi
  __int64 v24; // r14
  int v25; // eax
  __int64 m; // rbx
  __int64 v27; // rax
  __int64 v28; // rbx
  __int64 v29; // rax
  int v30; // edx
  __int64 v31; // rax
  __int64 v32; // rsi
  __int64 *v33; // rax
  __int64 **v34; // rcx
  _QWORD *v35; // rdx
  __int64 v36; // rcx
  _QWORD *v37; // rax
  __int64 v38; // rcx
  _QWORD **v39; // rbx
  _QWORD *v40; // rdx
  int v41; // r8d
  const CLFS_LSN **v42; // rdi
  __int64 v43; // r8
  volatile signed __int32 *v44; // rcx
  __int64 v45; // rbx
  void *v46; // r15
  __int64 v47; // rcx
  _QWORD *v48; // rax
  __int64 *v49; // rbx
  __int64 v50; // rdx
  __int64 v51; // rdx
  void *v52; // rbx
  CLFS_LSN *v53; // rbx
  const CLFS_LSN *ullOffset; // rax
  void *v55; // rcx
  struct _FAST_MUTEX *v56; // rcx
  __int64 v57; // [rsp+20h] [rbp-68h]
  __int64 *v58; // [rsp+28h] [rbp-60h]
  __int64 v59; // [rsp+30h] [rbp-58h]
  __int64 *v60; // [rsp+38h] [rbp-50h]
  __int64 v62; // [rsp+98h] [rbp+10h]

  v5 = *(_QWORD *)(a2 + 208);
  v6 = 0;
  v62 = 0LL;
  v57 = 0LL;
  v7 = a3;
  if ( (_DWORD)a3 || a4 )
    TxfTransCleanupTxfWriterInformation(a1, a2, 1LL);
  v10 = *(void **)(a2 + 400);
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
    *(_QWORD *)(a2 + 400) = 0LL;
    *(_WORD *)(a2 + 412) = 0;
    *(_WORD *)(a2 + 408) = 0;
  }
  LOBYTE(a3) = 1;
  TxfCloseHandlesForTransaction(a1, a2, a3);
  for ( i = 0; i < *(_DWORD *)(a2 + 168); ++i )
  {
    v44 = *(volatile signed __int32 **)(*(_QWORD *)(a2 + 160) + 8LL * i);
    if ( _InterlockedExchangeAdd(v44 + 32, 0xFFFFFFFF) == 1 )
      TxfDereferenceTxfFcb((PVOID)v44);
  }
  TxfSortedArrayDeallocate(a2 + 160);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 24) + 96LL));
  v12 = (__int64 **)(a2 + 192);
  for ( j = *(__int64 ***)(a2 + 192); j != v12; j = (__int64 **)*j )
    ExAcquireResourceExclusiveLite((PERESOURCE)j[8], 1u);
  v14 = (_QWORD *)(a2 + 144);
  qsort(
    *(void **)(a2 + 144),
    *(unsigned int *)(a2 + 152),
    0x10uLL,
    (int (__cdecl *)(const void *, const void *))TxfCompareTxfScbPtrForDirNotify);
  if ( *(_DWORD *)(a2 + 152) )
  {
    do
    {
      v15 = *(_QWORD *)(*v14 + 16LL * v6);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v15 + 64) + 136LL), 1u);
      TxfDeleteIsoNamesForTransaction(a1, v15, a2);
      ++v6;
    }
    while ( v6 < *(_DWORD *)(a2 + 152) );
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 24) + 96LL));
  for ( k = 0; k < *(_DWORD *)(a2 + 152); ++k )
    TxfDereferenceTxfScb(*(PVOID *)(*v14 + 16LL * k));
  TxfSortedArrayDeallocate(a2 + 144);
  v18 = *v12;
  v58 = *v12;
  while ( v18 != (__int64 *)v12 )
  {
    v19 = (__int64)(v18 - 9);
    v60 = v18;
    v20 = *((_DWORD *)v18 - 17);
    v59 = v19;
    *(_DWORD *)(v19 + 20) = 0;
    *(_DWORD *)(v19 + 4) = v20 & 0xE9F80603;
    if ( v7 )
    {
      if ( (v20 & 0x200000) == 0 && (v20 & 0x80000) != 0 )
      {
        *(_DWORD *)(v19 + 4) = v20 & 0xE9F00603;
        *(_QWORD *)(*(_QWORD *)(v19 + 48) + 48LL) = 0LL;
      }
    }
    else
    {
      v45 = v19 + 48;
      if ( (v20 & 0x100000) != 0 )
      {
        ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)v45 + 56LL), 0);
        *(_OWORD *)(*(_QWORD *)v45 + 48LL) = 0LL;
      }
      if ( (*(_DWORD *)(v19 + 4) & 0x80000) != 0 )
        *(_QWORD *)(*(_QWORD *)v45 + 48LL) = 0LL;
      *(_DWORD *)(v19 + 4) &= 0xFFE7FFFF;
    }
    if ( *(_QWORD *)(v19 + 64) )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 16) + 6312LL));
      while ( 1 )
      {
        v49 = *(__int64 **)(v19 + 64);
        if ( !v49 )
          break;
        if ( *v49 )
        {
          *(_QWORD *)(*v49 + 16) -= v49[1];
          TxfDereferenceTxfQuotaControlBlock(*(_QWORD *)(v5 + 16), *v49, 1);
        }
        *(_QWORD *)(v19 + 64) = v49[2];
        ExFreeToLookasideListEx(&TxfFcbQuotaInfoLookasideList, v49);
      }
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 16) + 6312LL));
    }
    v21 = *(_DWORD **)(v19 + 48);
    if ( v21 )
    {
      *v21 = 0;
      *(CLFS_LSN *)(*(_QWORD *)(v19 + 48) + 40LL) = CLFS_LSN_INVALID_EXT;
    }
    TxfDeleteSavedDeletedLinkList(v19);
    if ( (v20 & 8) != 0 )
    {
      v35 = *(_QWORD **)(v19 + 88);
      if ( !*((_WORD *)v35 + 38) )
      {
        v36 = *v35;
        if ( *(_QWORD **)(*v35 + 8LL) != v35 )
          goto LABEL_63;
        v37 = (_QWORD *)v35[1];
        if ( (_QWORD *)*v37 != v35 )
          goto LABEL_63;
        *v37 = v36;
        *(_QWORD *)(v36 + 8) = v37;
        ExFreeToLookasideListEx(&TxfFcbInfoLookasideList, v35);
      }
    }
    v22 = *(void **)(v19 + 152);
    *(_DWORD *)(v19 + 148) = 0;
    if ( v22 )
    {
      ExFreePoolWithTag(v22, 0);
      *(_QWORD *)(v19 + 152) = 0LL;
    }
    v23 = *(_QWORD *)(v19 + 32);
    if ( v23 )
    {
      v24 = v62;
      do
      {
        v25 = *(_DWORD *)(v23 + 24);
        if ( (v25 & 0x4000) == 0 )
          *(_DWORD *)(v23 + 36) = 0;
        if ( (v25 & 2) != 0 || !v7 && !a4 && (v20 & 0x100) == 0 && *(_DWORD *)(v23 + 4) == 128 && (v25 & 1) != 0 )
          *(_DWORD *)(v23 + 24) = v25 & 0xFFFFFFF9 | 4;
        for ( m = *(_QWORD *)(v23 + 56); m; m = *(_QWORD *)(m + 32) )
        {
          _InterlockedAnd((volatile signed __int32 *)(m + 8), 0xFFFFFFEB);
          if ( (*(_DWORD *)(m + 8) & 2) == 0 )
            break;
          _InterlockedAnd((volatile signed __int32 *)(m + 8), 0xFFFFFFFD);
          _InterlockedOr((volatile signed __int32 *)(m + 8), 1u);
          _InterlockedAnd((volatile signed __int32 *)(m + 8), 0xFFFFFF7F);
          if ( !v7 )
            _InterlockedOr((volatile signed __int32 *)(m + 8), 0x40u);
          _InterlockedAnd((volatile signed __int32 *)(m + 8), 0xFFFFFBFF);
          _InterlockedOr((volatile signed __int32 *)(m + 8), 0x200u);
          *(_QWORD *)(m + 280) = *(_QWORD *)(a2 + 40);
          if ( !v7 )
          {
            ExAcquireFastMutex(*(PFAST_MUTEX *)(m + 256));
            _InterlockedOr((volatile signed __int32 *)(m + 8), 0x800u);
            ExReleaseFastMutex(*(PFAST_MUTEX *)(m + 256));
          }
          if ( !*(_WORD *)(m + 304) )
          {
            if ( v7 && _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 132), 4, 4) == 2 )
              ++*(_DWORD *)(v23 + 40);
            *(_QWORD *)(m + 64) = v24;
            v24 = m;
            *(_QWORD *)(m + 72) = *(_QWORD *)(v23 + 56);
            v27 = v57;
            if ( !v57 )
              v27 = m;
            v57 = v27;
            break;
          }
          _InterlockedDecrement((volatile signed __int32 *)(m + 4));
          _InterlockedOr((volatile signed __int32 *)(m + 8), 0x2000u);
        }
        v28 = *(_QWORD *)(v23 + 72);
        if ( v7 )
        {
          v29 = *(_QWORD *)(v23 + 112);
          if ( v29 )
          {
            if ( *(_QWORD *)(*(_QWORD *)v29 + 16LL) )
              *(_DWORD *)(v23 + 24) |= 0x1000u;
          }
        }
        v30 = *(_DWORD *)(v23 + 24);
        *(_DWORD *)(v23 + 24) = v30 & 0xFFFFF246;
        if ( (v30 & 0x100) != 0 )
          TxfDereferenceTxfScb((PVOID)v23);
        v23 = v28;
      }
      while ( v28 );
      v62 = v24;
      v12 = (__int64 **)(a2 + 192);
      v19 = v59;
    }
    v31 = *(_QWORD *)(v19 + 48);
    if ( v31 )
    {
      v32 = *(_QWORD *)(v31 + 8);
      if ( v32 )
      {
        v46 = *(void **)(v31 + 16);
        *(_QWORD *)(v31 + 16) = 0LL;
        *(_QWORD *)(*(_QWORD *)(v19 + 48) + 8LL) = 0LL;
        do
        {
          v50 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v32 + 328) + 48LL) + 32LL);
          if ( v50 )
            *(_QWORD *)(v50 + 16) = *(_QWORD *)(a2 + 40);
          v51 = *(_QWORD *)(*(_QWORD *)(v32 + 328) + 48LL);
          v32 = *(_QWORD *)(v51 + 8);
          v52 = *(void **)(v51 + 16);
          NtfsPurgeFileRecordCache(a1);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          ObDereferenceObjectDeferDelete(v46);
          *(_DWORD *)(a1 + 4) &= ~0x200u;
          v46 = v52;
        }
        while ( v32 );
        v12 = (__int64 **)(a2 + 192);
      }
    }
    *(_DWORD *)(v19 + 4) &= ~1u;
    *(_QWORD *)(v19 + 24) = 0LL;
    v33 = (__int64 *)*v58;
    v18 = v33;
    v58 = (__int64 *)*v58;
    if ( (__int64 *)v33[1] != v60 || (v34 = (__int64 **)v60[1], *v34 != v60) )
LABEL_63:
      __fastfail(3u);
    *v34 = v33;
    v33[1] = (__int64)v34;
    v60[1] = (__int64)v60;
    *v60 = (__int64)v60;
    TxfDereferenceTxfFcb((PVOID)v19);
  }
  *(_DWORD *)(a2 + 372) = 0;
  TxfRemoveViewIndexEntriesForTransaction(v17, *(_QWORD *)(v5 + 16) + 5864LL, a2);
  TxfRemoveViewIndexEntriesForTransaction(v38, *(_QWORD *)(v5 + 16) + 5968LL, a2);
  if ( *(_QWORD *)(a2 + 336) )
    TxfReleaseTempTxLock((PVOID *)(a2 + 336));
  if ( *(_QWORD *)(a2 + 344) )
    TxfReleaseTempTxLock((PVOID *)(a2 + 344));
  v39 = (_QWORD **)(a2 + 320);
  while ( 1 )
  {
    v40 = *v39;
    if ( *v39 == v39 )
      break;
    v47 = *v40;
    if ( *(_QWORD **)(*v40 + 8LL) != v40 )
      goto LABEL_63;
    v48 = (_QWORD *)v40[1];
    if ( (_QWORD *)*v48 != v40 )
      goto LABEL_63;
    *v48 = v47;
    *(_QWORD *)(v47 + 8) = v48;
    ExFreeToLookasideListEx(&TxfSavepointLookasideList, v40 - 4);
  }
  if ( v7 || (v41 = a4) != 0 )
  {
    v43 = *(_QWORD *)(a2 + 360);
    if ( v43 > 0 )
      TxfReleaseSpaceForAbortPriv(*(_QWORD *)(a2 + 208), a2, v43);
    v41 = a4;
  }
  v42 = (const CLFS_LSN **)(a2 + 176);
  if ( *v42 != (const CLFS_LSN *)v42 )
  {
    if ( v41 )
    {
      while ( 1 )
      {
        v53 = (CLFS_LSN *)*v42;
        if ( *v42 == (const CLFS_LSN *)v42 )
          break;
        if ( (const CLFS_LSN **)v53[1].ullOffset != v42 )
          goto LABEL_63;
        ullOffset = (const CLFS_LSN *)v53->ullOffset;
        if ( *(CLFS_LSN **)(v53->ullOffset + 8) != v53 )
          goto LABEL_63;
        *v42 = ullOffset;
        ullOffset[1].ullOffset = (ULONGLONG)v42;
        v55 = (void *)v53[4].ullOffset;
        if ( v55 )
          TxfDereferenceTxfFcb(v55);
        ExFreeToLookasideListEx(&TxfDeletedLinkLookasideList, v53);
      }
    }
    else
    {
      TxfPostDeletedLinks(v5, v42);
    }
  }
  if ( v62 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 24) + 800LL));
    *(_QWORD *)(v57 + 64) = *(_QWORD *)(v5 + 704);
    v56 = (struct _FAST_MUTEX *)(*(_QWORD *)(v5 + 24) + 800LL);
    *(_QWORD *)(v5 + 704) = v62;
    ExReleaseFastMutexUnsafe(v56);
    if ( a5 )
    {
      TxfProcessTxfVscbDereferencesForEOT(v5);
    }
    else
    {
      _InterlockedOr((volatile signed __int32 *)(v5 + 136), 0x80u);
      TxfQueueDelayedRmWorkItem(v5);
    }
  }
}
