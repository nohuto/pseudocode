/*
 * XREFs of InetDetachQoSProvider @ 0x1401B5AE0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1400BEA80 (RtlAcquireWriteLock.c)
 */

__int64 __fastcall InetDetachQoSProvider(_QWORD *a1)
{
  __int64 v1; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = a1[5];
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  a1[3] = a1[4];
  LockHandle.LockQueue = 0LL;
  if ( _InterlockedDecrement((volatile signed __int32 *)(v1 + 448)) != 1 )
    return 259LL;
  RtlAcquireWriteLock(v1 + 456, &LockHandle);
  *(_QWORD *)(v1 + 440) = 0LL;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
