/*
 * XREFs of ?Insert@?$CSharedStorage@V?$CBackTraceBucketCommon@VCBackTraceStorageUnit@NSInstrumentation@@@NSInstrumentation@@$$CCJVCBackTraceStorageUnit@2@VCBackTrace@2@@NSInstrumentation@@QEAAPEAVCBackTraceStorageUnit@2@QEBVCBackTrace@2@@Z
 * Callers:
 *     ?AcquireBackTrace@?$CBackTraceStoreExCommon@VCBackTraceStorageUnit@NSInstrumentation@@@NSInstrumentation@@QEAAPEAXPEAVCBackTrace@2@PEAI@Z
 *     ?ReferenceDereferenceCommon@CReferenceCountedType@CReferenceTracker@NSInstrumentation@@AEAAXPEAUSCircularBuffer@123@_N@Z
 * Callees:
 *     ?ComputeHash@CBackTrace@NSInstrumentation@@QEBA_KXZ
 *     ?GreEnterCriticalRegionAndAcquirePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?Insert@?$CBackTraceBucketCommon@VCBackTraceStorageUnit@NSInstrumentation@@@NSInstrumentation@@QEAAPEAVCBackTraceStorageUnit@2@_KQEBVCBackTrace@2@@Z
 *     ?ReleaseShared@CPrioritizedWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?W32ReleasePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?W32ReleasePushLockShared@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     RIMLockShared
 */

_QWORD *__fastcall NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucketCommon<NSInstrumentation::CBackTraceStorageUnit>,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Insert(
        struct W32_PUSH_LOCK *a1,
        __m128i *this)
{
  int i; // eax
  unsigned __int64 v5; // r14
  unsigned __int64 *v6; // rdi
  __int64 *Pool2; // rax
  __int64 v8; // rsi
  _QWORD *v9; // rsi

  _InterlockedIncrement((volatile signed __int32 *)a1 + 6);
  for ( i = *((_DWORD *)a1 + 7); i; i = *((_DWORD *)a1 + 7) )
  {
    NSInstrumentation::CPrioritizedWriterLock::ReleaseShared(a1);
    RIMLockShared((PULONG_PTR)a1);
    W32ReleasePushLockShared(a1);
    _InterlockedIncrement((volatile signed __int32 *)a1 + 6);
  }
  v5 = NSInstrumentation::CBackTrace::ComputeHash(this);
  v6 = (unsigned __int64 *)(*((_QWORD *)a1 + 6) + 16 * (v5 % *((unsigned int *)a1 + 8)));
  GreEnterCriticalRegionAndAcquirePushLockExclusive(v6);
  Pool2 = (__int64 *)v6[1];
  if ( !Pool2 )
  {
    v8 = *((_QWORD *)a1 + 5);
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x10uLL, '1IsU');
    if ( !Pool2 )
    {
      v9 = 0LL;
      goto LABEL_9;
    }
    *Pool2 = 0LL;
    ++*((_DWORD *)a1 + 9);
    v6[1] = (unsigned __int64)Pool2;
    Pool2[1] = v8;
  }
  v9 = NSInstrumentation::CBackTraceBucketCommon<NSInstrumentation::CBackTraceStorageUnit>::Insert(Pool2, v5, this);
LABEL_9:
  W32ReleasePushLockExclusive((struct W32_PUSH_LOCK *)v6);
  NSInstrumentation::CPrioritizedWriterLock::ReleaseShared(a1);
  return v9;
}
