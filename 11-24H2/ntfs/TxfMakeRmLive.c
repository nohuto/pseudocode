/*
 * XREFs of TxfMakeRmLive @ 0x14010500C
 * Callers:
 *     TxfFsctlRollforwardUndo @ 0x14010ABFC (TxfFsctlRollforwardUndo.c)
 *     TxfInitializeVolume @ 0x1401FCA98 (TxfInitializeVolume.c)
 *     TxfStartRm @ 0x14029E4C4 (TxfStartRm.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     TxfHardErrorFcn @ 0x14003AFFC (TxfHardErrorFcn.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsDeleteAllocation @ 0x14013C5F0 (NtfsDeleteAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x14015C640 (NtfsWriteFileSizes.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D720 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAcquireSharedVcb @ 0x14019F4E0 (NtfsAcquireSharedVcb.c)
 *     LfsFlushToLsn @ 0x1401F9630 (LfsFlushToLsn.c)
 *     TxfUpdateTopsMetadataStream @ 0x1401FB37C (TxfUpdateTopsMetadataStream.c)
 *     NtfsSetCcFileSizes @ 0x140224770 (NtfsSetCcFileSizes.c)
 *     TxfReadTopsMetadataStream @ 0x14028E980 (TxfReadTopsMetadataStream.c)
 *     NtfsAcquireScbPagingResourceExclusive @ 0x140290E88 (NtfsAcquireScbPagingResourceExclusive.c)
 *     TxfScanForHighestTxfFileId @ 0x1402936A8 (TxfScanForHighestTxfFileId.c)
 *     TxfSetupImplicitTransaction @ 0x1402A9980 (TxfSetupImplicitTransaction.c)
 */

__int64 __fastcall TxfMakeRmLive(__int64 a1, __int64 a2)
{
  __int64 v4; // r15
  __int64 v5; // rsi
  __int64 v6; // r8
  signed __int64 *v7; // r12
  __int64 v8; // r13
  SIZE_T v9; // rdi
  _DWORD *v10; // rax
  void *v11; // rdx
  unsigned __int64 v12; // r8
  int v13; // r9d
  signed __int64 v14; // rcx
  signed __int64 v15; // r8
  signed __int64 v16; // rdi
  __int64 v17; // r8
  signed __int64 v18; // rdx
  int v19; // eax
  unsigned int v20; // esi
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned int v23; // r9d
  int v24; // r8d
  int v25; // r9d
  int v27; // [rsp+20h] [rbp-E8h]
  __int64 v28; // [rsp+20h] [rbp-E8h]
  __int64 v29; // [rsp+28h] [rbp-E0h]
  int v30; // [rsp+28h] [rbp-E0h]
  int v31; // [rsp+30h] [rbp-D8h]
  int plsn1; // [rsp+38h] [rbp-D0h]
  PVOID PoolWithTag; // [rsp+B8h] [rbp-50h]
  PVOID v34; // [rsp+128h] [rbp+20h]

  v4 = a2 + 280;
  v5 = *(_QWORD *)(a2 + 280);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 368), 1u);
  LOBYTE(v6) = 1;
  NtfsAcquireScbPagingResourceExclusive(a1, v5, v6);
  NtfsAcquireExclusiveScbEx(a1, v5, 4u);
  v7 = (signed __int64 *)(v5 + 24);
  if ( *(__int64 *)(v5 + 24) > 0x100000 )
  {
    NtfsDeleteAllocation(a1, -1, 1, 0);
    v8 = ((*v7 + 4095) / 4096) & 0xFFFFFFF8LL;
    ExFreePoolWithTag(*(PVOID *)(v4 + 32), 0);
    ExFreePoolWithTag(*(PVOID *)(v4 + 48), 0);
    ExFreePoolWithTag(*(PVOID *)(v4 + 64), 0);
    v9 = (unsigned __int64)(unsigned int)v8 >> 3;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v9, 0x62547854u);
    *(_QWORD *)(v4 + 32) = PoolWithTag;
    memset(PoolWithTag, 0, v9);
    v10 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v9, 0x62547854u);
    v11 = v10;
    *(_QWORD *)(v4 + 48) = v10;
    v12 = (unsigned __int64)(unsigned int)v8 >> 5;
    if ( !v12 )
      goto LABEL_9;
    if ( ((unsigned __int8)v10 & 4) != 0 )
    {
      *v10 = -1;
      if ( !--v12 )
        goto LABEL_9;
      v11 = v10 + 1;
    }
    memset(v11, 0xFFu, 8 * (v12 >> 1));
    if ( (v12 & 1) != 0 )
      *((_DWORD *)v11 + v12 - 1) = -1;
    v9 = (unsigned __int64)(unsigned int)v8 >> 3;
LABEL_9:
    v34 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v9, 0x62547854u);
    *(_QWORD *)(v4 + 64) = v34;
    memset(v34, 0, v9);
    *(_DWORD *)(v4 + 20) = v8;
    *(_DWORD *)(v4 + 24) = v8;
    *(_DWORD *)(v4 + 40) = v8;
    *(_DWORD *)(v4 + 56) = v8;
    *(_DWORD *)(v4 + 16) = 0;
    *(_WORD *)(v4 + 72) = -1;
    if ( (*(_DWORD *)(v5 + 200) & 0x20000) == 0 )
      goto LABEL_23;
    v14 = *v7;
    if ( *(_QWORD *)(v5 + 32) >= *v7 )
      goto LABEL_23;
    if ( v14 >= *(_QWORD *)(v5 + 464) )
      v14 = *(_QWORD *)(v5 + 464);
    if ( v14 <= *(_QWORD *)(v5 + 40) )
      goto LABEL_23;
    if ( (*(_DWORD *)(v5 + 200) & 0x20000) != 0 )
    {
      v15 = *(_QWORD *)(v5 + 464);
      if ( v15 < v14 )
      {
LABEL_21:
        *(_QWORD *)(v5 + 464) = v14;
        goto LABEL_22;
      }
      if ( *(_QWORD *)(v5 + 40) > v14 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v5 + 288) + 16LL) && v14 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v16 = (v14 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v16 < v15 )
            *(_QWORD *)(v5 + 464) = v16;
          goto LABEL_22;
        }
        goto LABEL_21;
      }
    }
LABEL_22:
    *(_QWORD *)(v5 + 40) = v14;
LABEL_23:
    *(_QWORD *)(v5 + 32) = *v7;
    LOBYTE(v29) = 1;
    LOBYTE(v13) = 1;
    NtfsWriteFileSizes(a1, v5, 0, v13, 1, v29);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsSetCcFileSizes(*(_QWORD *)(v5 + 280), v5, v5 + 24);
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 184), 0);
  ExReleaseResourceLite(*(PERESOURCE *)(v5 + 16));
  ExReleaseResourceLite(*(PERESOURCE *)(v4 + 88));
  LOBYTE(v17) = 1;
  NtfsAcquireSharedVcb(a1, *(_QWORD *)(a2 + 16), v17);
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 288), 0);
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 184LL), 0LL, 0);
  TxfUpdateTopsMetadataStream(
    a1,
    *(_QWORD *)(a2 + 288),
    a2 + 584,
    0,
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
    v27,
    0,
    0,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    a2 + 584);
  NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 184LL), 0);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 184LL), 0);
  NtfsReleaseVcb(a1, *(_QWORD *)(a2 + 16));
  NtfsPurgeFileRecordCache(a1);
  do
    v18 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 432), NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
  while ( v18 != _InterlockedCompareExchange64(
                   (volatile signed __int64 *)(a2 + 432),
                   CLFS_LSN_INVALID_EXT.ullOffset,
                   v18) );
  LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), NtfsLargeMax);
  *(_WORD *)(a2 + 352) = 1;
  _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 2, 1);
  v19 = TxfSetupImplicitTransaction(a2);
  v20 = v19;
  v21 = a2;
  v22 = a1;
  if ( v19 >= 0 )
  {
    v19 = TxfScanForHighestTxfFileId(a1);
    v20 = v19;
    v22 = a1;
    if ( v19 >= 0 )
    {
      *(_QWORD *)(a2 + 600) = *(_QWORD *)(a2 + 688);
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 184LL), *(_QWORD *)(a2 + 288), 0);
      TxfReadTopsMetadataStream(
        a1,
        *(_QWORD *)(a2 + 288),
        v24,
        v25,
        v28,
        v30,
        v31,
        plsn1,
        0LL,
        a2 + 608,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 184LL), 0);
      *(_QWORD *)(a2 + 616) = *(_QWORD *)(a2 + 608);
      *(_QWORD *)(a2 + 8984) = 0LL;
      *(_OWORD *)(a2 + 8992) = 0LL;
      *(_OWORD *)(a2 + 9008) = 0LL;
      *(_OWORD *)(a2 + 9024) = 0LL;
      *(_DWORD *)(a2 + 9040) = 0;
      return v20;
    }
    v23 = 2650771;
    v21 = a2;
  }
  else
  {
    v23 = 2650762;
  }
  TxfHardErrorFcn(v22, v21, v19, v23);
  return v20;
}
