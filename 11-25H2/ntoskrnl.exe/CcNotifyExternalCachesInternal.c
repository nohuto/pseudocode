/*
 * XREFs of CcNotifyExternalCachesInternal
 * Callers:
 *     CcQueueLazyWriteScanThread
 *     CcQueueLazyWriteScanThreadForVolume
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CcCalculatePagesToWrite
 *     CcCalculatePagesToWriteForVolume
 *     CcNotifyEnhancedExternalCaches
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeReleaseSpinLock
 */

void __fastcall CcNotifyExternalCachesInternal(unsigned int a1, __int64 a2, __int64 a3)
{
  KIRQL v6; // r15
  _QWORD *v7; // r14
  __int64 *v8; // rdi
  unsigned int v9; // eax
  unsigned __int64 v10; // rsi
  __int64 *i; // rbx
  __int64 v12; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a3 && (*(_DWORD *)(a3 + 1616) & 0x10) != 0 )
  {
    CcNotifyEnhancedExternalCaches(a1, a2, a3);
  }
  else
  {
    v6 = KeAcquireSpinLockRaiseToDpc(&CcExternalCacheListLock);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 768), &LockHandle);
    if ( CcEnablePerVolumeLazyWriter )
    {
      v7 = (_QWORD *)(a3 + 992);
      v8 = (__int64 *)(a3 + 1248);
      v9 = CcCalculatePagesToWriteForVolume(a3, a1);
    }
    else
    {
      v7 = (_QWORD *)(a2 + 1056);
      v8 = &CcExternalCacheList;
      v9 = CcCalculatePagesToWrite(a2, a1, a2 + 1056, (unsigned __int64 *)(a2 + 1080), 0);
    }
    if ( v9 == 0xFFFFFFFFLL )
    {
      LODWORD(v10) = 100;
    }
    else if ( *v7 )
    {
      v10 = 100 * (unsigned __int64)v9 / *v7;
    }
    else
    {
      LODWORD(v10) = 0;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( (_DWORD)v10 )
    {
      for ( i = (__int64 *)*v8; i != v8; i = (__int64 *)*i )
      {
        v12 = *(i - 3);
        if ( v12 )
        {
          guard_dispatch_icall_no_overrides((__int64)(i - 4), v12 * (unsigned __int64)(unsigned int)v10 / 0x64, a1);
        }
      }
    }
    KeReleaseSpinLock(&CcExternalCacheListLock, v6);
  }
}
