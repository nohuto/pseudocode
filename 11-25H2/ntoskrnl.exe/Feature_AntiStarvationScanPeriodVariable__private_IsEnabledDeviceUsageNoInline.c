/*
 * XREFs of Feature_AntiStarvationScanPeriodVariable__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     KiInitializeAntiStarvationPolicies
 * Callees:
 *     Feature_AntiStarvationScanPeriodVariable__private_IsEnabledFallback
 */

__int64 Feature_AntiStarvationScanPeriodVariable__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_AntiStarvationScanPeriodVariable__private_featureState & 0x10) != 0 )
  {
    return Feature_AntiStarvationScanPeriodVariable__private_featureState & 1;
  }
  else
  {
    return Feature_AntiStarvationScanPeriodVariable__private_IsEnabledFallback(
             (unsigned int)Feature_AntiStarvationScanPeriodVariable__private_featureState,
             3);
  }
}
