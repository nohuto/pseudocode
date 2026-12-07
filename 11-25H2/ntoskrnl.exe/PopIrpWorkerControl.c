/*
 * XREFs of PopIrpWorkerControl
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 *     KeWaitForSingleObject
 *     PopCreateDynamicIrpWorker
 */

void __noreturn PopIrpWorkerControl()
{
  char v0; // bl

  while ( 1 )
  {
    v0 = 0;
    KeWaitForSingleObject(&PopIrpWorkerControlEvent, Executive, 0, 0, 0LL);
    ExAcquireFastMutex(&PopIrpWorkerMutex);
    PopIrpWorkerRequested = 0;
    if ( PopCreateIrpWorkerAllowed )
    {
      ++PopIrpWorkerPendingCount;
      v0 = 1;
    }
    KeReleaseGuardedMutex(&PopIrpWorkerMutex);
    if ( v0 )
    {
      PopCreateDynamicIrpWorker(0LL);
    }
  }
}
