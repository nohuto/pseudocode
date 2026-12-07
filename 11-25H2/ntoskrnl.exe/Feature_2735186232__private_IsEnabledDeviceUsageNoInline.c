/*
 * XREFs of Feature_2735186232__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ObpCreateSymbolicLinkName
 * Callees:
 *     Feature_2735186232__private_IsEnabledFallback
 */

__int64 Feature_2735186232__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2735186232__private_featureState & 0x10) != 0 )
  {
    return Feature_2735186232__private_featureState & 1;
  }
  else
  {
    return Feature_2735186232__private_IsEnabledFallback((unsigned int)Feature_2735186232__private_featureState, 3LL);
  }
}
