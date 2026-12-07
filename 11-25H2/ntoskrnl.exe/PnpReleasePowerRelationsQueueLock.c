/*
 * XREFs of PnpReleasePowerRelationsQueueLock
 * Callers:
 *     PipProcessRebuildPowerRelationsQueue
 *     PiQueryPowerDependencyRelations
 *     PiQueryPowerRelations
 *     PiValidatePowerRelations
 * Callees:
 *     KeReleaseGuardedMutex
 */

void PnpReleasePowerRelationsQueueLock()
{
  KeReleaseGuardedMutex(&PnpRebuildPowerRelationsQueueLock);
}
