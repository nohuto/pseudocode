/*
 * XREFs of Feature_657348923__private_IsEnabledDeviceUsageNoInline @ 0x1401AC32C
 * Callers:
 *     ?EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z @ 0x1401ABE80 (-EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z.c)
 * Callees:
 *     Feature_657348923__private_IsEnabledFallback @ 0x1401AC364 (Feature_657348923__private_IsEnabledFallback.c)
 */

__int64 Feature_657348923__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_657348923__private_featureState & 0x10) != 0 )
    return Feature_657348923__private_featureState & 1;
  else
    return Feature_657348923__private_IsEnabledFallback((unsigned int)Feature_657348923__private_featureState, 3LL);
}
