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
        NSInstrumentation::CPrioritizedWriterLock *this,
        const __m128i *a2)
{
  int v4; // eax
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r14
  unsigned __int64 *v7; // rbp
  unsigned __int64 v8; // rbx

  _InterlockedIncrement((volatile signed __int32 *)this + 6);
  v4 = *((_DWORD *)this + 7);
  v5 = 0LL;
  while ( v4 )
  {
    NSInstrumentation::CPrioritizedWriterLock::ReleaseShared(this);
    RIMLockShared((PULONG_PTR)this);
    W32ReleasePushLockShared(this);
    _InterlockedIncrement((volatile signed __int32 *)this + 6);
    v4 = *((_DWORD *)this + 7);
  }
  v6 = NSInstrumentation::CBackTrace::ComputeHash(a2);
  v7 = (unsigned __int64 *)(*((_QWORD *)this + 6) + 16 * (v6 % *((unsigned int *)this + 8)));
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
      if ( *(_QWORD *)(v8 + 8) == v6 && !memcmp((const void *)(v8 + 16), a2, 0xA0uLL) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 176));
        v5 = v8;
        break;
      }
    }
  }
  W32ReleasePushLockShared((struct W32_PUSH_LOCK *)v7);
  NSInstrumentation::CPrioritizedWriterLock::ReleaseShared(this);
  return v5;
}
