/*
 * XREFs of CcCompleteAsyncLazywriteWorker
 * Callers:
 *     CcCompleteAsyncLazywriteWorkerThread
 * Callees:
 *     CcCompleteAsyncWriteBehind
 *     CcFindNextWorkQueueEntry
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

void __fastcall CcCompleteAsyncLazywriteWorker(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // rbp
  __int64 v3; // rcx
  _QWORD *NextWorkQueueEntry; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  if ( a1 )
  {
    v1 = *(_QWORD *)(a1 + 72);
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( *(_DWORD *)(a1 + 40) < *(_DWORD *)(*(_QWORD *)(a1 + 64) + 1612LL) )
    {
      v2 = *(_QWORD *)(a1 + 56);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 832), &LockHandle);
      while ( *(_QWORD *)(v1 + 384) != v1 + 384 )
      {
        NextWorkQueueEntry = CcFindNextWorkQueueEntry(v3, v1, (_QWORD *)(v1 + 384));
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        CcCompleteAsyncWriteBehind((_SLIST_ENTRY *)NextWorkQueueEntry, *((_BYTE *)NextWorkQueueEntry + 72));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 832), &LockHandle);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
}
