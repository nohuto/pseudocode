/*
 * XREFs of CmpRunDownCmRM
 * Callers:
 *     CmShutdownCmRM
 * Callees:
 *     CmpCleanupTransactionState
 *     CmpDelayFreeCmRm
 *     ExReleaseFastMutexUnsafe
 *     KeLeaveCriticalRegion
 *     LOCK_CM_RM_LIST
 *     LOCK_TRANSACTION_LIST
 *     ObDereferenceObjectDeferDelete
 */

void __fastcall CmpRunDownCmRM(__int64 a1, char a2)
{
  __int64 *v4; // rcx
  _QWORD *v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 *v9; // rax
  __int64 *v10; // rdx
  __int64 **v11; // rax
  __int64 **v12; // rax
  __int64 v13; // rax
  void *v14; // rcx
  void *v15; // rcx
  _QWORD **v16; // [rsp+20h] [rbp-10h] BYREF
  __int64 *v17; // [rsp+28h] [rbp-8h]

  if ( a1 && !*(_DWORD *)(a1 + 64) )
  {
    v17 = (__int64 *)&v16;
    v16 = &v16;
    LOCK_TRANSACTION_LIST();
    v4 = (__int64 *)CmpLazyCommitListHead;
    while ( v4 != &CmpLazyCommitListHead )
    {
      v9 = v4;
      v10 = v4;
      v4 = (__int64 *)*v4;
      if ( v9[4] == a1 )
      {
        if ( (__int64 *)v4[1] != v9 )
        {
          goto LABEL_11;
        }
        v11 = (__int64 **)v9[1];
        if ( *v11 != v10 )
        {
          goto LABEL_11;
        }
        *v11 = v4;
        v4[1] = (__int64)v11;
        v12 = (__int64 **)v17;
        if ( (_QWORD ***)*v17 != &v16 )
        {
          goto LABEL_11;
        }
        v10[1] = (__int64)v17;
        *v10 = (__int64)&v16;
        *v12 = v10;
        v17 = v10;
      }
    }
    ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
    KeLeaveCriticalRegion();
    while ( 1 )
    {
      v5 = v16;
      if ( v16[1] != &v16 )
      {
        goto LABEL_11;
      }
      v6 = (__int64)*v16;
      if ( (_QWORD **)(*v16)[1] != v16 )
      {
        goto LABEL_11;
      }
      v16 = (_QWORD **)*v16;
      *(_QWORD *)(v6 + 8) = &v16;
      if ( v5 == &v16 )
      {
        break;
      }
      CmpCleanupTransactionState(a1, v5 - 4, 4, 0);
    }
    LOCK_CM_RM_LIST();
    *(_DWORD *)(a1 + 104) |= 8u;
    v7 = *(_QWORD *)a1;
    if ( *(_QWORD *)(*(_QWORD *)a1 + 8LL) != a1 || (v8 = *(_QWORD **)(a1 + 8), *v8 != a1) )
    {
LABEL_11:
      __fastfail(3u);
    }
    *v8 = v7;
    *(_QWORD *)(v7 + 8) = v8;
    v13 = *(_QWORD *)(a1 + 80);
    if ( v13 )
    {
      *(_QWORD *)(v13 + 4152) = 0LL;
      *(_QWORD *)(a1 + 80) = 0LL;
    }
    ExReleaseFastMutexUnsafe(&CmpRmListLock);
    KeLeaveCriticalRegion();
    v14 = *(void **)(a1 + 56);
    if ( v14 )
    {
      ObDereferenceObjectDeferDelete(v14);
      *(_QWORD *)(a1 + 56) = 0LL;
    }
    v15 = *(void **)(a1 + 40);
    if ( v15 )
    {
      ObDereferenceObjectDeferDelete(v15);
      *(_QWORD *)(a1 + 40) = 0LL;
    }
    if ( a2 == 1 )
    {
      CmpDelayFreeCmRm((_QWORD *)a1);
    }
  }
}
