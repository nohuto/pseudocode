/*
 * XREFs of Feature_LongPathsEnabled_GlobalRegKey2__private_IsEnabledDeviceUsageNoInline @ 0x180190BC4
 * Callers:
 *     BasepGetLongPathAwareRegistryState @ 0x1800F693C (BasepGetLongPathAwareRegistryState.c)
 * Callees:
 *     <none>
 */

__int64 Feature_LongPathsEnabled_GlobalRegKey2__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_LongPathsEnabled_GlobalRegKey2__private_featureState & 0x10) != 0 )
    return Feature_LongPathsEnabled_GlobalRegKey2__private_featureState & 1;
  else
    return Feature_LongPathsEnabled_GlobalRegKey2__private_IsEnabledFallback(
             (unsigned int)Feature_LongPathsEnabled_GlobalRegKey2__private_featureState,
             3LL);
}
