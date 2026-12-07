/*
 * XREFs of Feature_205939002__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtGdiResizePalette
 * Callees:
 *     Feature_205939002__private_IsEnabledFallback
 */

__int64 Feature_205939002__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_205939002__private_featureState & 0x10) != 0 )
  {
    return Feature_205939002__private_featureState & 1;
  }
  else
  {
    return Feature_205939002__private_IsEnabledFallback((unsigned int)Feature_205939002__private_featureState, 3);
  }
}
