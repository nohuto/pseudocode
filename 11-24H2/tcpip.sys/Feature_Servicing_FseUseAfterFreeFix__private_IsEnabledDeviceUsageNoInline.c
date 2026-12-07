/*
 * XREFs of Feature_Servicing_FseUseAfterFreeFix__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     FseWskOpReceive
 *     FseWskOpStopListen
 *     FseWskSetupListeningSocket
 *     OnCloseSocketComplete
 * Callees:
 *     Feature_Servicing_FseUseAfterFreeFix__private_IsEnabledFallback
 */

__int64 Feature_Servicing_FseUseAfterFreeFix__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_FseUseAfterFreeFix__private_featureState & 0x10) != 0 )
  {
    return Feature_Servicing_FseUseAfterFreeFix__private_featureState & 1;
  }
  else
  {
    return Feature_Servicing_FseUseAfterFreeFix__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_FseUseAfterFreeFix__private_featureState,
             3);
  }
}
