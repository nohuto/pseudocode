/*
 * XREFs of Feature_CleanEnergyChargingBatteryStackFixes__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PopBatteryInitPhaseTwo
 *     PopBatteryWorker
 *     PopPowerAdapterAdd
 *     PopPowerAdapterPublishRecState
 *     PopPowerAdapterRecOverrideWnfCallback
 *     PopPowerAdapterReinitialize
 *     PopPowerAdapterSetStatus
 * Callees:
 *     Feature_CleanEnergyChargingBatteryStackFixes__private_IsEnabledFallback
 */

__int64 Feature_CleanEnergyChargingBatteryStackFixes__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CleanEnergyChargingBatteryStackFixes__private_featureState & 0x10) != 0 )
  {
    return Feature_CleanEnergyChargingBatteryStackFixes__private_featureState & 1;
  }
  else
  {
    return Feature_CleanEnergyChargingBatteryStackFixes__private_IsEnabledFallback(
             (unsigned int)Feature_CleanEnergyChargingBatteryStackFixes__private_featureState,
             3LL);
  }
}
