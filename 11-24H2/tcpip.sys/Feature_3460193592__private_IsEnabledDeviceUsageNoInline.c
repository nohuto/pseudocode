/*
 * XREFs of Feature_3460193592__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     EQoSpCounterSetCallback
 * Callees:
 *     Feature_3460193592__private_IsEnabledFallback
 */

__int64 Feature_3460193592__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3460193592__private_featureState & 0x10) != 0 )
  {
    return Feature_3460193592__private_featureState & 1;
  }
  else
  {
    return Feature_3460193592__private_IsEnabledFallback((unsigned int)Feature_3460193592__private_featureState, 3);
  }
}
