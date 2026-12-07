/*
 * XREFs of Feature_4168769850__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     sub_140484A14
 *     sub_140484A6C
 *     sub_140484AF4
 * Callees:
 *     Feature_4168769850__private_IsEnabledFallback
 */

__int64 Feature_4168769850__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4168769850__private_featureState & 0x10) != 0 )
  {
    return Feature_4168769850__private_featureState & 1;
  }
  else
  {
    return Feature_4168769850__private_IsEnabledFallback((unsigned int)Feature_4168769850__private_featureState, 3);
  }
}
