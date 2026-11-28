/*
 * XREFs of Feature_Servicing_FseUseAfterFreeFix__private_IsEnabledDeviceUsageNoInline @ 0x1401AE4C4
 * Callers:
 *     FseWskOpStopListen @ 0x1401AEB60 (FseWskOpStopListen.c)
 *     FseWskSetupListeningSocket @ 0x1401AEC58 (FseWskSetupListeningSocket.c)
 *     FseWskOpReceive @ 0x1401B1170 (FseWskOpReceive.c)
 *     OnCloseSocketComplete @ 0x1401B28F0 (OnCloseSocketComplete.c)
 * Callees:
 *     Feature_Servicing_FseUseAfterFreeFix__private_IsEnabledFallback @ 0x1401AE4FC (Feature_Servicing_FseUseAfterFreeFix__private_IsEnabledFallback.c)
 */

__int64 Feature_Servicing_FseUseAfterFreeFix__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_FseUseAfterFreeFix__private_featureState & 0x10) != 0 )
    return Feature_Servicing_FseUseAfterFreeFix__private_featureState & 1;
  else
    return Feature_Servicing_FseUseAfterFreeFix__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_FseUseAfterFreeFix__private_featureState,
             3LL);
}
