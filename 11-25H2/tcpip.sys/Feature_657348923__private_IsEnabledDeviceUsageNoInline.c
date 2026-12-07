/*
 * XREFs of Feature_657348923__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z
 * Callees:
 *     Feature_657348923__private_IsEnabledFallback
 */

__int64 Feature_657348923__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_657348923__private_featureState & 0x10) != 0 )
  {
    return Feature_657348923__private_featureState & 1;
  }
  else
  {
    return Feature_657348923__private_IsEnabledFallback((unsigned int)Feature_657348923__private_featureState, 3);
  }
}
