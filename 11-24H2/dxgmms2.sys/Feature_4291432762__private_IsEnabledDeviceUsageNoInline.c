/*
 * XREFs of Feature_4291432762__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     VidMmSetExistingSysMemPages
 * Callees:
 *     Feature_4291432762__private_IsEnabledFallback
 */

__int64 Feature_4291432762__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4291432762__private_featureState & 0x10) != 0 )
  {
    return Feature_4291432762__private_featureState & 1;
  }
  else
  {
    return Feature_4291432762__private_IsEnabledFallback((unsigned int)Feature_4291432762__private_featureState, 3);
  }
}
