/*
 * XREFs of TxfWriteUsnRecordsAtCommitHelper @ 0x14019DEE0
 * Callers:
 *     TxfWriteUsnRecordsAtCommit @ 0x140265D70 (TxfWriteUsnRecordsAtCommit.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x140011C10 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbWithPaging @ 0x14001BE60 (NtfsReleaseFcbWithPaging.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1401532F0 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTryOpenFcb @ 0x140156400 (NtfsTryOpenFcb.c)
 *     NtfsTeardownStructures @ 0x140157BD0 (NtfsTeardownStructures.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D640 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfReadTxfDataAttribute @ 0x14019DC34 (TxfReadTxfDataAttribute.c)
 *     NtfsAcquireSharedVcb @ 0x14019F400 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1401B69C4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1401D6AE0 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 *     NtfsTrimUsnJournal @ 0x140206AA8 (NtfsTrimUsnJournal.c)
 *     NtOfsPostNewLength @ 0x1402176D0 (NtOfsPostNewLength.c)
 */

__int64 __fastcall TxfWriteUsnRecordsAtCommitHelper(
        __int64 a1,
        const CLFS_LSN *a2,
        __int64 a3,
        unsigned __int16 a4,
        CLFS_CONTAINER_ID *a5)
{
  int v7; // ebx
  __int64 v8; // r14
  unsigned int *v9; // r13
  __int64 v10; // r13
  unsigned int *v11; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // eax
  unsigned __int16 v15; // ax
  __int64 v16; // rdx
  __int64 v18; // [rsp+88h] [rbp-108h]
  char v19; // [rsp+D8h] [rbp-B8h] BYREF
  __int16 v20; // [rsp+D9h] [rbp-B7h]
  __int64 v21; // [rsp+E0h] [rbp-B0h] BYREF
  int v22; // [rsp+E8h] [rbp-A8h]
  unsigned __int16 v23; // [rsp+ECh] [rbp-A4h]
  unsigned int *v25; // [rsp+F8h] [rbp-98h]
  __int64 v26; // [rsp+100h] [rbp-90h]
  __int64 v27; // [rsp+108h] [rbp-88h]
  _OWORD v28[3]; // [rsp+118h] [rbp-78h] BYREF
  __int64 v29; // [rsp+148h] [rbp-48h]

  v7 = 0;
  v22 = 0;
  v21 = 0LL;
  v8 = *(_QWORD *)(a1 + 96);
  v26 = v8;
  v20 = 1;
  v23 = 0;
  memset(v28, 0, sizeof(v28));
  v29 = 0LL;
  v19 = 1;
  while ( 1 )
  {
    if ( a4 < 0x48u )
    {
LABEL_50:
      if ( v7 == -1073741128 || v7 == -1073741697 || v7 == -1073741738 )
        return 0;
      return (unsigned int)v7;
    }
    v9 = (unsigned int *)(a3 + 8);
    v25 = (unsigned int *)(a3 + 8);
    if ( (unsigned __int64)*(unsigned int *)(a3 + 8) + 8 > a4 )
      break;
    v21 = 0LL;
    if ( v7 == -1073741432 )
      NtfsCheckpointForLogFileFull(a1);
    if ( v7 == -1073741697 )
    {
      v15 = v23++;
      if ( v15 >= 3u )
        goto LABEL_26;
      NtfsAcquireCheckpointSynchronization(a1, v8, 18);
      if ( (*(_DWORD *)(v8 + 4) & 0x180001) == 0x80001 && *(_QWORD *)(v8 + 40) )
        NtfsTrimUsnJournal(a1);
    }
    v22 = 0;
    NtfsAcquireSharedVcb(a1, v8, 0LL);
    HIBYTE(v20) = 1;
    if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
    {
      *(_DWORD *)(a1 + 4) |= 0x10000u;
      v7 = NtfsTryOpenFcb(a1, v8, 0, &v21, *(_QWORD *)(a3 + 16));
      v22 = v7;
      *(_DWORD *)(a1 + 4) &= ~0x10000u;
      v19 = 0;
      if ( v7 < 0 || (*(_DWORD *)(v21 + 4) & 0x40000) == 0 )
        goto LABEL_30;
      NtfsPurgeKernelEaWhenUsnIsDisabled(a1, v21, *(unsigned int *)(a3 + 48));
      if ( (*(_DWORD *)(v8 + 4) & 0x80000) == 0 )
      {
        NtfsCheckpointCurrentTransaction(a1);
        goto LABEL_41;
      }
      if ( TxfReadTxfDataAttribute(a1, v21, (__int64)v28) )
      {
        if ( *(_WORD *)(v21 + 188) )
        {
          if ( *(_QWORD *)(v21 + 312) == *(_QWORD *)a3
            && !ClfsLsnGreater((const CLFS_LSN *)(v21 + 240), a2 + 48)
            && (!ClfsLsnEqual((const CLFS_LSN *)(v21 + 240), a2 + 48) || HIDWORD(v29) < *a5) )
          {
            v10 = *(_QWORD *)(v8 + 40);
            v27 = v10;
            NtfsAcquireExclusiveScbEx(a1, v10, 0);
            v11 = v25;
            v25[10] |= 0x400000u;
            NtfsWriteFcbUsnRecordToJournal(a1, v21, v11, v10, 0LL, 0LL);
            if ( a2 == (const CLFS_LSN *)-384LL || (v14 = 1, (*(_DWORD *)(v21 + 4) & 0x100000) != 0) )
              v14 = 0;
            TxfUpdateTxfDataAttributeMembers(
              a1,
              v21,
              v12,
              v13,
              v18,
              0,
              v14,
              (const CLFS_LSN *)&a2[48].ullOffset,
              0LL,
              0LL,
              0LL,
              a5,
              0LL);
            NtfsCheckpointCurrentTransaction(a1);
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v21 + 104) + 8LL));
            *(_QWORD *)(v21 + 288) = *((_QWORD *)v25 + 3);
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v21 + 104) + 8LL));
            if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v10 + 184) + 104LL) + 64LL)) )
              NtfsReleaseFcbEx(a1, *(_QWORD *)(v10 + 184), 0);
            if ( a4 == *v25 + 8LL )
              NtOfsPostNewLength(a1, v10, 0LL);
            v9 = v25;
            goto LABEL_41;
          }
LABEL_30:
          v7 = 0;
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0x313C4Bu);
          v7 = -1073741738;
        }
        v22 = v7;
        goto LABEL_41;
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x313C0Au);
      v7 = -1073741202;
      v22 = -1073741202;
    }
LABEL_26:
    LOBYTE(v20) = 0;
LABEL_41:
    if ( v21 )
    {
      ExAcquirePushLockSharedEx(v8 + 656, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v21 + 28));
      ExReleasePushLockEx(v8 + 656, 0LL);
      v16 = v21;
      if ( (*(_DWORD *)(v21 + 4) & 0x100) == 0 )
      {
        NtfsTeardownStructures(a1, v21, 0LL, 0, &v19);
        v16 = v21;
      }
      if ( !v19 )
      {
        NtfsReleaseFcbWithPaging(a1, v16);
        v19 = 1;
      }
      v7 = v22;
    }
    NtfsPurgeFileRecordCache(a1);
    if ( HIBYTE(v20) )
    {
      NtfsReleaseVcb(a1, v8);
      HIBYTE(v20) = 0;
    }
    a4 = a4 - *(_WORD *)v9 - 8;
    a3 += 8LL + *v9;
    ++*a5;
    NtfsCleanupIrpContext(a1, 0);
    v21 = 0LL;
    if ( !(_BYTE)v20 )
      goto LABEL_50;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 0x313BAFu);
  return 3222863920LL;
}
