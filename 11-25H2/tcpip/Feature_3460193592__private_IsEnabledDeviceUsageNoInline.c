/*
 * XREFs of Feature_3460193592__private_IsEnabledDeviceUsageNoInline @ 0x140172D48
 * Callers:
 *     EQoSpCounterSetCallback @ 0x14013AA60 (EQoSpCounterSetCallback.c)
 * Callees:
 *     Feature_3460193592__private_IsEnabledFallback @ 0x140172D80 (Feature_3460193592__private_IsEnabledFallback.c)
 */

__int64 Feature_3460193592__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3460193592__private_featureState & 0x10) != 0 )
    return Feature_3460193592__private_featureState & 1;
  else
    return Feature_3460193592__private_IsEnabledFallback((unsigned int)Feature_3460193592__private_featureState, 3LL);
}
