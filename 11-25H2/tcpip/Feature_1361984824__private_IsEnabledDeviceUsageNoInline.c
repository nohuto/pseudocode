/*
 * XREFs of Feature_1361984824__private_IsEnabledDeviceUsageNoInline @ 0x140180AC0
 * Callers:
 *     IppRouteTimeout @ 0x140180B68 (IppRouteTimeout.c)
 * Callees:
 *     Feature_1361984824__private_IsEnabledFallback @ 0x140180AF8 (Feature_1361984824__private_IsEnabledFallback.c)
 */

__int64 Feature_1361984824__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1361984824__private_featureState & 0x10) != 0 )
    return Feature_1361984824__private_featureState & 1;
  else
    return Feature_1361984824__private_IsEnabledFallback((unsigned int)Feature_1361984824__private_featureState, 3LL);
}
