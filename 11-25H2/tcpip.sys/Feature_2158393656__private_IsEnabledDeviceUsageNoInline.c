/*
 * XREFs of Feature_2158393656__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     WfpAleHandleSendCompletion
 *     WfpAlepAuthorizeSend
 *     WfpAleReleaseCredentialInformation
 * Callees:
 *     Feature_2158393656__private_IsEnabledFallback
 */

__int64 Feature_2158393656__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2158393656__private_featureState & 0x10) != 0 )
  {
    return Feature_2158393656__private_featureState & 1;
  }
  else
  {
    return Feature_2158393656__private_IsEnabledFallback((unsigned int)Feature_2158393656__private_featureState, 3);
  }
}
