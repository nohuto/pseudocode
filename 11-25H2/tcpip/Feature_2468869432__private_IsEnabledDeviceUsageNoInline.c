/*
 * XREFs of Feature_2468869432__private_IsEnabledDeviceUsageNoInline @ 0x14016FC34
 * Callers:
 *     EQoSpLookupAppName @ 0x14016E78C (EQoSpLookupAppName.c)
 * Callees:
 *     Feature_2468869432__private_IsEnabledFallback @ 0x14016FC6C (Feature_2468869432__private_IsEnabledFallback.c)
 */

__int64 Feature_2468869432__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2468869432__private_featureState & 0x10) != 0 )
    return Feature_2468869432__private_featureState & 1;
  else
    return Feature_2468869432__private_IsEnabledFallback((unsigned int)Feature_2468869432__private_featureState, 3LL);
}
