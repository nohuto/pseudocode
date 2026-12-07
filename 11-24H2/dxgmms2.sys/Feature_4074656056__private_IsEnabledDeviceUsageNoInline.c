/*
 * XREFs of Feature_4074656056__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     VidMmSetExistingSysMemStore
 * Callees:
 *     Feature_4074656056__private_IsEnabledFallback
 */

__int64 Feature_4074656056__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4074656056__private_featureState & 0x10) != 0 )
  {
    return Feature_4074656056__private_featureState & 1;
  }
  else
  {
    return Feature_4074656056__private_IsEnabledFallback((unsigned int)Feature_4074656056__private_featureState, 3);
  }
}
