/*
 * XREFs of PopIsLockConsoleTimeoutActive
 * Callers:
 *     PopCaptureSleepStudyStatistics
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     PopReleaseAdaptiveLock
 */

char PopIsLockConsoleTimeoutActive()
{
  char v0; // bl
  struct _KTHREAD *CurrentThread; // rax

  v0 = 1;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&PopAdpmLock, 1u);
  PopAdpmLockThread = (__int64)KeGetCurrentThread();
  PopAdaptiveContext = 0;
  if ( !byte_140F08361 || byte_140F08362 || dword_140F08378 == -1 )
  {
    v0 = 0;
  }
  PopReleaseAdaptiveLock();
  return v0;
}
