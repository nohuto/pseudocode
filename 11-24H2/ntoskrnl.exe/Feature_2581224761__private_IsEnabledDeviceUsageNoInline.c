/*
 * XREFs of Feature_2581224761__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     CmQueryMultipleValueForLayeredKey
 *     CmQueryMultipleValueKey
 * Callees:
 *     Feature_2581224761__private_IsEnabledFallback
 */

__int64 Feature_2581224761__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2581224761__private_featureState & 0x10) != 0 )
  {
    return Feature_2581224761__private_featureState & 1;
  }
  else
  {
    return Feature_2581224761__private_IsEnabledFallback((unsigned int)Feature_2581224761__private_featureState, 3);
  }
}
