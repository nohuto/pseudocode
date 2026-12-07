/*
 * XREFs of ImpAcquireLock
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

struct _KTHREAD *__fastcall ImpAcquireLock(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  struct _KTHREAD *result; // rax

  KeEnterCriticalRegion();
  if ( *(struct _KTHREAD **)(a1 + 8) == KeGetCurrentThread() )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v3, v2, v4);
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)a1, 1u);
  result = KeGetCurrentThread();
  *(_QWORD *)(a1 + 8) = result;
  return result;
}
