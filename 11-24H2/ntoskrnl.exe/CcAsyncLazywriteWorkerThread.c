/*
 * XREFs of CcAsyncLazywriteWorkerThread
 * Callers:
 *     <none>
 * Callees:
 *     CcAsyncLazywriteWorker
 *     CcAsyncLazywriteWorkerMulti
 *     CcDereferencePartitionAndPrivateVolumeCacheMap
 *     CcNotifyWriteBehindVolume
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

char __fastcall CcAsyncLazywriteWorkerThread(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  char result; // al
  bool v4; // zf
  __int64 v5; // rbp
  __int64 v6; // rdi
  __int64 v8; // r14
  __int64 *v9; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE v11; // [rsp+38h] [rbp-20h] BYREF

  v2 = *(_QWORD *)(a1 + 72);
  result = 0;
  v4 = *(_DWORD *)(a1 + 32) == 7;
  v5 = *(_QWORD *)(a1 + 56);
  v6 = *(_QWORD *)(a1 + 64);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v8 = v2 + 288;
  memset(&v11, 0, sizeof(v11));
  if ( v4 )
  {
    *(_DWORD *)(*(_QWORD *)(v2 + 352) + 4LL * *(unsigned int *)(a1 + 40)) = 0;
    if ( (*(_DWORD *)(v6 + 1616) & 2) != 0 )
    {
      CcAsyncLazywriteWorkerMulti(a1);
    }
    else
    {
      CcAsyncLazywriteWorker(a1, a2);
    }
    *(_DWORD *)(*(_QWORD *)(v2 + 352) + 4LL * *(unsigned int *)(a1 + 40)) = -1;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 832), &LockHandle);
    v9 = *(__int64 **)(v2 + 296);
    if ( *v9 != v8 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(a1 + 8) = v9;
    *(_QWORD *)a1 = v8;
    *v9 = a1;
    *(_QWORD *)(v2 + 296) = a1;
    --*(_DWORD *)(v2 + 304);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( *(_DWORD *)(v2 + 304) <= 1u
      && *(_QWORD *)(v6 + 992) >= (unsigned __int64)*(unsigned int *)(v6 + 1040)
      && *(__int64 *)&SharedUserData.SystemTime.LowPart >= *(_QWORD *)(v6 + 1600) + 5000000LL )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 768), &v11);
      CcNotifyWriteBehindVolume(v6, 32);
      KeReleaseInStackQueuedSpinLock(&v11);
    }
    return CcDereferencePartitionAndPrivateVolumeCacheMap(v5, v6);
  }
  return result;
}
