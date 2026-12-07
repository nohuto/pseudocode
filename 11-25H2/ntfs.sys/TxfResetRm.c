/*
 * XREFs of TxfResetRm
 * Callers:
 *     TxfInitializeVolume
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireExclusiveVcbMounted
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCleanupIrpContext
 *     NtfsDecrementCloseCounts
 *     NtfsDeleteInternalAttributeStream
 *     NtfsIncrementCloseCounts
 *     NtfsInitializeDirectory
 *     NtfsInitializeFileInDirectory
 *     NtfsLookupInFileRecord
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsSetCcFileSizes
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 *     TxfAddTxfDataAttribute
 *     TxfClearDir
 *     TxfClearTxfDataAttribute
 *     TxfReadTxfEpoch
 *     TxfUpdateTxfDataAttributeMembers
 */

__int64 __fastcall TxfResetRm(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // r13d
  __int64 v6; // r15
  __int64 v7; // rax
  __int64 v8; // r12
  __int64 *v9; // rax
  __int64 v10; // r14
  __int64 v11; // rcx
  __int64 v12; // rsi
  char v13; // si
  _QWORD *v14; // r11
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 *v18; // rax
  __int64 v19; // r14
  __int64 v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  bool v25; // al
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  int v30; // [rsp+20h] [rbp-128h]
  int v31; // [rsp+74h] [rbp-D4h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-D0h] BYREF
  HANDLE v33; // [rsp+80h] [rbp-C8h] BYREF
  __int64 v34; // [rsp+88h] [rbp-C0h] BYREF
  __int64 v35; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v36[21]; // [rsp+A0h] [rbp-A8h] BYREF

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
  {
    v8 = *(_QWORD *)(v7 + 6232);
  }
  else
  {
    v8 = *(_QWORD *)(a2 + 96);
  }
  memset(v36, 0, 0x58uLL);
  *(_DWORD *)(a1 + 428) |= 0x400000u;
  NtfsAcquireExclusiveVcbMounted((_LIST_ENTRY *)a1, v6);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v8, 0);
  v9 = NtfsInitializeFileInDirectory(a1, v8, 0LL, (const UNICODE_STRING *)L"\b\n", 1u, 0, 0, 0, 0, 0);
  v10 = (__int64)v9;
  if ( v9 && (v9[22] & 0x10000000) != 0 )
  {
    NtfsInitializeDirectory((_LIST_ENTRY *)a1, (__int64)v9, 0LL, 1, &v35);
    v12 = v35;
    if ( !v35 )
    {
      v5 = -1072103418;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190006, 0x3703B4u);
      }
      v13 = 1;
      goto LABEL_33;
    }
    NtfsIncrementCloseCounts(v11, v35, 0, 0);
    if ( NtfsLookupInFileRecord(
           (_LIST_ENTRY *)a1,
           v10,
           (_DWORD *)(v10 + 8),
           160LL,
           &NtfsFileNameIndex,
           v14,
           (BOOLEAN)v14,
           v14,
           (unsigned int)v14,
           (__int64)v36) )
    {
      NtfsUpdateScbFromAttribute(a1, v12, v36[0]);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v12 + 280), v12, (_CC_FILE_SIZES *)(v12 + 24));
    }
    NtfsCleanupAttributeContext(v15, v36);
    memset(v36, 0, 0x58uLL);
    if ( NtfsLookupInFileRecord(
           (_LIST_ENTRY *)a1,
           v10,
           (_DWORD *)(v10 + 8),
           144LL,
           &NtfsFileNameIndex,
           0LL,
           0,
           0LL,
           0,
           (__int64)v36) )
    {
      v16 = v36[0] + *(unsigned __int16 *)(v36[0] + 20);
      if ( (*(_BYTE *)(*(unsigned int *)(v16 + 16) + v16 + 28) & 3) != 2 )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v12 + 184), 0);
        NtfsReleaseVcb(a1, v6);
        NtfsCleanupAttributeContext(v17, v36);
        memset(v36, 0, 0x58uLL);
        TxfClearDir(a1, v8, v12, &Handle);
        NtfsAcquireExclusiveVcbMounted((_LIST_ENTRY *)a1, v6);
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, v12, 0);
      }
      *(_DWORD *)(a1 + 428) &= ~0x2000u;
    }
    NtfsCleanupAttributeContext(v16, v36);
    memset(v36, 0, 0x58uLL);
    NtfsDeleteInternalAttributeStream(a1, v12, 0, 0);
    NtfsDecrementCloseCounts(a1, v12, 0LL, 0, 0, 0, 0LL);
    v35 = 0LL;
  }
  if ( *(_DWORD *)(a1 + 24) )
  {
    NtfsCheckpointCurrentTransaction(a1);
  }
  NtfsCleanupIrpContext(a1, 0);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v8, 0);
  v18 = NtfsInitializeFileInDirectory(a1, v8, 0LL, &NtfsTxfLogName, 1u, 0, 0, 0, 0, 0);
  v19 = (__int64)v18;
  if ( v18 && (v18[22] & 0x10000000) != 0 )
  {
    NtfsInitializeDirectory((_LIST_ENTRY *)a1, (__int64)v18, 0LL, 1, &v34);
    v20 = v34;
    NtfsIncrementCloseCounts(v21, v34, 0, 0);
    if ( NtfsLookupInFileRecord(
           (_LIST_ENTRY *)a1,
           v19,
           (_DWORD *)(v19 + 8),
           160LL,
           &NtfsFileNameIndex,
           0LL,
           0,
           0LL,
           0,
           (__int64)v36) )
    {
      NtfsUpdateScbFromAttribute(a1, v20, v36[0]);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v20 + 280), v20, (_CC_FILE_SIZES *)(v20 + 24));
    }
    NtfsCleanupAttributeContext(v22, v36);
    memset(v36, 0, 0x58uLL);
    if ( NtfsLookupInFileRecord(
           (_LIST_ENTRY *)a1,
           v19,
           (_DWORD *)(v19 + 8),
           144LL,
           &NtfsFileNameIndex,
           0LL,
           0,
           0LL,
           0,
           (__int64)v36) )
    {
      v23 = v36[0] + *(unsigned __int16 *)(v36[0] + 20);
      LOBYTE(v23) = *(_BYTE *)(*(unsigned int *)(v23 + 16) + v23 + 28) & 3;
      if ( (_BYTE)v23 != 2 )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v20 + 184), 0);
        NtfsReleaseVcb(a1, v6);
        NtfsCleanupAttributeContext(v24, v36);
        memset(v36, 0, 0x58uLL);
        TxfClearDir(a1, v8, v20, &v33);
        NtfsAcquireExclusiveVcbMounted((_LIST_ENTRY *)a1, v6);
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, v20, 0);
      }
    }
    NtfsCleanupAttributeContext(v23, v36);
    memset(v36, 0, 0x58uLL);
    NtfsDeleteInternalAttributeStream(a1, v20, 0, 0);
    NtfsDecrementCloseCounts(a1, v20, 0LL, 0, 0, 0, 0LL);
    v34 = 0LL;
  }
  if ( *(_DWORD *)(a1 + 24) )
  {
    NtfsCheckpointCurrentTransaction(a1);
  }
  NtfsCleanupIrpContext(a1, 0);
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 184), 0LL, 0);
  v25 = TxfReadTxfEpoch((_LIST_ENTRY *)a1, *(_QWORD *)(a3 + 184), &v31);
  v26 = *(_QWORD *)(a3 + 184);
  if ( v25 )
  {
    TxfClearTxfDataAttribute((_LIST_ENTRY *)a1, v26);
    TxfAddTxfDataAttribute((_LIST_ENTRY *)a1, a2, *(_QWORD *)(a3 + 184), 0LL, 1, 0, 0LL);
    ++v31;
    TxfUpdateTxfDataAttributeMembers(
      (_LIST_ENTRY *)a1,
      *(_QWORD *)(a3 + 184),
      v27,
      v28,
      v30,
      0,
      0,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      &v31);
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a2 + 584) = v31;
    NtfsCleanupIrpContext(a1, 0);
  }
  else
  {
    NtfsReleaseFcbEx(a1, v26, 0);
  }
  NtfsReleaseVcb(a1, v6);
  v13 = 0;
  *(_OWORD *)(a2 + 672) = 0LL;
  *(_QWORD *)(a2 + 688) = 0LL;
  *(_QWORD *)(a2 + 224) = 0LL;
  *(_DWORD *)(a2 + 236) = 0;
  *(_QWORD *)(a2 + 240) = 0LL;
  *(_QWORD *)(a2 + 248) = 0LL;
  *(_QWORD *)(a2 + 256) = 0LL;
LABEL_33:
  NtfsCleanupAttributeContext(v11, v36);
  if ( v13 )
  {
    NtfsReleaseVcb(a1, v6);
  }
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
