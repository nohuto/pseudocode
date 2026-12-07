/*
 * XREFs of Feature_CodeIntegrity_TrustedLaunchPolicy__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     SeQuerySigningPolicyWorker
 * Callees:
 *     Feature_CodeIntegrity_TrustedLaunchPolicy__private_IsEnabledFallback
 */

__int64 Feature_CodeIntegrity_TrustedLaunchPolicy__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CodeIntegrity_TrustedLaunchPolicy__private_featureState & 0x10) != 0 )
  {
    return Feature_CodeIntegrity_TrustedLaunchPolicy__private_featureState & 1;
  }
  else
  {
    return Feature_CodeIntegrity_TrustedLaunchPolicy__private_IsEnabledFallback(
             (unsigned int)Feature_CodeIntegrity_TrustedLaunchPolicy__private_featureState,
             3);
  }
}
