/*
 * XREFs of Feature_2428216633__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtUserInjectGenericHidInput
 *     RIMIDE_InjectGenericHidInput
 * Callees:
 *     Feature_2428216633__private_IsEnabledFallback
 */

__int64 Feature_2428216633__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2428216633__private_featureState & 0x10) != 0 )
  {
    return Feature_2428216633__private_featureState & 1;
  }
  else
  {
    return Feature_2428216633__private_IsEnabledFallback((unsigned int)Feature_2428216633__private_featureState, 3);
  }
}
