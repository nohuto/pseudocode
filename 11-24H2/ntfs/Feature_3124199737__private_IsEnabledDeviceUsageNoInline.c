/*
 * XREFs of Feature_3124199737__private_IsEnabledDeviceUsageNoInline @ 0x140045728
 * Callers:
 *     NtfsReadCorruptLogHeaderUnit @ 0x1400BC5D4 (NtfsReadCorruptLogHeaderUnit.c)
 * Callees:
 *     Feature_3124199737__private_IsEnabledFallback @ 0x140045760 (Feature_3124199737__private_IsEnabledFallback.c)
 */

__int64 Feature_3124199737__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3124199737__private_featureState & 0x10) != 0 )
    return Feature_3124199737__private_featureState & 1;
  else
    return Feature_3124199737__private_IsEnabledFallback((unsigned int)Feature_3124199737__private_featureState, 3LL);
}
