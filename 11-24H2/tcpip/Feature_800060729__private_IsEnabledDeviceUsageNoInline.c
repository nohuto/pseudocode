/*
 * XREFs of Feature_800060729__private_IsEnabledDeviceUsageNoInline @ 0x14016FE98
 * Callers:
 *     EQoSLookupPolicyOwner @ 0x14016D844 (EQoSLookupPolicyOwner.c)
 * Callees:
 *     Feature_800060729__private_IsEnabledFallback @ 0x14016FED0 (Feature_800060729__private_IsEnabledFallback.c)
 */

__int64 Feature_800060729__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_800060729__private_featureState & 0x10) != 0 )
    return Feature_800060729__private_featureState & 1;
  else
    return Feature_800060729__private_IsEnabledFallback((unsigned int)Feature_800060729__private_featureState, 3LL);
}
