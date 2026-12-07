/*
 * XREFs of CcDeleteMbcb
 * Callers:
 *     CcDeleteSharedCacheMap
 *     CcSetFileSizesEx
 * Callees:
 *     CcDeallocateBcb
 *     CcDeductDirtyPages
 *     ExAcquireFastMutex
 *     ExFreePoolWithTag
 *     ExFreeToNPagedLookasideList
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseGuardedMutex
 *     KeReleaseInStackQueuedSpinLock
 */

void __fastcall CcDeleteMbcb(__int64 a1)
{
  __int64 v1; // rbx
  _FAST_MUTEX *v2; // rsi
  unsigned __int64 v4; // rdi
  PVOID ***v5; // r15
  PVOID **v6; // rbx
  PVOID *v7; // rax
  PVOID ***v8; // rcx
  PVOID v9; // rcx
  __int64 v10; // rax
  PVOID *v11; // rdx
  PVOID *v12; // rax
  PVOID P; // [rsp+20h] [rbp-30h] BYREF
  PVOID *p_P; // [rsp+28h] [rbp-28h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF

  v1 = *(_QWORD *)(a1 + 536);
  v2 = (_FAST_MUTEX *)(a1 + 288);
  p_P = &P;
  P = &P;
  memset(&LockHandle, 0, sizeof(LockHandle));
  ExAcquireFastMutex((PKGUARDED_MUTEX)(a1 + 288));
  v4 = *(_QWORD *)(a1 + 168);
  if ( v4 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 768), &LockHandle);
    CcDeductDirtyPages(a1, *(_DWORD *)(v4 + 8));
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v5 = (PVOID ***)(v4 + 16);
    while ( 1 )
    {
      v6 = *v5;
      if ( *v5 == (PVOID **)v5 )
      {
        break;
      }
      v7 = *v6;
      if ( (*v6)[1] != v6 || (v8 = (PVOID ***)v6[1], *v8 != v6) )
      {
LABEL_6:
        __fastfail(3u);
      }
      *v8 = (PVOID **)v7;
      v7[1] = v8;
      v11 = v6[5];
      if ( v11 && v11 != (PVOID *)(v4 + 96) )
      {
        ExFreeToNPagedLookasideList(&CcBitmapLookasideList, v11);
      }
      if ( (unsigned __int64)v6 < v4 || (unsigned __int64)v6 >= v4 + 192 )
      {
        v12 = p_P;
        if ( *p_P != &P )
        {
          goto LABEL_6;
        }
        v6[1] = p_P;
        *v6 = &P;
        *v12 = v6;
        p_P = (PVOID *)v6;
      }
    }
    *(_QWORD *)(a1 + 168) = 0LL;
    KeReleaseGuardedMutex(v2);
    while ( 1 )
    {
      v9 = P;
      if ( P == &P )
      {
        break;
      }
      if ( *((PVOID **)P + 1) != &P )
      {
        goto LABEL_6;
      }
      v10 = *(_QWORD *)P;
      if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P )
      {
        goto LABEL_6;
      }
      P = *(PVOID *)P;
      *(_QWORD *)(v10 + 8) = &P;
      ExFreePoolWithTag(v9, 0);
    }
    CcDeallocateBcb((char *)v4);
  }
  else
  {
    KeReleaseGuardedMutex(v2);
  }
}
