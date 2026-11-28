/*
 * XREFs of NtfsTrimUsnJournal @ 0x140206AA8
 * Callers:
 *     NtfsCleanUsnJournalMetadata @ 0x140120E34 (NtfsCleanUsnJournalMetadata.c)
 *     NtfsSetupUsnJournal @ 0x140122E08 (NtfsSetupUsnJournal.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x14019DEE0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsCheckpointVolume @ 0x14022B850 (NtfsCheckpointVolume.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1400122E0 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsWriteUsnCloseRecordAndCheckpointTransaction @ 0x140014210 (NtfsWriteUsnCloseRecordAndCheckpointTransaction.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x140157BD0 (NtfsTeardownStructures.c)
 *     NtfsWriteFileSizes @ 0x14015C560 (NtfsWriteFileSizes.c)
 *     NtfsAcquireSharedVcb @ 0x14019F400 (NtfsAcquireSharedVcb.c)
 *     NtfsFlushAndPurgeScb @ 0x1401A93A8 (NtfsFlushAndPurgeScb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBA60 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsFreeFcbUsnRecord @ 0x1402063D0 (NtfsFreeFcbUsnRecord.c)
 *     NtfsDeleteAllocationForward @ 0x1402065AC (NtfsDeleteAllocationForward.c)
 *     NtfsPurgeCacheSection @ 0x140207CDC (NtfsPurgeCacheSection.c)
 */

void __fastcall NtfsTrimUsnJournal(__int64 a1, __int64 a2, char a3, char *a4)
{
  __int64 v7; // r12
  __int64 v8; // rbx
  __int64 v9; // r13
  char *v10; // r14
  __int64 v11; // rcx
  __int64 i; // rcx
  struct _ERESOURCE *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r14
  __int64 v16; // rcx
  __int64 v17; // r15
  unsigned int j; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r12
  __int64 v22; // rcx
  unsigned int m; // eax
  unsigned int k; // eax
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // r15
  LONGLONG v28; // r14
  LONGLONG v29; // rax
  __int64 v30; // rax
  __int64 v31; // r15
  __int64 v32; // rdx
  __int64 v33; // r10
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // r8
  signed __int64 v37; // rdx
  signed __int64 v38; // rcx
  signed __int64 v39; // rax
  signed __int64 v40; // r8
  signed __int64 v41; // rax
  __int64 v42; // r12
  unsigned __int64 v43; // r14
  __int64 v44; // r9
  __int64 v45; // rcx
  signed __int64 v46; // rcx
  signed __int64 v47; // rdx
  signed __int64 v48; // rax
  signed __int64 v49; // rdx
  signed __int64 v50; // rax
  signed __int64 v51; // rcx
  signed __int64 v52; // rdx
  signed __int64 v53; // rax
  signed __int64 v54; // rdx
  signed __int64 v55; // rax
  __int64 v56; // r9
  __int64 v57; // rcx
  signed __int64 v58; // rcx
  signed __int64 v59; // rdx
  signed __int64 v60; // rax
  signed __int64 v61; // rdx
  signed __int64 v62; // rax
  __int64 v63; // r8
  __int64 v64; // r9
  __int64 v65; // r11
  __int64 v66; // r10
  __int64 v67; // rcx
  signed __int64 v68; // rcx
  signed __int64 v69; // rdx
  signed __int64 v70; // rax
  signed __int64 v71; // rdx
  signed __int64 v72; // rax
  __int64 v73; // r9
  signed __int64 v74; // rcx
  signed __int64 v75; // rdx
  signed __int64 v76; // rax
  signed __int64 v77; // rdx
  signed __int64 v78; // rax
  char v79; // [rsp+28h] [rbp-A0h]
  char v80[15]; // [rsp+31h] [rbp-97h] BYREF
  char v81; // [rsp+40h] [rbp-88h] BYREF
  __int64 v82; // [rsp+48h] [rbp-80h]
  unsigned int v83; // [rsp+50h] [rbp-78h]
  unsigned int v84; // [rsp+54h] [rbp-74h]
  unsigned int v85; // [rsp+58h] [rbp-70h]
  unsigned __int64 v86; // [rsp+60h] [rbp-68h]
  __int64 v87; // [rsp+68h] [rbp-60h]
  __int64 v88; // [rsp+70h] [rbp-58h]
  unsigned __int64 v89; // [rsp+78h] [rbp-50h]
  __int64 v90; // [rsp+80h] [rbp-48h]
  __int64 v91; // [rsp+88h] [rbp-40h]
  char *v93; // [rsp+E8h] [rbp+20h] BYREF

  v7 = 0LL;
  *(_QWORD *)&v80[7] = 0LL;
  v8 = *(_QWORD *)(a1 + 96);
  v88 = v8;
  v9 = *(_QWORD *)(v8 + 1928);
  v82 = 0LL;
  v87 = 0LL;
  v86 = 0LL;
  v80[0] = 0;
  v10 = &v81;
  if ( a4 )
    v10 = a4;
  v93 = v10;
  *v10 = 1;
  NtfsPurgeFileRecordCache(a1);
  v11 = a2;
  if ( *(_WORD *)a2 != 1794 )
    v11 = *(_QWORD *)(a2 + 184);
  ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v11 + 104) + 64LL), 1u);
  if ( a3 )
  {
    v9 = -*(_DWORD *)(a2 + 452) & (*(_QWORD *)(a2 + 32) + *(_DWORD *)(a2 + 452) - 1);
  }
  else
  {
    for ( i = *(_QWORD *)(v8 + 1904); i + *(_QWORD *)(v8 + 1896) + v9 < *(_QWORD *)(a2 + 32); v9 += i )
      ;
  }
  if ( *(_WORD *)a2 == 1794 )
    v13 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
  else
    v13 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v13);
  if ( v9 == *(_QWORD *)(v8 + 1928) )
  {
    NtfsReleaseCheckpointSynchronization(v14, v8, 19);
    *v10 = 0;
    return;
  }
  while ( 1 )
  {
    v15 = 0LL;
    *(_QWORD *)&v80[7] = 0LL;
    NtfsAcquireSharedVcb(a1, v8, 1);
    ExAcquirePushLockSharedEx(v8 + 656, 0LL);
    ExAcquireFastMutex((PFAST_MUTEX)(v8 + 1992));
    v16 = *(_QWORD *)(v8 + 1976);
    v17 = 0LL;
    if ( v16 != v8 + 1976 )
    {
      v17 = *(_QWORD *)(v16 - 24);
      v7 = v17;
      if ( *(_QWORD *)(v17 + 288) >= v9 )
      {
        v15 = 0LL;
        *(_QWORD *)&v80[7] = 0LL;
        v17 = 0LL;
        v7 = 0LL;
      }
      else
      {
        *(_QWORD *)&v80[7] = *(_QWORD *)(v16 - 24);
        _InterlockedIncrement((volatile signed __int32 *)(v17 + 28));
        v15 = *(_QWORD *)&v80[7];
      }
    }
    ExReleaseFastMutex((PFAST_MUTEX)(v8 + 1992));
    ExReleasePushLockEx(v8 + 656, 0LL);
    if ( !v17 )
    {
      v21 = -1LL;
      goto LABEL_36;
    }
    if ( *(_QWORD *)(v7 + 112) )
    {
      if ( NtfsAcquirePagingResourceExclusive(a1, v17, 1u) )
      {
        v83 = 0;
        for ( j = 0; ; ++j )
        {
          v83 = j;
          if ( j >= 2 )
            break;
          v19 = j;
          v20 = *(_QWORD *)(a1 + 8LL * j + 40);
          if ( !v20 || v20 == v17 )
            goto LABEL_23;
        }
      }
LABEL_24:
      NtfsAcquireExclusiveFcb(a1, v15, 0LL, 1);
      goto LABEL_25;
    }
    NtfsAcquireExclusiveFcb(a1, v15, 0LL, 1);
    if ( *(_QWORD *)(v7 + 112) )
    {
      NtfsReleaseFcbEx(a1, v15, 0);
      if ( NtfsAcquirePagingResourceExclusive(a1, v17, 1u) )
      {
        v84 = 0;
        for ( k = 0; ; ++k )
        {
          v84 = k;
          if ( k >= 2 )
            break;
          v19 = k;
          v25 = *(_QWORD *)(a1 + 8LL * k + 40);
          if ( !v25 || v25 == v17 )
          {
LABEL_23:
            *(_QWORD *)(a1 + 8 * v19 + 40) = v17;
            goto LABEL_24;
          }
        }
      }
      goto LABEL_24;
    }
LABEL_25:
    if ( (*(_DWORD *)(v15 + 4) & 0x20100) != 0 )
      NtfsFreeFcbUsnRecord(a1, (__int64 *)&v80[7]);
    else
      NtfsWriteUsnCloseRecordAndCheckpointTransaction(a1, v15);
    ExAcquirePushLockSharedEx(v8 + 656, 0LL);
    v21 = -1LL;
    _InterlockedAdd((volatile signed __int32 *)(v15 + 28), 0xFFFFFFFF);
    ExReleasePushLockEx(v8 + 656, 0LL);
    v15 = *(_QWORD *)&v80[7];
    NtfsTeardownStructures(a1, *(__int64 *)&v80[7], 0LL, 0, v80);
    if ( !v80[0] )
    {
      if ( *(_QWORD *)(v15 + 112) )
      {
        NtfsReleasePagingResourcePriv(v22, v15);
        if ( a1 )
        {
          v85 = 0;
          for ( m = 0; ; ++m )
          {
            v85 = m;
            if ( m >= 2 )
              break;
            if ( *(_QWORD *)(a1 + 8LL * m + 40) == v15 )
              *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
          }
        }
      }
      NtfsReleaseFcbEx(a1, v15, 0);
    }
LABEL_36:
    NtfsReleaseVcb(a1, v8);
    if ( !v15 )
      break;
    v7 = 0LL;
  }
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  NtfsReleaseCheckpointSynchronization(v26, v8, 19);
  *v93 = 0;
  v93 = 0LL;
  v89 = 0LL;
  v82 = *(_QWORD *)(a2 + 576);
  v86 = *(_QWORD *)(v8 + 1952);
  v27 = *(_QWORD *)(v8 + 1896) + 2LL * *(_QWORD *)(v8 + 1904);
  v87 = v27;
  v90 = v27;
  if ( v82 < v27 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 192) + 720LL));
    v44 = ((*(unsigned int *)(v8 + 480) + v27) >> *(_BYTE *)(v8 + 488))
        - ((__int64)(*(unsigned int *)(v8 + 480) + *(_QWORD *)(a2 + 576)) >> *(_BYTE *)(v8 + 488));
    v45 = v44 + *(_QWORD *)(v8 + 328);
    *(_QWORD *)(v8 + 328) = v45;
    if ( v44 <= 0 )
    {
      if ( v45 < *(_QWORD *)(v8 + 8312) )
        *(_QWORD *)(v8 + 8312) = v45;
      v51 = *(_QWORD *)(v8 + 304) - (v45 + *(_QWORD *)(v8 + 6368) + (v45 >> 8));
      if ( v51 <= 0 )
        v51 = 0LL;
      do
      {
        v52 = *(_QWORD *)(v8 + 8344);
        v53 = v52;
        if ( v51 < v52 )
          v53 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8344), v51, v52);
      }
      while ( v53 != v52 );
      do
      {
        v54 = *(_QWORD *)(v8 + 8352);
        v55 = v54;
        if ( v51 > v54 )
          v55 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8352), v51, v54);
      }
      while ( v55 != v54 );
    }
    else
    {
      if ( v45 > *(_QWORD *)(v8 + 8320) )
        *(_QWORD *)(v8 + 8320) = v45;
      v46 = *(_QWORD *)(v8 + 304) - (v45 + *(_QWORD *)(v8 + 6368) + (v45 >> 8));
      if ( v46 <= 0 )
        v46 = 0LL;
      do
      {
        v47 = *(_QWORD *)(v8 + 8344);
        v48 = v47;
        if ( v46 < v47 )
          v48 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8344), v46, v47);
      }
      while ( v48 != v47 );
      do
      {
        v49 = *(_QWORD *)(v8 + 8352);
        v50 = v49;
        if ( v46 > v49 )
          v50 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8352), v46, v49);
      }
      while ( v50 != v49 );
    }
    v27 = v87;
    *(_QWORD *)(a2 + 576) = v87;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 192) + 720LL));
  }
  if ( a3 )
  {
    if ( v9 != (-*(_DWORD *)(a2 + 452) & (*(_QWORD *)(a2 + 32) + *(_DWORD *)(a2 + 452) - 1)) )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2822931LL);
    *(_QWORD *)(a2 + 464) = v9;
    *(_QWORD *)(a2 + 32) = v9;
    *(_QWORD *)(a2 + 40) = v9;
    NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 0);
  }
  v28 = ((v9 + *(unsigned int *)(v8 + 480)) >> *(_BYTE *)(v8 + 488)) - 1;
  v93 = (char *)(*(_QWORD *)(v8 + 1928) - *(_QWORD *)(v8 + 1952));
  do
  {
    v29 = NtfsDeleteAllocationForward(a1, *(_FILE_OBJECT **)(a2 + 280), (struct _CC_FILE_SIZES *)a2, v21 + 1, v28, v79);
    v21 = v29;
    if ( v29 < v28 )
    {
      v56 = ((v29 + 1) << *(_BYTE *)(v8 + 488)) - *(_QWORD *)(v8 + 1928);
      v91 = v56;
      if ( v56 > 0 )
        NtfsPurgeCacheSection(a1, a2, &v93, v56, 0);
    }
  }
  while ( v21 < v28 );
  NtfsCheckpointCurrentTransaction(a1);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 720));
  v30 = *(_QWORD *)(a2 + 472);
  if ( v30 <= v27 )
    v31 = v27 - v30;
  else
    v31 = *(_QWORD *)(v8 + 1904);
  v82 = v31;
  v32 = *(unsigned int *)(v8 + 480);
  v33 = (v32 + *(_QWORD *)(a2 + 576)) >> *(_BYTE *)(v8 + 488);
  v34 = *(_QWORD *)(v8 + 328);
  v35 = (v32 + v31) >> *(_BYTE *)(v8 + 488);
  if ( v35 - v33 > 0 )
  {
    v57 = v34 + v35 - v33;
    *(_QWORD *)(v8 + 328) = v57;
    if ( v57 > *(_QWORD *)(v8 + 8320) )
      *(_QWORD *)(v8 + 8320) = v57;
    v58 = *(_QWORD *)(v8 + 304) - (v57 + *(_QWORD *)(v8 + 6368) + (v57 >> 8));
    if ( v58 <= 0 )
      v58 = 0LL;
    do
    {
      v59 = *(_QWORD *)(v8 + 8344);
      v60 = v59;
      if ( v58 < v59 )
        v60 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8344), v58, v59);
    }
    while ( v60 != v59 );
    do
    {
      v61 = *(_QWORD *)(v8 + 8352);
      v62 = v61;
      if ( v58 > v61 )
        v62 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8352), v58, v61);
    }
    while ( v62 != v61 );
  }
  else
  {
    v36 = v34 - (v33 - v35);
    *(_QWORD *)(v8 + 328) = v36;
    if ( v36 < *(_QWORD *)(v8 + 8312) )
      *(_QWORD *)(v8 + 8312) = v36;
    v37 = *(_QWORD *)(v8 + 304) - (v36 + *(_QWORD *)(v8 + 6368) + (v36 >> 8));
    if ( v37 <= 0 )
      v37 = 0LL;
    do
    {
      v38 = *(_QWORD *)(v8 + 8344);
      v39 = v38;
      if ( v37 < v38 )
        v39 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8344), v37, v38);
    }
    while ( v39 != v38 );
    do
    {
      v40 = *(_QWORD *)(v8 + 8352);
      v41 = v40;
      if ( v37 > v40 )
        v41 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8352), v37, v40);
    }
    while ( v41 != v40 );
  }
  v42 = v82;
  *(_QWORD *)(a2 + 576) = v82;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 720));
  v93 = (char *)(*(_QWORD *)(v8 + 1928) - *(_QWORD *)(v8 + 1952));
  NtfsPurgeCacheSection(a1, a2, &v93, (unsigned int)(v9 - *(_DWORD *)(v8 + 1928)), 0);
  v43 = v9 & 0xFFFFFFFFFFC00000uLL;
  v89 = v9 & 0xFFFFFFFFFFC00000uLL;
  if ( (v9 & 0xFFFFFFFFFFC00000uLL) != 0 )
  {
    v43 -= 0x400000LL;
    v89 = v43;
  }
  if ( v43 != *(_QWORD *)(v8 + 1952) )
  {
    NtfsFlushAndPurgeScb(a1, a2);
    *(_QWORD *)(v8 + 1952) = v43;
    v86 = v43;
  }
  *(_QWORD *)(v8 + 1928) = v9;
  if ( v86 != *(_QWORD *)(v8 + 1952) )
    *(_QWORD *)(v8 + 1952) = v86;
  if ( *(_QWORD *)(a2 + 576) != v42 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 192) + 720LL));
    v63 = *(unsigned int *)(v8 + 480);
    v64 = *(_QWORD *)(v8 + 328);
    v65 = (v63 + v90) >> *(_BYTE *)(v8 + 488);
    v66 = (v63 + v31) >> *(_BYTE *)(v8 + 488);
    if ( ((v63 + v42) >> *(_BYTE *)(v8 + 488)) - ((v63 + v87) >> *(_BYTE *)(v8 + 488)) <= 0 )
    {
      v73 = v64 - (v65 - v66);
      *(_QWORD *)(v8 + 328) = v73;
      if ( v73 < *(_QWORD *)(v8 + 8312) )
        *(_QWORD *)(v8 + 8312) = v73;
      v74 = *(_QWORD *)(v8 + 304) - (v73 + *(_QWORD *)(v8 + 6368) + (v73 >> 8));
      if ( v74 <= 0 )
        v74 = 0LL;
      do
      {
        v75 = *(_QWORD *)(v8 + 8344);
        v76 = v75;
        if ( v74 < v75 )
          v76 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8344), v74, v75);
      }
      while ( v76 != v75 );
      do
      {
        v77 = *(_QWORD *)(v8 + 8352);
        v78 = v77;
        if ( v74 > v77 )
          v78 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8352), v74, v77);
      }
      while ( v78 != v77 );
    }
    else
    {
      v67 = v64 + v66 - v65;
      *(_QWORD *)(v8 + 328) = v67;
      if ( v67 > *(_QWORD *)(v8 + 8320) )
        *(_QWORD *)(v8 + 8320) = v67;
      v68 = *(_QWORD *)(v8 + 304) - (v67 + *(_QWORD *)(v8 + 6368) + (v67 >> 8));
      if ( v68 <= 0 )
        v68 = 0LL;
      do
      {
        v69 = *(_QWORD *)(v8 + 8344);
        v70 = v69;
        if ( v68 < v69 )
          v70 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8344), v68, v69);
      }
      while ( v70 != v69 );
      do
      {
        v71 = *(_QWORD *)(v8 + 8352);
        v72 = v71;
        if ( v68 > v71 )
          v72 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8352), v68, v71);
      }
      while ( v72 != v71 );
    }
    *(_QWORD *)(a2 + 576) = v82;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 192) + 720LL));
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 184), 0);
  NtfsPurgeFileRecordCache(a1);
}
