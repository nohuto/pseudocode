/*
 * XREFs of Feature_2158393656__private_IsEnabledDeviceUsageNoInline @ 0x140164194
 * Callers:
 *     WfpAleHandleSendCompletion @ 0x1400C0634 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeSend @ 0x140138FE0 (WfpAlepAuthorizeSend.c)
 *     WfpAleReleaseCredentialInformation @ 0x14016B288 (WfpAleReleaseCredentialInformation.c)
 * Callees:
 *     Feature_2158393656__private_IsEnabledFallback @ 0x1401641CC (Feature_2158393656__private_IsEnabledFallback.c)
 */

__int64 Feature_2158393656__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2158393656__private_featureState & 0x10) != 0 )
    return Feature_2158393656__private_featureState & 1;
  else
    return Feature_2158393656__private_IsEnabledFallback((unsigned int)Feature_2158393656__private_featureState, 3LL);
}
