/*
 * XREFs of TxfWriteUsnRecordsAtCommitHelper
 * Callers:
 *     TxfWriteUsnRecordsAtCommit
 * Callees:
 *     NtfsAcquireCheckpointSynchronization
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedVcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCheckpointForLogFileFull
 *     NtfsCleanupIrpContext
 *     NtfsExceptionFilter
 *     NtfsProcessException
 *     NtfsPurgeFileRecordCache
 *     NtfsPurgeKernelEaWhenUsnIsDisabled
 *     NtfsReleaseFcbEx
 *     NtfsReleaseFcbWithPaging
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsTrimUsnJournal
 *     NtfsTryOpenFcb
 *     NtfsWriteFcbUsnRecordToJournal
 *     NtOfsPostNewLength
 *     TxfReadTxfDataAttribute
 *     TxfUpdateTxfDataAttributeMembers
 */

__int64 __fastcall TxfWriteUsnRecordsAtCommitHelper(
        __int64 a1,
        const CLFS_LSN *a2,
        __int64 a3,
        unsigned __int16 a4,
        _DWORD *a5)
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
  __int64 v17; // rdx
  int v19; // [rsp+88h] [rbp-108h]
  char v20; // [rsp+D8h] [rbp-B8h] BYREF
  __int16 v21; // [rsp+D9h] [rbp-B7h]
  __int64 v22; // [rsp+E0h] [rbp-B0h] BYREF
  int v23; // [rsp+E8h] [rbp-A8h]
  unsigned __int16 v24; // [rsp+ECh] [rbp-A4h]
  unsigned int *v26; // [rsp+F8h] [rbp-98h]
  __int64 v27; // [rsp+100h] [rbp-90h]
  __int64 v28; // [rsp+108h] [rbp-88h]
  _OWORD v29[3]; // [rsp+118h] [rbp-78h] BYREF
  __int64 v30; // [rsp+148h] [rbp-48h]

  v7 = 0;
  v23 = 0;
  v22 = 0LL;
  v8 = *(_QWORD *)(a1 + 96);
  v27 = v8;
  v21 = 1;
  v24 = 0;
  memset(v29, 0, sizeof(v29));
  v30 = 0LL;
  v20 = 1;
  while ( 1 )
  {
    if ( a4 < 0x48u )
    {
LABEL_50:
      if ( v7 == -1073741128 || v7 == -1073741697 || v7 == -1073741738 )
      {
        return 0;
      }
      return (unsigned int)v7;
    }
    v9 = (unsigned int *)(a3 + 8);
    v26 = (unsigned int *)(a3 + 8);
    if ( (unsigned __int64)*(unsigned int *)(a3 + 8) + 8 > a4 )
    {
      break;
    }
    v22 = 0LL;
    if ( v7 == -1073741432 )
    {
      NtfsCheckpointForLogFileFull((_LIST_ENTRY *)a1);
    }
    if ( v7 == -1073741697 )
    {
      v15 = v24++;
      if ( v15 >= 3u )
      {
        goto LABEL_26;
      }
      NtfsAcquireCheckpointSynchronization((_LIST_ENTRY *)a1, v8, 18);
      if ( (*(_DWORD *)(v8 + 4) & 0x180001) == 0x80001 )
      {
        v16 = *(_QWORD *)(v8 + 40);
        if ( v16 )
        {
          NtfsTrimUsnJournal((_QWORD *)a1, v16, 0, 0LL);
        }
      }
    }
    v23 = 0;
    NtfsAcquireSharedVcb(a1, v8, 0);
    HIBYTE(v21) = 1;
    if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
    {
      *(_DWORD *)(a1 + 4) |= 0x10000u;
      v7 = NtfsTryOpenFcb(a1, v8, 0, &v22, *(_QWORD *)(a3 + 16));
      v23 = v7;
      *(_DWORD *)(a1 + 4) &= ~0x10000u;
      v20 = 0;
      if ( v7 < 0 || (*(_DWORD *)(v22 + 4) & 0x40000) == 0 )
      {
        goto LABEL_30;
      }
      NtfsPurgeKernelEaWhenUsnIsDisabled(a1, v22, *(_DWORD *)(a3 + 48));
      if ( (*(_DWORD *)(v8 + 4) & 0x80000) == 0 )
      {
        NtfsCheckpointCurrentTransaction(a1);
        goto LABEL_41;
      }
      if ( TxfReadTxfDataAttribute((_LIST_ENTRY *)a1, v22, (__int64)v29) )
      {
        if ( *(_WORD *)(v22 + 188) )
        {
          if ( *(_QWORD *)(v22 + 312) == *(_QWORD *)a3
            && !ClfsLsnGreater((const CLFS_LSN *)(v22 + 240), a2 + 48)
            && (!ClfsLsnEqual((const CLFS_LSN *)(v22 + 240), a2 + 48) || HIDWORD(v30) < *a5) )
          {
            v10 = *(_QWORD *)(v8 + 40);
            v28 = v10;
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, v10, 0);
            v11 = v26;
            v26[10] |= 0x400000u;
            NtfsWriteFcbUsnRecordToJournal(a1, v22, v11, v10, 0LL, 0LL);
            if ( a2 == (const CLFS_LSN *)-384LL || (v14 = 1, (*(_DWORD *)(v22 + 4) & 0x100000) != 0) )
            {
              v14 = 0;
            }
            TxfUpdateTxfDataAttributeMembers(
              (_LIST_ENTRY *)a1,
              v22,
              v12,
              v13,
              v19,
              0,
              v14,
              (CLFS_LSN *)&a2[48],
              0LL,
              0LL,
              0LL,
              a5,
              0LL);
            NtfsCheckpointCurrentTransaction(a1);
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v22 + 104) + 8LL));
            *(_QWORD *)(v22 + 288) = *((_QWORD *)v26 + 3);
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v22 + 104) + 8LL));
            if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v10 + 184) + 104LL) + 64LL)) )
            {
              NtfsReleaseFcbEx(a1, *(_QWORD *)(v10 + 184), 0);
            }
            if ( a4 == *v26 + 8LL )
            {
              NtOfsPostNewLength(a1, v10, 0LL);
            }
            v9 = v26;
            goto LABEL_41;
          }
LABEL_30:
          v7 = 0;
        }
        else
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0x313C4Bu);
          }
          v7 = -1073741738;
        }
        v23 = v7;
        goto LABEL_41;
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x313C0Au);
      }
      v7 = -1073741202;
      v23 = -1073741202;
    }
LABEL_26:
    LOBYTE(v21) = 0;
LABEL_41:
    if ( v22 )
    {
      ExAcquirePushLockSharedEx((PULONG_PTR)(v8 + 656), 0);
      _InterlockedDecrement((volatile signed __int32 *)(v22 + 28));
      ExReleasePushLockEx(v8 + 656, 0LL);
      v17 = v22;
      if ( (*(_DWORD *)(v22 + 4) & 0x100) == 0 )
      {
        NtfsTeardownStructures(a1, v22, 0LL, 0, &v20);
        v17 = v22;
      }
      if ( !v20 )
      {
        NtfsReleaseFcbWithPaging(a1, v17);
        v20 = 1;
      }
      v7 = v23;
    }
    NtfsPurgeFileRecordCache(a1);
    if ( HIBYTE(v21) )
    {
      NtfsReleaseVcb(a1, v8);
      HIBYTE(v21) = 0;
    }
    a4 = a4 - *(_WORD *)v9 - 8;
    a3 += 8LL + *v9;
    ++*a5;
    NtfsCleanupIrpContext(a1, 0);
    v22 = 0LL;
    if ( !(_BYTE)v21 )
    {
      goto LABEL_50;
    }
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 0x313BAFu);
  }
  return 3222863920LL;
}
