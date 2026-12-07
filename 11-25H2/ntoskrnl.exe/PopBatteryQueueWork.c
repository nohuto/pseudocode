/*
 * XREFs of PopBatteryQueueWork
 * Callers:
 *     PoInitSystem
 *     PopBatteryAdd
 *     PopBatteryChargeLimitSettingWnfCallback
 *     PopBatteryIrpComplete
 *     PopBatteryRemove
 *     PopBatteryUpdateCurrentState
 *     PopBatteryUpdateTestExempt
 *     PopBatteryWakeDpc
 *     PopBatteryWorker
 *     PopPowerAdapterIrpComplete
 *     PopPowerAdapterRecOverrideWnfCallback
 *     PopPowerAdapterReinitialize
 *     PopPowerAdapterRemove
 *     PopPowerGridForecastWnfCallback
 *     PopRefreshEstimateAfterSpoilingDpc
 *     PopSpoilBatteryEstimate
 *     PopUsbErrorWNFNotificationCallback
 * Callees:
 *     ExQueueWorkItem
 */

void __fastcall PopBatteryQueueWork(unsigned int a1)
{
  _m_prefetchw(&PopBatteryWorkRequests);
  if ( !_InterlockedOr(&PopBatteryWorkRequests, a1) )
  {
    ExQueueWorkItem(&PopBatteryWorkItem, DelayedWorkQueue);
  }
}
