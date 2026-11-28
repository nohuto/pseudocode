/*
 * XREFs of Feature_961675579__private_IsEnabledDeviceUsageNoInline @ 0x1400A272C
 * Callers:
 *     CredpValidateAdditionalinfo @ 0x1400A263C (CredpValidateAdditionalinfo.c)
 *     WlSecureDesktoppValidatePromptingInfo @ 0x1400A35D4 (WlSecureDesktoppValidatePromptingInfo.c)
 * Callees:
 *     <none>
 */

__int64 Feature_961675579__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_961675579__private_featureState & 0x10) != 0 )
    return Feature_961675579__private_featureState & 1;
  else
    return Feature_961675579__private_IsEnabledFallback((unsigned int)Feature_961675579__private_featureState, 3LL);
}
