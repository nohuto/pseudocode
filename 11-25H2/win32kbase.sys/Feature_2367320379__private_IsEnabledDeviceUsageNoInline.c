/*
 * XREFs of Feature_2367320379__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtUserSetFeatureReportResponse
 * Callees:
 *     Feature_2367320379__private_IsEnabledFallback
 */

__int64 Feature_2367320379__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2367320379__private_featureState & 0x10) != 0 )
  {
    return Feature_2367320379__private_featureState & 1;
  }
  else
  {
    return Feature_2367320379__private_IsEnabledFallback((unsigned int)Feature_2367320379__private_featureState, 3);
  }
}
