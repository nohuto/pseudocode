/*
 * XREFs of Feature_AntiStarvationThreadBoostCountVariable__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     KiInitializeAntiStarvationPolicies
 *     KiInitializeVelocity
 * Callees:
 *     Feature_AntiStarvationThreadBoostCountVariable__private_IsEnabledFallback
 */

__int64 Feature_AntiStarvationThreadBoostCountVariable__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_AntiStarvationThreadBoostCountVariable__private_featureState & 0x10) != 0 )
  {
    return Feature_AntiStarvationThreadBoostCountVariable__private_featureState & 1;
  }
  else
  {
    return Feature_AntiStarvationThreadBoostCountVariable__private_IsEnabledFallback(
             (unsigned int)Feature_AntiStarvationThreadBoostCountVariable__private_featureState,
             3);
  }
}
