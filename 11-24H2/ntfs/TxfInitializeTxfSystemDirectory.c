/*
 * XREFs of TxfInitializeTxfSystemDirectory @ 0x140224A94
 * Callers:
 *     TxfInitializeVolume @ 0x1401FCA98 (TxfInitializeVolume.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecrementCloseCounts @ 0x14001D160 (NtfsDecrementCloseCounts.c)
 *     NtfsIncrementCloseCounts @ 0x14001F5F0 (NtfsIncrementCloseCounts.c)
 *     TxfSecureMetadata @ 0x14003B204 (TxfSecureMetadata.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsClearPerFileQuota @ 0x1400E9380 (NtfsClearPerFileQuota.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1401494F0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x140157CB0 (NtfsTeardownStructures.c)
 *     TxfDeleteTxfRmcb @ 0x140184B04 (TxfDeleteTxfRmcb.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1401A9AE0 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsInitializeDirectory @ 0x1401AAB14 (NtfsInitializeDirectory.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsSetCcFileSizes @ 0x140224770 (NtfsSetCcFileSizes.c)
 *     NtfsInitializeFileInDirectory @ 0x140225EB0 (NtfsInitializeFileInDirectory.c)
 */

__int64 __fastcall TxfInitializeTxfSystemDirectory(
        __int64 a1,
        __int64 a2,
        const UNICODE_STRING *a3,
        const UNICODE_STRING *a4)
{
  unsigned int v8; // r8d
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v17; // [rsp+88h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+90h] [rbp-A8h]
  _UNICODE_STRING Destination; // [rsp+98h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+A8h] [rbp-90h]
  WCHAR *PoolWithTag; // [rsp+B0h] [rbp-88h]
  __int64 v22[12]; // [rsp+C0h] [rbp-78h] BYREF

  *(_QWORD *)&Destination.Length = 0LL;
  Destination.Buffer = 0LL;
  memset(v22, 0, 0x58uLL);
  v20 = 0LL;
  v17 = 0LL;
  NtfsAcquireExclusiveScbEx(a1, (__int64)a3, 0);
  v18 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 1, 1, 0);
  if ( !v18 )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_5:
      v9 = v17;
      goto LABEL_25;
    }
    v8 = 2646243;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000F, v8);
    goto LABEL_5;
  }
  v10 = *(_QWORD *)(a2 + 6248);
  if ( *(_QWORD *)(v18 + 320) != v10 )
  {
    if ( v10 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 64));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 6248) + 36LL));
    }
    v11 = *(_QWORD *)(v18 + 320);
    if ( v11 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v11 + 36));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v18 + 320) + 64LL), 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*(char **)(v18 + 320));
    }
    *(_QWORD *)(v18 + 320) = *(_QWORD *)(a2 + 6248);
  }
  v12 = v18;
  if ( (*(_DWORD *)(v18 + 4) & 0x40000) != 0 )
    *(_DWORD *)(v18 + 4) &= ~0x40000u;
  *(_DWORD *)(v12 + 4) |= 0x10020000u;
  v13 = v18;
  if ( *(_QWORD *)(v18 + 120) )
    NtfsClearPerFileQuota(a1, v18);
  Destination.MaximumLength = a4->Length + 2 + a3[41].Length;
  PoolWithTag = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), Destination.MaximumLength, 0x30667854u);
  Destination.Buffer = PoolWithTag;
  RtlAppendUnicodeStringToString(&Destination, a3 + 41);
  RtlAppendUnicodeToString(&Destination, L"\\");
  RtlAppendUnicodeStringToString(&Destination, a4);
  NtfsInitializeDirectory(a1, v18, (const void **)&Destination, 0, &v17);
  v9 = v17;
  if ( !v17 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_5;
    v8 = 2646301;
    goto LABEL_4;
  }
  v20 = v17;
  NtfsIncrementCloseCounts(v14, v17, 1, 0);
  if ( NtfsLookupInFileRecord(a1, v13, (_DWORD *)(v13 + 8), 160, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v22) )
  {
    NtfsUpdateScbFromAttribute(a1, v9, v22[0]);
    NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v9 + 280), v9, (struct _CC_FILE_SIZES *)(v9 + 24));
  }
  NtfsDeleteInternalAttributeStream(a1, v9, 0, 0);
  v20 = 0LL;
  TxfSecureMetadata(a1, v13);
  if ( *(_DWORD *)(a1 + 24) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupAttributeContext(v15, v22);
  NtfsCleanupIrpContext(a1, 0);
LABEL_25:
  if ( Destination.Buffer )
    ExFreePoolWithTag(Destination.Buffer, 0);
  return v9;
}
