/*
 * XREFs of Feature_624656699__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     HUBDTX_CacheBillboardInfo
 * Callees:
 *     Feature_624656699__private_IsEnabledFallback
 */

__int64 Feature_624656699__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_624656699__private_featureState & 0x10) != 0 )
  {
    return Feature_624656699__private_featureState & 1;
  }
  else
  {
    return Feature_624656699__private_IsEnabledFallback(Feature_624656699__private_featureState, 3);
  }
}
