/*
 * XREFs of Feature_1167222075__private_IsEnabledDeviceUsageNoInline @ 0x14004F24C
 * Callers:
 *     NtfsGlobalSdUpdate @ 0x1400EEED8 (NtfsGlobalSdUpdate.c)
 * Callees:
 *     Feature_1167222075__private_IsEnabledFallback @ 0x14004F284 (Feature_1167222075__private_IsEnabledFallback.c)
 */

__int64 Feature_1167222075__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1167222075__private_featureState & 0x10) != 0 )
    return Feature_1167222075__private_featureState & 1;
  else
    return Feature_1167222075__private_IsEnabledFallback((unsigned int)Feature_1167222075__private_featureState, 3LL);
}
