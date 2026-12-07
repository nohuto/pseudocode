/*
 * XREFs of KeQueryTimelineBitmapTime
 * Callers:
 *     PoEnergyContextCleanup
 *     PoEnergyContextUpdateComponentPower
 *     PopEtEnergyTrackerQuery
 *     PsQueryProcessEnergyValues
 * Callees:
 *     <none>
 */

__int64 KeQueryTimelineBitmapTime()
{
  return (unsigned int)KiTimelineBitmapTime;
}
