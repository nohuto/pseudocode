/*
 * XREFs of SmpKeyedStoreReference
 * Callers:
 *     SmPageWrite
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     SmKmStoreReference
 *     SmpKeyedStoreEntryGet
 */

__int64 __fastcall SmpKeyedStoreReference(signed __int64 *BugCheckParameter2, __int64 a2, __int64 a3)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v6; // esi
  __int64 *v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  v11 = a3;
  CurrentThread = KeGetCurrentThread();
  v6 = -1;
  --CurrentThread->KernelApcDisable;
  v7 = KeAbPreAcquire((__int64)BugCheckParameter2, 0LL, 0LL);
  if ( _InterlockedCompareExchange64(BugCheckParameter2, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(BugCheckParameter2, 0, v7, (__int64)BugCheckParameter2);
  }
  if ( v7 )
  {
    *((_BYTE *)v7 + 10) = 1;
  }
  v8 = SmpKeyedStoreEntryGet((ULONG_PTR)BugCheckParameter2, &v11, 0, 1);
  v9 = v8;
  if ( v8 )
  {
    SmKmStoreReference(a2, *(unsigned __int16 *)(v8 + 16));
    v6 = *(unsigned __int16 *)(v9 + 16);
  }
  if ( _InterlockedCompareExchange64(BugCheckParameter2, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(BugCheckParameter2);
  }
  KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
  KeLeaveCriticalRegion();
  return v6;
}
