/*
 * XREFs of ?AcquireShared@CPrioritizedWriterLock@NSInstrumentation@@QEAAXXZ
 * Callers:
 *     ?Remove@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z
 * Callees:
 *     ?ReleaseShared@CPrioritizedWriterLock@NSInstrumentation@@QEAAXXZ
 *     RIMLockShared
 */

void __fastcall NSInstrumentation::CPrioritizedWriterLock::AcquireShared(
        NSInstrumentation::CPrioritizedWriterLock *this)
{
  int i; // eax

  _InterlockedIncrement((volatile signed __int32 *)this + 6);
  for ( i = *((_DWORD *)this + 7); i; i = *((_DWORD *)this + 7) )
  {
    NSInstrumentation::CPrioritizedWriterLock::ReleaseShared(this);
    RIMLockShared((PULONG_PTR)this);
    ExReleasePushLockSharedEx((PULONG_PTR)this, 0);
    KeLeaveCriticalRegion();
    _InterlockedIncrement((volatile signed __int32 *)this + 6);
  }
}
