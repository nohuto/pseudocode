/*
 * XREFs of Feature_AntiStarvationThreadScanCountVariable__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     KiInitializeAntiStarvationPolicies
 *     KiInitializeVelocity
 * Callees:
 *     Feature_AntiStarvationThreadScanCountVariable__private_IsEnabledFallback
 */

__int64 Feature_AntiStarvationThreadScanCountVariable__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_AntiStarvationThreadScanCountVariable__private_featureState & 0x10) != 0 )
  {
    return Feature_AntiStarvationThreadScanCountVariable__private_featureState & 1;
  }
  else
  {
    return Feature_AntiStarvationThreadScanCountVariable__private_IsEnabledFallback(
             (unsigned int)Feature_AntiStarvationThreadScanCountVariable__private_featureState,
             3);
  }
}
