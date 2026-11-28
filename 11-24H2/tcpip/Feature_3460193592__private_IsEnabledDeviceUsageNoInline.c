/*
 * XREFs of Feature_3460193592__private_IsEnabledDeviceUsageNoInline @ 0x140172F58
 * Callers:
 *     EQoSpCounterSetCallback @ 0x14013A8D0 (EQoSpCounterSetCallback.c)
 * Callees:
 *     Feature_3460193592__private_IsEnabledFallback @ 0x140172F90 (Feature_3460193592__private_IsEnabledFallback.c)
 */

__int64 Feature_3460193592__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3460193592__private_featureState & 0x10) != 0 )
    return Feature_3460193592__private_featureState & 1;
  else
    return Feature_3460193592__private_IsEnabledFallback((unsigned int)Feature_3460193592__private_featureState, 3LL);
}
