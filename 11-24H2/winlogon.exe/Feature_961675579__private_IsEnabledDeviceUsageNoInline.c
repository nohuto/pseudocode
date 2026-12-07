/*
 * XREFs of Feature_961675579__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     CredpValidateAdditionalinfo
 *     WlSecureDesktoppValidatePromptingInfo
 * Callees:
 *     Feature_961675579__private_IsEnabledFallback
 */

__int64 __fastcall Feature_961675579__private_IsEnabledDeviceUsageNoInline(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  if ( (Feature_961675579__private_featureState & 0x10) != 0 )
  {
    return Feature_961675579__private_featureState & 1;
  }
  else
  {
    return Feature_961675579__private_IsEnabledFallback(
             (unsigned int)Feature_961675579__private_featureState,
             3,
             a3,
             a4);
  }
}
