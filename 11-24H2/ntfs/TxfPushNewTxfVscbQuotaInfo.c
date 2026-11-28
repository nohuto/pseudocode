/*
 * XREFs of TxfPushNewTxfVscbQuotaInfo @ 0x140105B2C
 * Callers:
 *     TxfCheckQuotaForTopsAllocation @ 0x1401035D4 (TxfCheckQuotaForTopsAllocation.c)
 * Callees:
 *     TxfDereferenceTxfQuotaControlBlock @ 0x140103E58 (TxfDereferenceTxfQuotaControlBlock.c)
 *     TxfInitializeTxfQuotaControlBlock @ 0x140104BF4 (TxfInitializeTxfQuotaControlBlock.c)
 */

void __fastcall TxfPushNewTxfVscbQuotaInfo(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  struct _FAST_MUTEX *v7; // r15
  __int64 *v8; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rdi

  v6 = 0LL;
  v7 = (struct _FAST_MUTEX *)(a1 + 6312);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 6312));
  v8 = *(__int64 **)(a2 + 296);
  if ( v8 )
  {
    v9 = *v8;
    if ( !*v8 )
      goto LABEL_5;
    if ( *(_QWORD *)(v9 + 8) == a3 )
      goto LABEL_18;
    if ( !v9 )
    {
LABEL_5:
      if ( !a3 )
        goto LABEL_18;
    }
    if ( !v8[1] && !v8[2] )
    {
      if ( *v8 )
      {
        TxfDereferenceTxfQuotaControlBlock(a1, *v8, 1);
        **(_QWORD **)(a2 + 296) = 0LL;
      }
      v10 = *(_QWORD **)(a2 + 296);
      *(_QWORD *)(a2 + 296) = v10[3];
      goto LABEL_15;
    }
  }
  else if ( !a3 )
  {
    goto LABEL_18;
  }
  v10 = ExAllocateFromLookasideListEx(&TxfVscbQuotaInfoLookasideList);
LABEL_15:
  if ( a3 )
    v6 = TxfInitializeTxfQuotaControlBlock(v9, a3);
  *(_OWORD *)v10 = 0LL;
  *((_OWORD *)v10 + 1) = 0LL;
  *v10 = v6;
  v10[3] = *(_QWORD *)(a2 + 296);
  *(_QWORD *)(a2 + 296) = v10;
LABEL_18:
  ExReleaseFastMutexUnsafe(v7);
}
