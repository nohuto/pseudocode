/*
 * XREFs of ??$Enumerate@P6AXPEAX00@Z@?$CSharedStorage@V?$CBackTraceBucketCommon@VCBackTraceStorageUnit@NSInstrumentation@@@NSInstrumentation@@$$CCJVCBackTraceStorageUnit@2@VCBackTrace@2@@NSInstrumentation@@QEAAXP6AXPEAX00@Z0@Z
 * Callers:
 *     ?Dump@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAU_DUMP_CONTEXT@2@@Z
 * Callees:
 *     ?ReleaseShared@CPrioritizedWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?W32ReleasePushLockShared@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?WriteBackTraceDumpBufferCallback@NSInstrumentation@@YAXPEAX00@Z
 *     RIMLockShared
 */

void __fastcall NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucketCommon<NSInstrumentation::CBackTraceStorageUnit>,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Enumerate<void (*)(void *,void *,void *)>(
        NSInstrumentation::CPrioritizedWriterLock *this,
        __int64 a2,
        _DWORD *a3)
{
  int i; // eax
  unsigned int j; // esi
  unsigned __int64 *v7; // rbp
  void *v8; // r9
  NSInstrumentation *v9; // rdi

  _InterlockedIncrement((volatile signed __int32 *)this + 6);
  for ( i = *((_DWORD *)this + 7); i; i = *((_DWORD *)this + 7) )
  {
    NSInstrumentation::CPrioritizedWriterLock::ReleaseShared(this);
    RIMLockShared((PULONG_PTR)this);
    W32ReleasePushLockShared(this);
    _InterlockedIncrement((volatile signed __int32 *)this + 6);
  }
  for ( j = 0; j < *((_DWORD *)this + 8); ++j )
  {
    v7 = (unsigned __int64 *)(*((_QWORD *)this + 6) + 16LL * j);
    RIMLockShared(v7);
    v9 = (NSInstrumentation *)v7[1];
    if ( v9 )
    {
      while ( 1 )
      {
        v9 = *(NSInstrumentation **)v9;
        if ( !v9 )
        {
          break;
        }
        NSInstrumentation::WriteBackTraceDumpBufferCallback(v9, (_OWORD *)v9 + 1, a3, v8);
      }
    }
    W32ReleasePushLockShared((struct W32_PUSH_LOCK *)v7);
  }
  NSInstrumentation::CPrioritizedWriterLock::ReleaseShared(this);
}
