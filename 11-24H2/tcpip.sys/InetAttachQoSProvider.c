/*
 * XREFs of InetAttachQoSProvider
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock
 */

__int64 __fastcall InetAttachQoSProvider(HANDLE NmrBindingHandle, __int64 a2)
{
  NTSTATUS v2; // esi
  PVOID Pool2; // rdi
  const void *v7; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'SoQT');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  RtlAcquireWriteLock(a2 + 456, &LockHandle);
  if ( *(_QWORD *)(a2 + 440) )
  {
    v2 = STATUS_NOINTERFACE;
  }
  else
  {
    *(_QWORD *)(a2 + 440) = Pool2;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v2 < 0 )
  {
    goto LABEL_10;
  }
  v7 = *(const void **)(a2 + 432);
  *((_QWORD *)Pool2 + 4) = NmrBindingHandle;
  *((_QWORD *)Pool2 + 5) = a2;
  v2 = NmrClientAttachProvider(NmrBindingHandle, Pool2, v7, (PVOID *)Pool2, (const void **)Pool2 + 1);
  if ( v2 < 0 )
  {
    RtlAcquireWriteLock(a2 + 456, &LockHandle);
    *(_QWORD *)(a2 + 440) = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_10:
    ExFreePoolWithTag(Pool2, 0);
    return (unsigned int)v2;
  }
  *(_DWORD *)(a2 + 448) = 2;
  return (unsigned int)v2;
}
