/*
 * XREFs of Feature_2468869432__private_IsEnabledDeviceUsageNoInline @ 0x14016FE44
 * Callers:
 *     EQoSpLookupAppName @ 0x14016E99C (EQoSpLookupAppName.c)
 * Callees:
 *     Feature_2468869432__private_IsEnabledFallback @ 0x14016FE7C (Feature_2468869432__private_IsEnabledFallback.c)
 */

__int64 Feature_2468869432__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2468869432__private_featureState & 0x10) != 0 )
    return Feature_2468869432__private_featureState & 1;
  else
    return Feature_2468869432__private_IsEnabledFallback((unsigned int)Feature_2468869432__private_featureState, 3LL);
}
