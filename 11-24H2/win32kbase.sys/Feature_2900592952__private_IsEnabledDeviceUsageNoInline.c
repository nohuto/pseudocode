/*
 * XREFs of Feature_2900592952__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     RawInputManagerInputObserverObjectCreate
 *     RawInputManagerObjectCreate
 *     RawInputManagerObjectDelete
 *     RawInputManagerObjectOpen
 * Callees:
 *     Feature_2900592952__private_IsEnabledFallback
 */

__int64 Feature_2900592952__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2900592952__private_featureState & 0x10) != 0 )
  {
    return Feature_2900592952__private_featureState & 1;
  }
  else
  {
    return Feature_2900592952__private_IsEnabledFallback((unsigned int)Feature_2900592952__private_featureState, 3);
  }
}
