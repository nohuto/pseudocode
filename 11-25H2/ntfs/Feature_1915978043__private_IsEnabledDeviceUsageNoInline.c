/*
 * XREFs of Feature_1915978043__private_IsEnabledDeviceUsageNoInline @ 0x14003F540
 * Callers:
 *     PushIndexRoot @ 0x1401AD688 (PushIndexRoot.c)
 * Callees:
 *     Feature_1915978043__private_IsEnabledFallback @ 0x14003F578 (Feature_1915978043__private_IsEnabledFallback.c)
 */

__int64 Feature_1915978043__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1915978043__private_featureState & 0x10) != 0 )
    return Feature_1915978043__private_featureState & 1;
  else
    return Feature_1915978043__private_IsEnabledFallback((unsigned int)Feature_1915978043__private_featureState, 3LL);
}
