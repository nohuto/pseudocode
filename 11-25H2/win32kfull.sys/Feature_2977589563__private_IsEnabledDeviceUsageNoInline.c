/*
 * XREFs of Feature_2977589563__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtGdiEngGradientFill
 * Callees:
 *     Feature_2977589563__private_IsEnabledFallback
 */

__int64 Feature_2977589563__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2977589563__private_featureState & 0x10) != 0 )
  {
    return Feature_2977589563__private_featureState & 1;
  }
  else
  {
    return Feature_2977589563__private_IsEnabledFallback((unsigned int)Feature_2977589563__private_featureState, 3);
  }
}
