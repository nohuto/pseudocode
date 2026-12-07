/*
 * XREFs of ?Lookup@?$CSharedStorage@V?$CBackTraceBucketCommon@VCBackTraceStorageUnit@NSInstrumentation@@@NSInstrumentation@@$$CCJVCBackTraceStorageUnit@2@VCBackTrace@2@@NSInstrumentation@@QEBAPEAVCBackTraceStorageUnit@2@QEBVCBackTrace@2@@Z
 * Callers:
 *     ?AcquireBackTrace@?$CBackTraceStoreExCommon@VCBackTraceStorageUnit@NSInstrumentation@@@NSInstrumentation@@QEAAPEAXPEAVCBackTrace@2@PEAI@Z
 *     ?ReferenceDereferenceCommon@CReferenceCountedType@CReferenceTracker@NSInstrumentation@@AEAAXPEAUSCircularBuffer@123@_N@Z
 * Callees:
 *     ?ComputeHash@CBackTrace@NSInstrumentation@@QEBA_KXZ
 *     ?ReleaseShared@CPrioritizedWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?W32ReleasePushLockShared@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     memcmp
 *     RIMLockShared
 */

unsigned __int64 __fastcall NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucketCommon<NSInstrumentation::CBackTraceStorageUnit>,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Lookup(
        struct W32_PUSH_LOCK *a1,
        const __m128i *this)
{
  int v4; // eax
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r14
  unsigned __int64 *v7; // rbp
  unsigned __int64 v8; // rbx

  _InterlockedIncrement((volatile signed __int32 *)a1 + 6);
  v4 = *((_DWORD *)a1 + 7);
  v5 = 0LL;
  while ( v4 )
  {
    NSInstrumentation::CPrioritizedWriterLock::ReleaseShared(a1);
    RIMLockShared((PULONG_PTR)a1);
    W32ReleasePushLockShared(a1);
    _InterlockedIncrement((volatile signed __int32 *)a1 + 6);
    v4 = *((_DWORD *)a1 + 7);
  }
  v6 = NSInstrumentation::CBackTrace::ComputeHash(this);
  v7 = (unsigned __int64 *)(*((_QWORD *)a1 + 6) + 16 * (v6 % *((unsigned int *)a1 + 8)));
  RIMLockShared(v7);
  v8 = v7[1];
  if ( v8 )
  {
    while ( 1 )
    {
      v8 = *(_QWORD *)v8;
      if ( !v8 )
      {
        break;
      }
      if ( *(_QWORD *)(v8 + 8) == v6 && !memcmp((const void *)(v8 + 16), this, 0xA0uLL) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 176));
        v5 = v8;
        break;
      }
    }
  }
  W32ReleasePushLockShared((struct W32_PUSH_LOCK *)v7);
  NSInstrumentation::CPrioritizedWriterLock::ReleaseShared(a1);
  return v5;
}
