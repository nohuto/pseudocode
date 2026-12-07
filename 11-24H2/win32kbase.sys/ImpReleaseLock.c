/*
 * XREFs of ImpReleaseLock
 * Callers:
 *     ImpCleanupWork
 *     ImpInitializeWork
 *     ImpQueueCharacter
 *     ImpShutdownWorker
 *     ImpWaitForWorkerShutdown
 *     ImpWorkerRoutine
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

void __fastcall ImpReleaseLock(__int64 a1, __int64 a2)
{
  _ERESOURCE *v3; // rcx

  if ( *(struct _KTHREAD **)(a1 + 8) != KeGetCurrentThread() )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(a1, a2);
  }
  v3 = *(_ERESOURCE **)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  ExReleaseResourceLite(v3);
  KeLeaveCriticalRegion();
}
