/*
 * XREFs of PopBatteryEstimatesSpoiled
 * Callers:
 *     PopBatteryWorker
 *     PopEstimateChargeTime
 * Callees:
 *     DbgPrintEx
 */

char PopBatteryEstimatesSpoiled()
{
  char v0; // bl

  if ( (unsigned __int64)PopEstimateSpoiledUntilTime < *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
  {
    return 0;
  }
  v0 = 1;
  DbgPrintEx(0x92u, 3u, "Battery estimate suppressed\n");
  return v0;
}
