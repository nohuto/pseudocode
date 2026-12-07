/*
 * XREFs of InetCreateAf
 * Callers:
 *     InetNlNotifyAttachProvider
 * Callees:
 *     _guard_dispatch_icall
 *     CarAcquireCacheAwareReference
 *     CarAllocateCacheAwareReference
 *     CarDisableCacheAwareReference
 *     InetCleanupAf
 *     memset
 *     RtlAcquireWriteLock
 */

__int64 __fastcall InetCreateAf(
        KSPIN_LOCK a1,
        unsigned __int16 a2,
        __int64 a3,
        void *a4,
        void *ClientDispatch,
        PKSPIN_LOCK SpinLock)
{
  size_t v7; // r8
  __int64 v8; // r12
  NTSTATUS v11; // esi
  __int64 v12; // rcx
  _DWORD *CacheAwareReference; // rax
  __int64 *v14; // r14
  _WORD *v15; // rcx
  __int64 (__fastcall *v16)(KSPIN_LOCK, PKSPIN_LOCK); // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  v7 = *(unsigned int *)(a1 + 208);
  v8 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v11 = STATUS_NO_MEMORY;
  memset(SpinLock, 0, v7);
  KeInitializeSpinLock(SpinLock);
  *((_DWORD *)SpinLock + 2) = 0;
  *((_WORD *)SpinLock + 12) = v8;
  CacheAwareReference = CarAllocateCacheAwareReference(v12, 0x66416E49u);
  v14 = (__int64 *)(SpinLock + 2);
  SpinLock[2] = (KSPIN_LOCK)CacheAwareReference;
  if ( !CacheAwareReference )
  {
    goto LABEL_14;
  }
  SpinLock[7] = (KSPIN_LOCK)a4;
  v15 = *(_WORD **)(a3 + 32);
  *((_WORD *)SpinLock + 36) = v15[3];
  *((_WORD *)SpinLock + 37) = v15[4];
  *((_WORD *)SpinLock + 38) = v15[5];
  v16 = *(__int64 (__fastcall **)(KSPIN_LOCK, PKSPIN_LOCK))(a1 + 216);
  if ( v16 )
  {
    v11 = v16(a1, SpinLock);
    if ( v11 < 0 )
    {
      goto LABEL_14;
    }
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)a1) <= 1 )
  {
    __fastfail(0xEu);
  }
  SpinLock[4] = a1;
  v11 = NmrClientAttachProvider(a4, SpinLock, ClientDispatch, (PVOID *)SpinLock + 5, (const void **)SpinLock + 6);
  if ( v11 < 0 )
  {
LABEL_14:
    if ( !*v14 || CarDisableCacheAwareReference(*v14) )
    {
      InetCleanupAf((__int64)SpinLock);
    }
    return (unsigned int)v11;
  }
  else
  {
    CarAcquireCacheAwareReference(*v14, 1);
    RtlAcquireWriteLock(a1 + 240, &LockHandle);
    *(_QWORD *)(a1 + 8 * v8 + 472) = SpinLock;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return 0LL;
  }
}
