/*
 * XREFs of CcPostPVCMForDeleteToPartition
 * Callers:
 *     CcDeleteSharedCacheMap
 *     CcForEachPrivateVolumeCacheMap
 *     CcProcessDelayedDeletePVCM
 * Callees:
 *     CcPostPVCMDelayedDelete
 *     ExQueueWorkItemToPartition
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

void __fastcall CcPostPVCMForDeleteToPartition(__int64 a1, char a2, char a3)
{
  __int64 v3; // rdi
  _QWORD *v4; // rbx
  _QWORD *v7; // rdx
  _QWORD *v8; // rcx
  _QWORD *v9; // rax
  __int64 *v10; // rcx
  __int64 v11; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 32);
  v4 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a3 && !*(_BYTE *)(v3 + 1294) )
  {
    CcPostPVCMDelayedDelete(v3, (_QWORD *)a1, a2);
    return;
  }
  if ( !a2 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 768), &LockHandle);
  }
  v7 = *(_QWORD **)(v3 + 88);
  v8 = (_QWORD *)(a1 + 576);
  if ( *v7 != v3 + 80 )
  {
    goto LABEL_17;
  }
  *v8 = v3 + 80;
  *(_QWORD *)(a1 + 584) = v7;
  *v7 = v8;
  *(_QWORD *)(v3 + 88) = v8;
  v9 = (_QWORD *)(v3 + 96);
  *(_DWORD *)(a1 + 1616) |= 4u;
  v10 = *(__int64 **)(v3 + 96);
  if ( v10 != (__int64 *)(v3 + 96) )
  {
    v4 = *(_QWORD **)(v3 + 96);
    if ( (_QWORD *)v10[1] == v9 )
    {
      v11 = *v10;
      if ( *(_QWORD **)(v11 + 8) == v4 )
      {
        *v9 = v11;
        *(_QWORD *)(v11 + 8) = v9;
        if ( _InterlockedIncrement64((volatile signed __int64 *)(v3 + 1296)) <= 1 )
        {
          __fastfail(0xEu);
        }
        goto LABEL_13;
      }
    }
LABEL_17:
    __fastfail(3u);
  }
LABEL_13:
  if ( !a2 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( v4 )
  {
    *v4 = 0LL;
    ExQueueWorkItemToPartition(v4, 0, 0xFFFFFFFF, *(_QWORD *)(v3 + 8));
  }
}
