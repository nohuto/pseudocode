/*
 * XREFs of TxfRebuildMoveAttrIsolationDuringRecovery @ 0x14011665C
 * Callers:
 *     TxfUndoMoveAttr @ 0x14011D9D8 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     TxfAttachBackupAttributeToTxfVscb @ 0x140053920 (TxfAttachBackupAttributeToTxfVscb.c)
 *     TxfDetachBackupAttributeFromTxfVscb @ 0x140053CB4 (TxfDetachBackupAttributeFromTxfVscb.c)
 *     TxfInsertNewTopsRange @ 0x140110824 (TxfInsertNewTopsRange.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A7D0 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBB40 (NtfsAcquirePagingResourceExclusive.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1402A4CC8 (TxfRebuildTxfStructuresForRecovery.c)
 */

__int64 __fastcall TxfRebuildMoveAttrIsolationDuringRecovery(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _BYTE *a6,
        _BYTE *a7)
{
  __int64 v8; // rdi
  __int64 v11; // r14
  __int64 v12; // rdx
  unsigned int i; // eax
  __int64 v14; // rcx
  __int64 v15; // rbx
  BOOLEAN j; // dl
  PVOID v17; // rax
  void *v18; // rsi
  __int64 v19; // rax
  __int64 v21; // [rsp+68h] [rbp+10h] BYREF

  v8 = a3;
  v11 = *(_QWORD *)(a2 + 208);
  v21 = 0LL;
  v12 = *(_QWORD *)(a3 + 184);
  if ( *(_QWORD *)(v12 + 112) )
  {
    LOBYTE(a3) = 1;
    NtfsAcquirePagingResourceExclusive(0LL, v12, a3);
    for ( i = 0; i < 2; ++i )
    {
      v14 = *(_QWORD *)(a1 + 8LL * i + 40);
      if ( !v14 || v14 == *(_QWORD *)(v8 + 184) )
      {
        *(_QWORD *)(a1 + 8LL * i + 40) = *(_QWORD *)(v8 + 184);
        break;
      }
    }
    *a6 = 1;
  }
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v8 + 184), 0LL, 0);
  *a7 = 1;
  TxfRebuildTxfStructuresForRecovery(a1, v8, a2, &v21);
  ExReleaseResourceLite(*(PERESOURCE *)(v21 + 136));
  v21 = 0LL;
  NtfsCreateInternalAttributeStream(a1, v8, 0, 0, a5, 0LL);
  TxfRebuildTxfStructuresForRecovery(a1, a4, a2, &v21);
  v15 = *(_QWORD *)(*(_QWORD *)(a4 + 528) + 56LL);
  ExReleaseResourceLite(*(PERESOURCE *)(v21 + 136));
  v21 = 0LL;
  ExAcquireFastMutex(*(PFAST_MUTEX *)(v15 + 256));
  for ( j = 1; ; j = 0 )
  {
    v17 = RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(v15 + 152), j);
    v18 = v17;
    if ( !v17 )
      break;
    TxfInsertNewTopsRange(*(_QWORD *)(v11 + 16), v15, *((_QWORD *)v17 + 1), *((_DWORD *)v17 + 6), 0LL, 0LL);
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v15 + 152), v18);
  }
  v19 = *(_QWORD *)(v15 + 120);
  if ( v19 != *(_QWORD *)(v8 + 280) )
  {
    if ( v19 )
      TxfDetachBackupAttributeFromTxfVscb(v15);
    ObfReferenceObject(*(PVOID *)(v8 + 280));
    TxfAttachBackupAttributeToTxfVscb(v15, *(_QWORD *)(v8 + 280));
  }
  ExReleaseFastMutex(*(PFAST_MUTEX *)(v15 + 256));
  return 0LL;
}
