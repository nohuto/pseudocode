/*
 * XREFs of InetAttachQoSProvider @ 0x1401B56C0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1400BEE40 (RtlAcquireWriteLock.c)
 */

__int64 __fastcall InetAttachQoSProvider(HANDLE NmrBindingHandle, __int64 a2)
{
  NTSTATUS v2; // esi
  __int64 Pool2; // rdi
  const void *v7; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  Pool2 = ExAllocatePool2(64LL, 48LL, 1399804244LL);
  if ( !Pool2 )
    return 3221225626LL;
  RtlAcquireWriteLock(a2 + 456, &LockHandle);
  if ( *(_QWORD *)(a2 + 440) )
    v2 = -1073741127;
  else
    *(_QWORD *)(a2 + 440) = Pool2;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v2 < 0 )
    goto LABEL_10;
  v7 = *(const void **)(a2 + 432);
  *(_QWORD *)(Pool2 + 32) = NmrBindingHandle;
  *(_QWORD *)(Pool2 + 40) = a2;
  v2 = NmrClientAttachProvider(NmrBindingHandle, (PVOID)Pool2, v7, (PVOID *)Pool2, (const void **)(Pool2 + 8));
  if ( v2 < 0 )
  {
    RtlAcquireWriteLock(a2 + 456, &LockHandle);
    *(_QWORD *)(a2 + 440) = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_10:
    ExFreePoolWithTag((PVOID)Pool2, 0);
    return (unsigned int)v2;
  }
  *(_DWORD *)(a2 + 448) = 2;
  return (unsigned int)v2;
}
