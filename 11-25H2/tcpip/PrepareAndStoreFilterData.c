/*
 * XREFs of PrepareAndStoreFilterData @ 0x140144140
 * Callers:
 *     TcpipEtwCallback @ 0x140141A14 (TcpipEtwCallback.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1400BEE40 (RtlAcquireWriteLock.c)
 *     TraceFilterEngineValidateAndStoreRules @ 0x140144678 (TraceFilterEngineValidateAndStoreRules.c)
 */

void __fastcall PrepareAndStoreFilterData(__int64 a1)
{
  __int64 Pool2; // rax
  void *v3; // rbx
  PVOID v4; // rdi
  void *v5; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v7; // [rsp+58h] [rbp+10h] BYREF

  v7 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !(unsigned int)TraceFilterEngineValidateAndStoreRules(a1, 0LL, &v7) )
  {
    Pool2 = ExAllocatePool2(64LL, v7, 1413899092LL);
    v3 = (void *)Pool2;
    if ( Pool2 )
    {
      if ( (int)TraceFilterEngineValidateAndStoreRules(a1, Pool2, &v7) < 0 )
      {
        v5 = v3;
      }
      else
      {
        RtlAcquireWriteLock((__int64)&FilterLock, &LockHandle);
        v4 = StoredRules;
        StoredRules = v3;
        TcpipTraceFiltersExist = 1;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( !v4 )
          return;
        v5 = v4;
      }
      ExFreePoolWithTag(v5, 0x54466354u);
    }
  }
}
