/*
 * XREFs of TxfChargeQuotaToTxfFcb @ 0x140103450
 * Callers:
 *     TxfModifySecurity @ 0x1401DA778 (TxfModifySecurity.c)
 *     TxfSetAttrSize @ 0x140290388 (TxfSetAttrSize.c)
 *     TxfTransSetAttrSizes @ 0x1402A1390 (TxfTransSetAttrSizes.c)
 * Callees:
 *     TxfInitializeTxfQuotaControlBlock @ 0x140104BF4 (TxfInitializeTxfQuotaControlBlock.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1401DC2C4 (TxfSearchAddTxfFcbCleanupList.c)
 */

char __fastcall TxfChargeQuotaToTxfFcb(int a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdi
  __int64 v8; // rsi
  _QWORD *v9; // rbx
  __int64 v11; // r13
  __int64 v12; // rcx

  v5 = a3;
  v8 = a2[41];
  v9 = *(_QWORD **)(v8 + 64);
  if ( !a3 )
    v5 = a2[15];
  if ( !v5 )
    return 0;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v8 + 136), 1u);
  v11 = TxfSearchAddTxfFcbCleanupList(a1, v8, 1, 0, 0);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2[12] + 6312LL));
  if ( !v9 )
    goto LABEL_8;
  if ( *(_QWORD *)(*v9 + 8LL) != v5 )
  {
    if ( !*(_QWORD *)(*v9 + 8LL) )
    {
LABEL_9:
      *v9 = TxfInitializeTxfQuotaControlBlock(v12, v5);
      *(_QWORD *)(v8 + 64) = v9;
      goto LABEL_10;
    }
LABEL_8:
    v9 = ExAllocateFromLookasideListEx(&TxfFcbQuotaInfoLookasideList);
    *(_OWORD *)v9 = 0LL;
    v9[2] = 0LL;
    v12 = *(_QWORD *)(v8 + 64);
    v9[2] = v12;
    goto LABEL_9;
  }
LABEL_10:
  v9[1] += a4;
  *(_QWORD *)(*v9 + 16LL) += a4;
  *(_DWORD *)(v11 + 16) |= 0x100u;
  *(_QWORD *)(v11 + 40) = a4;
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2[12] + 6312LL));
  ExReleaseResourceLite(*(PERESOURCE *)(v8 + 136));
  return 1;
}
