/*
 * XREFs of KeIsForceParkingEnabled
 * Callers:
 *     KiAddThreadToPrcbQueue
 *     KiAdjustReadyQueueScanOwnerOnParkingChange
 *     KiAttemptToScheduleThreadToBusyIsolationUnit
 *     KiDeferredReadySingleThread
 *     KiQueueReadyThread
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
