/*
 * XREFs of KeIsForceParkingEnabled
 * Callers:
 *     KiAddThreadToPrcbQueue
 *     KiAddThreadToReadyQueue
 *     KiAdjustReadyQueueScanOwnerOnParkingChange
 *     KiAttemptToScheduleThreadToBusyIsolationUnit
 *     KiQueueReadyThread
 *     KiScheduleThreadToIdleIsolationUnit
 *     KiSearchForNewThread
 *     KiUpdateLocalReadyQueueStatisticsOnInsertion
 *     KiUpdateProcessAvailableCpuState
 *     KiUpdateSystemAvailableCpuState
 *     PpmHeteroUpdateHgsConfiguration
 * Callees:
 *     <none>
 */

bool KeIsForceParkingEnabled()
{
  return KiForceParkingConfiguration != 0;
}
