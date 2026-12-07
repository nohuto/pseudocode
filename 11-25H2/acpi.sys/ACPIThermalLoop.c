/*
 * XREFs of ACPIThermalLoop
 * Callers:
 *     ACPIThermalComplete
 *     ACPIThermalDeviceControl
 *     ACPIThermalEvent
 *     ACPIThermalLoopEx
 *     ACPIThermalReadTemperatureComplete
 *     ACPIThermalRereadTemperature
 *     ACPIThermalStopZone
 *     ACPIThermalStopZoneWorker
 *     ACPIThermalTMPCallback
 *     ACPIThermalUpdateTemperature
 *     ACPIThermalWorker
 * Callees:
 *     ACPIThermalLoopEx
 */

void __fastcall ACPIThermalLoop(__int64 a1, int a2)
{
  ACPIThermalLoopEx(a1, a2, 0);
}
