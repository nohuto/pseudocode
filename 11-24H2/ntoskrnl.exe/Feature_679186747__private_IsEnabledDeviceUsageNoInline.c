/*
 * XREFs of Feature_679186747__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     AlpcpImpersonateMessage
 * Callees:
 *     Feature_679186747__private_IsEnabledFallback
 */

__int64 Feature_679186747__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_679186747__private_featureState & 0x10) != 0 )
  {
    return Feature_679186747__private_featureState & 1;
  }
  else
  {
    return Feature_679186747__private_IsEnabledFallback((unsigned int)Feature_679186747__private_featureState, 3);
  }
}
