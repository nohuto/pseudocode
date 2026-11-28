/*
 * XREFs of InetDeleteClient @ 0x1401B5914
 * Callers:
 *     InetTlNotifyDetachClient @ 0x1401B5720 (InetTlNotifyDetachClient.c)
 * Callees:
 *     InetDereferenceClient @ 0x140063D40 (InetDereferenceClient.c)
 *     RtlAcquireWriteLock @ 0x1400BEA80 (RtlAcquireWriteLock.c)
 */

__int64 __fastcall InetDeleteClient(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  _QWORD *v6; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = a1[4] + 768LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireWriteLock(v4, &LockHandle);
  v5 = *a1;
  if ( *(_QWORD **)(*a1 + 8LL) != a1 || (v6 = (_QWORD *)a1[1], (_QWORD *)*v6 != a1) )
    __fastfail(3u);
  *v6 = v5;
  *(_QWORD *)(v5 + 8) = v6;
  a1[1] = a1;
  *a1 = a1;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  a1[7] = a2;
  return InetDereferenceClient((__int64)a1);
}
