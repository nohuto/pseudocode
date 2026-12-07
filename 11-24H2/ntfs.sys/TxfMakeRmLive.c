/*
 * XREFs of TxfMakeRmLive
 * Callers:
 *     TxfFsctlRollforwardUndo
 *     TxfInitializeVolume
 *     TxfStartRm
 * Callees:
 *     LfsFlushToLsn
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireScbPagingResourceExclusive
 *     NtfsAcquireSharedFcb
 *     NtfsAcquireSharedVcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsDeleteAllocation
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsSetCcFileSizes
 *     NtfsWriteFileSizes
 *     TxfHardErrorFcn
 *     TxfReadTopsMetadataStream
 *     TxfScanForHighestTxfFileId
 *     TxfSetupImplicitTransaction
 *     TxfUpdateTopsMetadataStream
 *     TxfUpdateTxfDataAttributeMembers
 */

__int64 __fastcall TxfMakeRmLive(_LIST_ENTRY *a1, __int64 a2)
{
  __int64 v4; // r15
  __int64 v5; // rsi
  signed __int64 *v6; // r12
  __int64 v7; // r13
  SIZE_T v8; // rdi
  _DWORD *v9; // rax
  void *v10; // rdx
  unsigned __int64 v11; // r8
  signed __int64 v12; // rcx
  signed __int64 v13; // r8
  signed __int64 v14; // rdi
  __int64 v15; // r8
  __int64 v16; // r9
  signed __int64 v17; // rdx
  int v18; // eax
  unsigned int v19; // esi
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned int v22; // r9d
  __int64 v23; // r8
  __int64 v24; // r9
  int v26; // [rsp+20h] [rbp-E8h]
  __int64 v27; // [rsp+20h] [rbp-E8h]
  int v28; // [rsp+28h] [rbp-E0h]
  int v29; // [rsp+30h] [rbp-D8h]
  int plsn1; // [rsp+38h] [rbp-D0h]
  PVOID PoolWithTag; // [rsp+B8h] [rbp-50h]
  PVOID v32; // [rsp+128h] [rbp+20h]

  v4 = a2 + 280;
  v5 = *(_QWORD *)(a2 + 280);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 368), 1u);
  NtfsAcquireScbPagingResourceExclusive((__int64)a1, v5, 1u);
  NtfsAcquireExclusiveScbEx(a1, v5, 4);
  v6 = (signed __int64 *)(v5 + 24);
  if ( *(__int64 *)(v5 + 24) > 0x100000 )
  {
    NtfsDeleteAllocation(
      (__int64)a1,
      *(_FILE_OBJECT **)(v5 + 280),
      (_CC_FILE_SIZES *)v5,
      (*(unsigned int *)(*(_QWORD *)(a2 + 16) + 480LL) + 0x100000LL) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 488LL),
      0x7FFFFFFFFFFFFFFFLL,
      1,
      0);
    v7 = ((*v6 + 4095) / 4096) & 0xFFFFFFF8LL;
    ExFreePoolWithTag(*(PVOID *)(v4 + 32), 0);
    ExFreePoolWithTag(*(PVOID *)(v4 + 48), 0);
    ExFreePoolWithTag(*(PVOID *)(v4 + 64), 0);
    v8 = (unsigned __int64)(unsigned int)v7 >> 3;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v8, 'bTxT');
    *(_QWORD *)(v4 + 32) = PoolWithTag;
    memset(PoolWithTag, 0, v8);
    v9 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v8, 'bTxT');
    v10 = v9;
    *(_QWORD *)(v4 + 48) = v9;
    v11 = (unsigned __int64)(unsigned int)v7 >> 5;
    if ( !v11 )
    {
      goto LABEL_9;
    }
    if ( ((unsigned __int8)v9 & 4) != 0 )
    {
      *v9 = -1;
      if ( !--v11 )
      {
        goto LABEL_9;
      }
      v10 = v9 + 1;
    }
    memset(v10, 0xFFu, 8 * (v11 >> 1));
    if ( (v11 & 1) != 0 )
    {
      *((_DWORD *)v10 + v11 - 1) = -1;
    }
    v8 = (unsigned __int64)(unsigned int)v7 >> 3;
LABEL_9:
    v32 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v8, 'bTxT');
    *(_QWORD *)(v4 + 64) = v32;
    memset(v32, 0, v8);
    *(_DWORD *)(v4 + 20) = v7;
    *(_DWORD *)(v4 + 24) = v7;
    *(_DWORD *)(v4 + 40) = v7;
    *(_DWORD *)(v4 + 56) = v7;
    *(_DWORD *)(v4 + 16) = 0;
    *(_WORD *)(v4 + 72) = -1;
    if ( (*(_DWORD *)(v5 + 200) & 0x20000) == 0 )
    {
      goto LABEL_23;
    }
    v12 = *v6;
    if ( *(_QWORD *)(v5 + 32) >= *v6 )
    {
      goto LABEL_23;
    }
    if ( v12 >= *(_QWORD *)(v5 + 464) )
    {
      v12 = *(_QWORD *)(v5 + 464);
    }
    if ( v12 <= *(_QWORD *)(v5 + 40) )
    {
      goto LABEL_23;
    }
    if ( (*(_DWORD *)(v5 + 200) & 0x20000) != 0 )
    {
      v13 = *(_QWORD *)(v5 + 464);
      if ( v13 < v12 )
      {
LABEL_21:
        *(_QWORD *)(v5 + 464) = v12;
        goto LABEL_22;
      }
      if ( *(_QWORD *)(v5 + 40) > v12 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v5 + 288) + 16LL) && v12 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v14 = (v12 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v14 < v13 )
          {
            *(_QWORD *)(v5 + 464) = v14;
          }
          goto LABEL_22;
        }
        goto LABEL_21;
      }
    }
LABEL_22:
    *(_QWORD *)(v5 + 40) = v12;
LABEL_23:
    *(_QWORD *)(v5 + 32) = *v6;
    NtfsWriteFileSizes((__int64)a1, v5, 0LL, 1, 1, 1);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v5 + 280), v5, (_CC_FILE_SIZES *)(v5 + 24));
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v5 + 184), 0);
  ExReleaseResourceLite(*(PERESOURCE *)(v5 + 16));
  ExReleaseResourceLite(*(PERESOURCE *)(v4 + 88));
  NtfsAcquireSharedVcb((__int64)a1, *(_QWORD *)(a2 + 16), 1);
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 288), 0);
  NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 184LL), 0LL, 0);
  TxfUpdateTopsMetadataStream(
    a1,
    *(_QWORD *)(a2 + 288),
    (_DWORD *)(a2 + 584),
    0LL,
    0LL,
    0LL,
    0LL,
    (CLFS_LSN *)&CLFS_LSN_INVALID_EXT,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    *(_QWORD *)(*(_QWORD *)(a2 + 96) + 184LL),
    v15,
    v16,
    v26,
    0,
    0,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    (_DWORD *)(a2 + 584));
  NtfsCheckpointCurrentTransaction((__int64)a1);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 184LL), 0);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 184LL), 0);
  NtfsReleaseVcb((__int64)a1, *(_QWORD *)(a2 + 16));
  NtfsPurgeFileRecordCache((__int64)a1);
  do
  {
    v17 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 432), NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
  }
  while ( v17 != _InterlockedCompareExchange64(
                   (volatile signed __int64 *)(a2 + 432),
                   CLFS_LSN_INVALID_EXT.Internal,
                   v17) );
  LfsFlushToLsn((__int64)a1[6].Flink[14].Blink, NtfsLargeMax);
  *(_WORD *)(a2 + 352) = 1;
  _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 2, 1);
  v18 = TxfSetupImplicitTransaction(a2);
  v19 = v18;
  v20 = a2;
  v21 = (__int64)a1;
  if ( v18 >= 0 )
  {
    v18 = TxfScanForHighestTxfFileId(a1, a2);
    v19 = v18;
    v21 = (__int64)a1;
    if ( v18 >= 0 )
    {
      *(_QWORD *)(a2 + 600) = *(_QWORD *)(a2 + 688);
      NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 184LL), *(_QWORD *)(a2 + 288), 0);
      TxfReadTopsMetadataStream(
        a1,
        *(_QWORD *)(a2 + 288),
        v23,
        v24,
        v27,
        v28,
        v29,
        plsn1,
        0LL,
        (_QWORD *)(a2 + 608),
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 184LL), 0);
      *(_QWORD *)(a2 + 616) = *(_QWORD *)(a2 + 608);
      *(_QWORD *)(a2 + 8984) = 0LL;
      *(_OWORD *)(a2 + 8992) = 0LL;
      *(_OWORD *)(a2 + 9008) = 0LL;
      *(_OWORD *)(a2 + 9024) = 0LL;
      *(_DWORD *)(a2 + 9040) = 0;
      return v19;
    }
    v22 = 2650771;
    v20 = a2;
  }
  else
  {
    v22 = 2650762;
  }
  TxfHardErrorFcn(v21, v20, v18, v22);
  return v19;
}
