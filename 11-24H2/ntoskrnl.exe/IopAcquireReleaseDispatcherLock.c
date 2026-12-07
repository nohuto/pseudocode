/*
 * XREFs of IopAcquireReleaseDispatcherLock
 * Callers:
 *     IopPassiveInterruptWorker
 * Callees:
 *     KeLeaveCriticalRegion
 *     KeSetEvent
 *     KeWaitForSingleObject
 */

void __fastcall IopAcquireReleaseDispatcherLock(_KEVENT *a1, char a2)
{
  _KEVENT *v2; // rcx
  struct _KTHREAD *CurrentThread; // rax

  v2 = a1 + 7;
  if ( a2 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    KeWaitForSingleObject(v2, Executive, 0, 0, 0LL);
  }
  else
  {
    KeSetEvent(v2, 0, 0);
    KeLeaveCriticalRegion();
  }
}
