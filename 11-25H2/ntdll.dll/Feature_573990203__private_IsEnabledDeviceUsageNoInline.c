/*
 * XREFs of Feature_573990203__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     UcpRetrieveCurrentConfigSettings
 * Callees:
 *     Feature_573990203__private_IsEnabledFallback
 */

__int64 Feature_573990203__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_573990203__private_featureState & 0x10) != 0 )
  {
    return Feature_573990203__private_featureState & 1;
  }
  else
  {
    return Feature_573990203__private_IsEnabledFallback((unsigned int)Feature_573990203__private_featureState, 3);
  }
}
