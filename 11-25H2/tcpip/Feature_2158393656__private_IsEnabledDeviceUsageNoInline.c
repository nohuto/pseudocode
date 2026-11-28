/*
 * XREFs of Feature_2158393656__private_IsEnabledDeviceUsageNoInline @ 0x140163F74
 * Callers:
 *     WfpAleHandleSendCompletion @ 0x1400C09F4 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeSend @ 0x140139170 (WfpAlepAuthorizeSend.c)
 *     WfpAleReleaseCredentialInformation @ 0x14016B078 (WfpAleReleaseCredentialInformation.c)
 * Callees:
 *     Feature_2158393656__private_IsEnabledFallback @ 0x140163FAC (Feature_2158393656__private_IsEnabledFallback.c)
 */

__int64 Feature_2158393656__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2158393656__private_featureState & 0x10) != 0 )
    return Feature_2158393656__private_featureState & 1;
  else
    return Feature_2158393656__private_IsEnabledFallback((unsigned int)Feature_2158393656__private_featureState, 3LL);
}
