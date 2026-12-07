/*
 * XREFs of PopRefreshEstimateAfterSpoilingDpc
 * Callers:
 *     <none>
 * Callees:
 *     PopBatteryQueueWork
 */

void PopRefreshEstimateAfterSpoilingDpc()
{
  PopBatteryQueueWork(1u);
}
