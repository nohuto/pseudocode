/*
 * XREFs of PopBsdHandleRequest
 * Callers:
 *     NtInitiatePowerAction
 *     PdcPoLidReliabilityUpdateCallback
 *     PdcPoRecordButton
 *     PopBatteryApplyCompositeState
 *     PopClearConnectedStandbyMarker
 *     PopClearSleepMarker
 *     PopClearSystemShutdownMarker
 *     PopClearUserShutdownMarkerWorker
 *     PopEvaluatePowerButtonSuppressionState
 *     PopRecordAcDcState
 *     PopRecordBatteryPercentage
 *     PopRecordDisplayState
 *     PopRecordLidStateWorker
 *     PopRecordPhysicalPowerButton
 *     PopRecordSleepCheckpoint
 *     PopRecordSleepCheckpointSource
 *     PopSetCleanShutdownMarker
 *     PopSetConnectedStandbyMarker
 *     PopSetSleepMarker
 *     PopSetUserShutdownMarkerWorker
 * Callees:
 *     ExQueueWorkItem
 *     PopBsdFlush
 *     PopUpdateBsdPowerTransitionReferenceTime
 */

void __fastcall PopBsdHandleRequest(int a1)
{
  if ( (a1 & 1) != 0 )
  {
    PopUpdateBsdPowerTransitionReferenceTime();
  }
  if ( (a1 & 8) != 0 )
  {
    PopBsdFlush(a1);
  }
  else
  {
    PopBsdUpdateRequests |= a1;
    if ( _InterlockedIncrement(&dword_140F0F5C0) == 1 )
    {
      ExQueueWorkItem(&PopBsdUpdateWorkItem, DelayedWorkQueue);
    }
  }
}
