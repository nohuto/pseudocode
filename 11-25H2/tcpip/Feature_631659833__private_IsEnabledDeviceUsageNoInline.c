/*
 * XREFs of Feature_631659833__private_IsEnabledDeviceUsageNoInline @ 0x14019C000
 * Callers:
 *     FlpValidateNetBufferListChain @ 0x14003A110 (FlpValidateNetBufferListChain.c)
 * Callees:
 *     Feature_631659833__private_IsEnabledFallback @ 0x14019C038 (Feature_631659833__private_IsEnabledFallback.c)
 */

__int64 Feature_631659833__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_631659833__private_featureState & 0x10) != 0 )
    return Feature_631659833__private_featureState & 1;
  else
    return Feature_631659833__private_IsEnabledFallback((unsigned int)Feature_631659833__private_featureState, 3LL);
}
