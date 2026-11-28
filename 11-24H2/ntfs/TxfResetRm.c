/*
 * XREFs of TxfResetRm @ 0x14010D994
 * Callers:
 *     TxfInitializeVolume @ 0x1401FCA98 (TxfInitializeVolume.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x14001D160 (NtfsDecrementCloseCounts.c)
 *     NtfsIncrementCloseCounts @ 0x14001F5F0 (NtfsIncrementCloseCounts.c)
 *     NtfsAcquireExclusiveVcbMounted @ 0x140054444 (NtfsAcquireExclusiveVcbMounted.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     TxfClearTxfDataAttribute @ 0x14010C098 (TxfClearTxfDataAttribute.c)
 *     TxfClearDir @ 0x14010D1EC (TxfClearDir.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1401494F0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     TxfReadTxfEpoch @ 0x14019D6E8 (TxfReadTxfEpoch.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D720 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1401A9AE0 (NtfsDeleteInternalAttributeStream.c)
 *     TxfAddTxfDataAttribute @ 0x1401AAA6C (TxfAddTxfDataAttribute.c)
 *     NtfsInitializeDirectory @ 0x1401AAB14 (NtfsInitializeDirectory.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsSetCcFileSizes @ 0x140224770 (NtfsSetCcFileSizes.c)
 *     NtfsInitializeFileInDirectory @ 0x140225EB0 (NtfsInitializeFileInDirectory.c)
 */

__int64 __fastcall TxfResetRm(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // r13d
  __int64 v6; // r15
  __int64 v7; // rax
  __int64 v8; // r12
  __int64 v9; // r8
  __int64 v10; // rax
  int v11; // r14d
  __int64 v12; // rcx
  __int64 v13; // rsi
  char v14; // si
  void *v15; // r11
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rax
  int v21; // r14d
  __int64 v22; // rsi
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // r8
  char v28; // al
  __int64 v29; // rdx
  int v31; // [rsp+74h] [rbp-D4h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-D0h] BYREF
  HANDLE v33; // [rsp+80h] [rbp-C8h] BYREF
  __int64 v34; // [rsp+88h] [rbp-C0h] BYREF
  __int64 v35; // [rsp+90h] [rbp-B8h] BYREF
  _QWORD v36[21]; // [rsp+A0h] [rbp-A8h] BYREF

  v5 = 0;
  v6 = *(_QWORD *)(a1 + 96);
  v36[12] = v6;
  v34 = 0LL;
  v35 = 0LL;
  v31 = 0;
  Handle = 0LL;
  v33 = 0LL;
  v7 = *(_QWORD *)(a2 + 16);
  if ( a2 == *(_QWORD *)(v7 + 6248) )
    v8 = *(_QWORD *)(v7 + 6232);
  else
    v8 = *(_QWORD *)(a2 + 96);
  memset(v36, 0, 0x58uLL);
  *(_DWORD *)(a1 + 428) |= 0x400000u;
  NtfsAcquireExclusiveVcbMounted(a1, v6, v9);
  NtfsAcquireExclusiveScbEx(a1, v8, 0);
  v10 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 0, 0, 0);
  v11 = v10;
  if ( v10 && (*(_DWORD *)(v10 + 176) & 0x10000000) != 0 )
  {
    NtfsInitializeDirectory(a1, (__int64)&v35);
    v13 = v35;
    if ( !v35 )
    {
      v5 = -1072103418;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190006, 0x3703B4u);
      v14 = 1;
      goto LABEL_33;
    }
    NtfsIncrementCloseCounts(v12, v35, 0, 0);
    if ( (unsigned __int8)NtfsLookupInFileRecord(
                            a1,
                            v11,
                            &NtfsFileNameIndex,
                            (__int64)v15,
                            (char)v15,
                            v15,
                            (_DWORD)v15,
                            (__int64)v36) )
    {
      NtfsUpdateScbFromAttribute(a1, v13, v36[0]);
      NtfsSetCcFileSizes(*(_QWORD *)(v13 + 280), v13, v13 + 24);
    }
    NtfsCleanupAttributeContext(v16, v36);
    memset(v36, 0, 0x58uLL);
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v11, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v36) )
    {
      v17 = v36[0] + *(unsigned __int16 *)(v36[0] + 20LL);
      if ( (*(_BYTE *)(*(unsigned int *)(v17 + 16) + v17 + 28) & 3) != 2 )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v13 + 184), 0);
        NtfsReleaseVcb(a1, v6);
        NtfsCleanupAttributeContext(v18, v36);
        memset(v36, 0, 0x58uLL);
        TxfClearDir((_DWORD *)a1, v8, v13, &Handle);
        NtfsAcquireExclusiveVcbMounted(a1, v6, v19);
        NtfsAcquireExclusiveScbEx(a1, v13, 0);
      }
      *(_DWORD *)(a1 + 428) &= ~0x2000u;
    }
    NtfsCleanupAttributeContext(v17, v36);
    memset(v36, 0, 0x58uLL);
    NtfsDeleteInternalAttributeStream(a1, v13, 0LL, 0LL);
    NtfsDecrementCloseCounts(a1, v13, 0LL, 0, 0, 0, 0LL);
    v35 = 0LL;
  }
  if ( *(_DWORD *)(a1 + 24) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupIrpContext(a1, 0);
  NtfsAcquireExclusiveScbEx(a1, v8, 0);
  v20 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 0, 0, 0);
  v21 = v20;
  if ( v20 && (*(_DWORD *)(v20 + 176) & 0x10000000) != 0 )
  {
    NtfsInitializeDirectory(a1, (__int64)&v34);
    v22 = v34;
    NtfsIncrementCloseCounts(v23, v34, 0, 0);
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v21, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v36) )
    {
      NtfsUpdateScbFromAttribute(a1, v22, v36[0]);
      NtfsSetCcFileSizes(*(_QWORD *)(v22 + 280), v22, v22 + 24);
    }
    NtfsCleanupAttributeContext(v24, v36);
    memset(v36, 0, 0x58uLL);
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v21, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v36) )
    {
      v25 = v36[0] + *(unsigned __int16 *)(v36[0] + 20LL);
      LOBYTE(v25) = *(_BYTE *)(*(unsigned int *)(v25 + 16) + v25 + 28) & 3;
      if ( (_BYTE)v25 != 2 )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v22 + 184), 0);
        NtfsReleaseVcb(a1, v6);
        NtfsCleanupAttributeContext(v26, v36);
        memset(v36, 0, 0x58uLL);
        TxfClearDir((_DWORD *)a1, v8, v22, &v33);
        NtfsAcquireExclusiveVcbMounted(a1, v6, v27);
        NtfsAcquireExclusiveScbEx(a1, v22, 0);
      }
    }
    NtfsCleanupAttributeContext(v25, v36);
    memset(v36, 0, 0x58uLL);
    NtfsDeleteInternalAttributeStream(a1, v22, 0LL, 0LL);
    NtfsDecrementCloseCounts(a1, v22, 0LL, 0, 0, 0, 0LL);
    v34 = 0LL;
  }
  if ( *(_DWORD *)(a1 + 24) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupIrpContext(a1, 0);
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 184), 0LL, 0);
  v28 = TxfReadTxfEpoch(a1, *(_QWORD *)(a3 + 184), &v31);
  v29 = *(_QWORD *)(a3 + 184);
  if ( v28 )
  {
    TxfClearTxfDataAttribute(a1, v29);
    TxfAddTxfDataAttribute(a1, 1, 0, 0LL);
    ++v31;
    TxfUpdateTxfDataAttributeMembers(a1, *(_QWORD *)(a3 + 184));
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a2 + 584) = v31;
    NtfsCleanupIrpContext(a1, 0);
  }
  else
  {
    NtfsReleaseFcbEx(a1, v29, 0);
  }
  NtfsReleaseVcb(a1, v6);
  v14 = 0;
  *(_OWORD *)(a2 + 672) = 0LL;
  *(_QWORD *)(a2 + 688) = 0LL;
  *(_QWORD *)(a2 + 224) = 0LL;
  *(_DWORD *)(a2 + 236) = 0;
  *(_QWORD *)(a2 + 240) = 0LL;
  *(_QWORD *)(a2 + 248) = 0LL;
  *(_QWORD *)(a2 + 256) = 0LL;
LABEL_33:
  NtfsCleanupAttributeContext(v12, v36);
  if ( v14 )
    NtfsReleaseVcb(a1, v6);
  if ( Handle )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(Handle);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  if ( v33 )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(v33);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  *(_DWORD *)(a1 + 428) &= ~0x400000u;
  return v5;
}
