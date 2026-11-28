/*
 * XREFs of Feature_2131640632__private_IsEnabledDeviceUsageNoInline @ 0x1401691E0
 * Callers:
 *     WfpAleVerifyIdentitiesEqual @ 0x14013A214 (WfpAleVerifyIdentitiesEqual.c)
 * Callees:
 *     Feature_2131640632__private_IsEnabledFallback @ 0x140169218 (Feature_2131640632__private_IsEnabledFallback.c)
 */

__int64 Feature_2131640632__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2131640632__private_featureState & 0x10) != 0 )
    return Feature_2131640632__private_featureState & 1;
  else
    return Feature_2131640632__private_IsEnabledFallback((unsigned int)Feature_2131640632__private_featureState, 3LL);
}
