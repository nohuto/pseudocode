/*
 * XREFs of Feature_2703646010__private_IsEnabledDeviceUsageNoInline @ 0x140031F18
 * Callers:
 *     ExpressAllocTphStEntries @ 0x14000F134 (ExpressAllocTphStEntries.c)
 * Callees:
 *     Feature_2703646010__private_IsEnabledFallback @ 0x140031F50 (Feature_2703646010__private_IsEnabledFallback.c)
 */

__int64 Feature_2703646010__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2703646010__private_featureState & 0x10) != 0 )
    return Feature_2703646010__private_featureState & 1;
  else
    return Feature_2703646010__private_IsEnabledFallback((unsigned int)Feature_2703646010__private_featureState, 3LL);
}
