/*
 * XREFs of Feature_3459751226__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?DIBtoDIBV5@@YAPEAUBITMAPV5HEADER@@REAUtagBITMAPINFOHEADER@@K@Z
 * Callees:
 *     Feature_3459751226__private_IsEnabledFallback
 */

__int64 Feature_3459751226__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3459751226__private_featureState & 0x10) != 0 )
  {
    return Feature_3459751226__private_featureState & 1;
  }
  else
  {
    return Feature_3459751226__private_IsEnabledFallback((unsigned int)Feature_3459751226__private_featureState, 3);
  }
}
