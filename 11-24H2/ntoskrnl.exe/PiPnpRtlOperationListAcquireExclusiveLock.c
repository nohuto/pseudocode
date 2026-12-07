/*
 * XREFs of PiPnpRtlOperationListAcquireExclusiveLock
 * Callers:
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 * Callees:
 *     ExAcquireResourceExclusiveLite
 */

BOOLEAN PiPnpRtlOperationListAcquireExclusiveLock()
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  return ExAcquireResourceExclusiveLite(&PiPnpRtlActiveOperationsLock, 1u);
}
