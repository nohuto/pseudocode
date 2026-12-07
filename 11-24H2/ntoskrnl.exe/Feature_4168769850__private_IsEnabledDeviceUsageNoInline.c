/*
 * XREFs of Feature_4168769850__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     sub_140485774
 *     sub_1404857CC
 *     sub_140485854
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
