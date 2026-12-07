/*
 * XREFs of Feature_BatteryChargeLimitV2Support__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ACPIRootInitialize
 * Callees:
 *     Feature_BatteryChargeLimitV2Support__private_IsEnabledFallback
 */

__int64 Feature_BatteryChargeLimitV2Support__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_BatteryChargeLimitV2Support__private_featureState & 0x10) != 0 )
  {
    return Feature_BatteryChargeLimitV2Support__private_featureState & 1;
  }
  else
  {
    return Feature_BatteryChargeLimitV2Support__private_IsEnabledFallback(
             (unsigned int)Feature_BatteryChargeLimitV2Support__private_featureState,
             3);
  }
}
