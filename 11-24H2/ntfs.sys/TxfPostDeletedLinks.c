/*
 * XREFs of TxfPostDeletedLinks
 * Callers:
 *     TxfDeleteTxfScb
 *     TxfDereferenceTxfFcb
 *     TxfTransCleanupOnTransEnd
 * Callees:
 *     TxfDereferenceTxfFcb
 *     TxfQueueDelayedRmWorkItem
 */

void __fastcall TxfPostDeletedLinks(__int64 a1, const CLFS_LSN **a2)
{
  const CLFS_LSN *v4; // rdi
  ULONGLONG Internal; // rax
  CLFS_LSN *v6; // rbp
  CLFS_LSN **v7; // rcx
  void *v8; // rcx
  const CLFS_LSN *v9; // rcx
  CLFS_LSN *v10; // rdi
  const CLFS_LSN *v11; // rdx
  const CLFS_LSN *v12; // rax
  const CLFS_LSN ***v13; // rax

  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
  if ( (*(_DWORD *)(a1 + 136) & 0x2000) == 0 )
  {
    v9 = *a2;
    v10 = (CLFS_LSN *)(a1 + 104);
    v11 = *(const CLFS_LSN **)(a1 + 104);
    if ( v11 != (const CLFS_LSN *)(a1 + 104) )
    {
      if ( ClfsLsnLess(v9 + 2, v11 + 2) )
      {
        if ( (CLFS_LSN *)v10->Internal != v10 )
        {
          a2[1]->Internal = v10->Internal;
          *(_QWORD *)(v10->Internal + 8) = a2[1];
          **(_QWORD **)(a1 + 112) = a2;
          a2[1] = *(const CLFS_LSN **)(a1 + 112);
          *(_QWORD *)(a1 + 112) = a1 + 104;
          v10->Internal = (ULONGLONG)v10;
        }
        v12 = *a2;
        if ( (const CLFS_LSN **)(*a2)[1].Internal != a2
          || (v10->Internal = (ULONGLONG)v12,
              *(_QWORD *)(a1 + 112) = a2,
              v12[1].Internal = (ULONGLONG)v10,
              *a2 = v10,
              *(const CLFS_LSN ***)(a1 + 112) != a2)
          || (v13 = (const CLFS_LSN ***)a2[1], *v13 != a2) )
        {
LABEL_18:
          __fastfail(3u);
        }
        *v13 = (const CLFS_LSN **)v10;
        *(_QWORD *)(a1 + 112) = v13;
        goto LABEL_22;
      }
      v9 = *a2;
    }
    if ( v9 == (const CLFS_LSN *)a2 )
    {
LABEL_23:
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
      TxfQueueDelayedRmWorkItem(a1);
      return;
    }
    **(_QWORD **)(a1 + 112) = v9;
    (*a2)[1].Internal = *(ULONGLONG *)(a1 + 112);
    a2[1]->Internal = (ULONGLONG)v10;
    *(_QWORD *)(a1 + 112) = a2[1];
LABEL_22:
    a2[1] = (const CLFS_LSN *)a2;
    *a2 = (const CLFS_LSN *)a2;
    goto LABEL_23;
  }
  v4 = *a2;
  while ( v4 != (const CLFS_LSN *)a2 )
  {
    Internal = v4->Internal;
    v6 = (CLFS_LSN *)v4;
    v4 = (const CLFS_LSN *)Internal;
    if ( *(CLFS_LSN **)(Internal + 8) != v6 )
    {
      goto LABEL_18;
    }
    v7 = (CLFS_LSN **)v6[1].Internal;
    if ( *v7 != v6 )
    {
      goto LABEL_18;
    }
    *v7 = (CLFS_LSN *)Internal;
    *(_QWORD *)(Internal + 8) = v7;
    v8 = (void *)v6[4].Internal;
    if ( v8 )
    {
      TxfDereferenceTxfFcb(v8);
    }
    ExFreeToLookasideListEx(&TxfDeletedLinkLookasideList, v6);
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
}
