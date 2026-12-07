/*
 * XREFs of PnpReleaseDependencyRelationsLock
 * Callers:
 *     IoDuplicateDependency
 *     IopInitializePlugPlayServices
 *     IopSortRelationListForRemove
 *     IoReserveDependency
 *     IoResolveDependency
 *     IoSetDependency
 *     PipProcessRebuildPowerRelationsQueue
 *     PiQueryPowerDependencyRelations
 *     PnpCheckForActiveDependencies
 *     PnpDeleteAllDependencyRelations
 *     PnpGetDeviceDependencyList
 *     PnpNewDeviceNodeDependencyCheck
 *     PnpProcessDependencyRelations
 *     PnpQueuePendingSurpriseRemoval
 *     PnpRequestDeviceRemoval
 *     PnpStartedDeviceNodeDependencyCheck
 *     PnpSurpriseRemovedDeviceNodeDependencyCheck
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 */

void PnpReleaseDependencyRelationsLock()
{
  ExReleaseResourceLite(&PiDependencyRelationsLock);
  ExReleaseResourceLite(&IopDeviceTreeLock);
  KeLeaveCriticalRegion();
}
