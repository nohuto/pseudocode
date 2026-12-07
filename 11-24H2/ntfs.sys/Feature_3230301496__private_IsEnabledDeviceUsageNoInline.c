/*
 * XREFs of Feature_3230301496__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     InitializeRestartState
 * Callees:
 *     Feature_3230301496__private_IsEnabledFallback
 */

__int64 Feature_3230301496__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3230301496__private_featureState & 0x10) != 0 )
  {
    return Feature_3230301496__private_featureState & 1;
  }
  else
  {
    return Feature_3230301496__private_IsEnabledFallback((unsigned int)Feature_3230301496__private_featureState, 3);
  }
}
