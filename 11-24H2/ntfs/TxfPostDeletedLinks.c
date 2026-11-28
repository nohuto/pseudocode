/*
 * XREFs of TxfPostDeletedLinks @ 0x1401058BC
 * Callers:
 *     TxfTransCleanupOnTransEnd @ 0x1401EB918 (TxfTransCleanupOnTransEnd.c)
 *     TxfDereferenceTxfFcb @ 0x1401EC0B8 (TxfDereferenceTxfFcb.c)
 *     TxfDeleteTxfScb @ 0x1401EC374 (TxfDeleteTxfScb.c)
 * Callees:
 *     TxfQueueDelayedRmWorkItem @ 0x140043048 (TxfQueueDelayedRmWorkItem.c)
 *     TxfDereferenceTxfFcb @ 0x1401EC0B8 (TxfDereferenceTxfFcb.c)
 */

void __fastcall TxfPostDeletedLinks(__int64 a1, const CLFS_LSN **a2)
{
  const CLFS_LSN *v4; // rdi
  ULONGLONG ullOffset; // rax
  ULONGLONG *p_ullOffset; // rbp
  ULONGLONG *v7; // rcx
  void *v8; // rcx
  const CLFS_LSN *v9; // rcx
  const CLFS_LSN **v10; // rdi
  const CLFS_LSN *v11; // rdx
  const CLFS_LSN *v12; // rax
  const CLFS_LSN ***v13; // rax

  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
  if ( (*(_DWORD *)(a1 + 136) & 0x2000) == 0 )
  {
    v9 = *a2;
    v10 = (const CLFS_LSN **)(a1 + 104);
    v11 = *(const CLFS_LSN **)(a1 + 104);
    if ( v11 != (const CLFS_LSN *)(a1 + 104) )
    {
      if ( ClfsLsnLess(v9 + 2, v11 + 2) )
      {
        if ( *v10 != (const CLFS_LSN *)v10 )
        {
          a2[1]->ullOffset = (ULONGLONG)*v10;
          (*v10)[1].ullOffset = (ULONGLONG)a2[1];
          **(_QWORD **)(a1 + 112) = a2;
          a2[1] = *(const CLFS_LSN **)(a1 + 112);
          *(_QWORD *)(a1 + 112) = a1 + 104;
          *v10 = (const CLFS_LSN *)v10;
        }
        v12 = *a2;
        if ( (const CLFS_LSN **)(*a2)[1].ullOffset != a2
          || (*v10 = v12,
              *(_QWORD *)(a1 + 112) = a2,
              v12[1].ullOffset = (ULONGLONG)v10,
              *a2 = (const CLFS_LSN *)v10,
              *(const CLFS_LSN ***)(a1 + 112) != a2)
          || (v13 = (const CLFS_LSN ***)a2[1], *v13 != a2) )
        {
LABEL_18:
          __fastfail(3u);
        }
        *v13 = v10;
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
    (*a2)[1] = *(const CLFS_LSN *)(a1 + 112);
    a2[1]->ullOffset = (ULONGLONG)v10;
    *(_QWORD *)(a1 + 112) = a2[1];
LABEL_22:
    a2[1] = (const CLFS_LSN *)a2;
    *a2 = (const CLFS_LSN *)a2;
    goto LABEL_23;
  }
  v4 = *a2;
  while ( v4 != (const CLFS_LSN *)a2 )
  {
    ullOffset = v4->ullOffset;
    p_ullOffset = &v4->ullOffset;
    v4 = (const CLFS_LSN *)ullOffset;
    if ( *(ULONGLONG **)(ullOffset + 8) != p_ullOffset )
      goto LABEL_18;
    v7 = (ULONGLONG *)p_ullOffset[1];
    if ( (ULONGLONG *)*v7 != p_ullOffset )
      goto LABEL_18;
    *v7 = ullOffset;
    *(_QWORD *)(ullOffset + 8) = v7;
    v8 = (void *)p_ullOffset[4];
    if ( v8 )
      TxfDereferenceTxfFcb(v8);
    ExFreeToLookasideListEx(&TxfDeletedLinkLookasideList, p_ullOffset);
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
}
