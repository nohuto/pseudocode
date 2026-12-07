/*
 * XREFs of Feature_DeprecateShellAppActivate__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtUserSendEventMessage
 * Callees:
 *     Feature_DeprecateShellAppActivate__private_IsEnabledFallback
 */

__int64 Feature_DeprecateShellAppActivate__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DeprecateShellAppActivate__private_featureState & 0x10) != 0 )
  {
    return Feature_DeprecateShellAppActivate__private_featureState & 1;
  }
  else
  {
    return Feature_DeprecateShellAppActivate__private_IsEnabledFallback(
             (unsigned int)Feature_DeprecateShellAppActivate__private_featureState,
             3);
  }
}
