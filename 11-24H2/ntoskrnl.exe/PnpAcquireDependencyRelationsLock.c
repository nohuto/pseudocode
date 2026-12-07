/*
 * XREFs of PnpAcquireDependencyRelationsLock
 * Callers:
 *     IoDuplicateDependency
 *     IopInitializePlugPlayServices
 *     IoReserveDependency
 *     IoResolveDependency
 *     IoSetDependency
 *     PipProcessRebuildPowerRelationsQueue
 *     PnpDeleteAllDependencyRelations
 *     PnpNewDeviceNodeDependencyCheck
 *     PnpQueuePendingSurpriseRemoval
 *     PnpRequestDeviceRemoval
 *     PnpSurpriseRemovedDeviceNodeDependencyCheck
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireResourceSharedLite
 */

BOOLEAN __fastcall PnpAcquireDependencyRelationsLock(char a1)
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(&IopDeviceTreeLock, 1u);
  if ( a1 )
  {
    return ExAcquireResourceExclusiveLite(&PiDependencyRelationsLock, 1u);
  }
  else
  {
    return ExAcquireResourceSharedLite(&PiDependencyRelationsLock, 1u);
  }
}
