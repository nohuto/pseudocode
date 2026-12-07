/*
 * XREFs of ?AcquireShared@CPrioritizedWriterLock@NSInstrumentation@@QEAAXXZ
 * Callers:
 *     ?Remove@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z
 * Callees:
 *     ?ReleaseShared@CPrioritizedWriterLock@NSInstrumentation@@QEAAXXZ
 *     RIMLockShared
 */

void __fastcall NSInstrumentation::CPrioritizedWriterLock::AcquireShared(volatile signed __int32 *PushLock)
{
  int i; // eax

  _InterlockedIncrement(PushLock + 6);
  for ( i = *((_DWORD *)PushLock + 7); i; i = *((_DWORD *)PushLock + 7) )
  {
    NSInstrumentation::CPrioritizedWriterLock::ReleaseShared((NSInstrumentation::CPrioritizedWriterLock *)PushLock);
    RIMLockShared((PULONG_PTR)PushLock);
    ExReleasePushLockSharedEx((PULONG_PTR)PushLock, 0);
    KeLeaveCriticalRegion();
    _InterlockedIncrement(PushLock + 6);
  }
}
