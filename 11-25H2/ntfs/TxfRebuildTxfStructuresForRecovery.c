/*
 * XREFs of TxfRebuildTxfStructuresForRecovery @ 0x1402A4C38
 * Callers:
 *     TxfCLRAndUndoWriteFile @ 0x140112CC8 (TxfCLRAndUndoWriteFile.c)
 *     TxfDoSetShortNameWork @ 0x1401145D8 (TxfDoSetShortNameWork.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x14011665C (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x140116884 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRebuildWriteFileIsolationDuringRecovery @ 0x140116FF8 (TxfRebuildWriteFileIsolationDuringRecovery.c)
 *     TxfRedoWriteFile @ 0x14011AD54 (TxfRedoWriteFile.c)
 *     TxfRedoZeroUserRange @ 0x14011BE5C (TxfRedoZeroUserRange.c)
 *     TxfDoAddRemoveNameWork @ 0x140167218 (TxfDoAddRemoveNameWork.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1401EE7AC (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1401EF3B4 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x14027E0B8 (TxfRedoUndoFileRename.c)
 *     TxfTransSetAttrSizes @ 0x1402A1390 (TxfTransSetAttrSizes.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     TxfCreateTxfFcb @ 0x140184400 (TxfCreateTxfFcb.c)
 *     TxfCreateTxfScb @ 0x140184BF0 (TxfCreateTxfScb.c)
 *     TxfCreateTxfVscb @ 0x14018CB00 (TxfCreateTxfVscb.c)
 *     TxfTransAddTxfFcbToPendingList @ 0x14027B448 (TxfTransAddTxfFcbToPendingList.c)
 */

void __fastcall TxfRebuildTxfStructuresForRecovery(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v7; // rbx
  char v8; // r12
  __int64 *v9; // rdi
  PERESOURCE *TxfFcb; // rax
  __int64 v11; // rcx
  _QWORD *v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 TxfScb; // rdi
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v19; // [rsp+98h] [rbp+20h] BYREF

  v7 = *(_QWORD *)(a2 + 184);
  v19 = 0LL;
  v8 = 0;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v7 + 104) + 64LL)) )
  {
    NtfsAcquireSharedFcb(a1, v7, 0LL, 0);
    v8 = 1;
  }
  v9 = &v19;
  if ( a4 )
    v9 = a4;
  TxfFcb = *(PERESOURCE **)(v7 + 328);
  if ( !TxfFcb )
  {
    TxfFcb = (PERESOURCE *)TxfCreateTxfFcb(
                             *(_QWORD *)(v7 + 96),
                             *(volatile signed __int32 **)(v7 + 320),
                             (_QWORD *)(v7 + 8),
                             *(_WORD *)(v7 + 4) & 0x400,
                             0,
                             0);
    *(_QWORD *)(v7 + 328) = TxfFcb;
  }
  ExAcquireResourceExclusiveLite(TxfFcb[17], 1u);
  *v9 = *(_QWORD *)(v7 + 328);
  v11 = *(_QWORD *)(v7 + 328);
  if ( !*(_QWORD *)(v11 + 24) )
  {
    *(_DWORD *)(v11 + 4) |= 0x3001u;
    *(_QWORD *)(*(_QWORD *)(v7 + 328) + 24LL) = a3;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 328) + 40LL) + 16LL) + 6176LL));
    ++*(_WORD *)(*(_QWORD *)(v7 + 328) + 16LL);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 328) + 40LL) + 16LL) + 6176LL));
    TxfTransAddTxfFcbToPendingList(a3, *(_QWORD *)(v7 + 328));
    if ( (*(_DWORD *)(a3 + 16) & 0x1000) != 0 )
      *(_DWORD *)(*(_QWORD *)(v7 + 328) + 4LL) |= 0x10000000u;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v7 + 328) + 4LL) & 8) == 0 )
  {
    v12 = ExAllocateFromLookasideListEx(&TxfFcbInfoLookasideList);
    memset(v12, 0, 0x50uLL);
    *((_OWORD *)v12 + 1) = *(_OWORD *)(v7 + 128);
    *((_OWORD *)v12 + 2) = *(_OWORD *)(v7 + 144);
    *((_OWORD *)v12 + 3) = *(_OWORD *)(v7 + 160);
    v12[8] = *(_QWORD *)(v7 + 176);
    *((_DWORD *)v12 + 18) = *(_DWORD *)(v7 + 280);
    v13 = *(_QWORD *)(v7 + 328) + 88LL;
    v14 = *(_QWORD *)v13;
    if ( *(_QWORD *)(*(_QWORD *)v13 + 8LL) != v13 )
      __fastfail(3u);
    *v12 = v14;
    v12[1] = v13;
    *(_QWORD *)(v14 + 8) = v12;
    *(_QWORD *)v13 = v12;
    *(_DWORD *)(*(_QWORD *)(v7 + 328) + 4LL) |= 8u;
    *((_WORD *)v12 + 39) |= 6u;
  }
  TxfScb = *(_QWORD *)(a2 + 528);
  if ( !TxfScb )
  {
    TxfScb = TxfCreateTxfScb(
               *(_QWORD *)(v7 + 96),
               *(_QWORD *)(v7 + 328),
               *(_DWORD *)(a2 + 256),
               (const UNICODE_STRING *)(a2 + 264),
               0,
               0);
    *(_QWORD *)(a2 + 528) = TxfScb;
  }
  if ( *(_DWORD *)(a2 + 256) == 128 )
  {
    v16 = *(_QWORD *)(TxfScb + 56);
    if ( v16 && (*(_DWORD *)(v16 + 8) & 2) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v16 + 8), 1u);
    v17 = *(_QWORD *)(TxfScb + 56);
    if ( !v17 || (*(_DWORD *)(v17 + 8) & 1) != 0 )
    {
      TxfCreateTxfVscb(a1, a2, 0, 0);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(TxfScb + 56) + 4LL), 1u);
      _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(TxfScb + 56) + 8LL), 2u);
    }
  }
  if ( v19 )
    ExReleaseResourceLite(*(PERESOURCE *)(v19 + 136));
  if ( v8 )
    NtfsReleaseFcbEx(a1, v7, 0);
}
