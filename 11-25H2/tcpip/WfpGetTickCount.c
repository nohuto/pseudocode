/*
 * XREFs of WfpGetTickCount @ 0x1400CA9C0
 * Callers:
 *     IPSecSetupSaLifetime @ 0x140264E4C (IPSecSetupSaLifetime.c)
 *     IPSecOptionalProcessSaIdle @ 0x140266474 (IPSecOptionalProcessSaIdle.c)
 *     IPSecReapSa @ 0x140266550 (IPSecReapSa.c)
 *     IPsecCreateFwdStateHelper @ 0x14026B8BC (IPsecCreateFwdStateHelper.c)
 *     IPsecUpdateFwdStateForAllowedPkt @ 0x14026CABC (IPsecUpdateFwdStateForAllowedPkt.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x14026CD70 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPsecUpdateActivityLevel @ 0x14026EE60 (IPsecUpdateActivityLevel.c)
 *     IPsecHandleSALookupFailure @ 0x140272A80 (IPsecHandleSALookupFailure.c)
 *     IPSecUpdateLifeTimeSa @ 0x1402755D8 (IPSecUpdateLifeTimeSa.c)
 *     IPSecCheckHardLifetimeSa @ 0x1402761B0 (IPSecCheckHardLifetimeSa.c)
 *     IPSecCheckLifetime @ 0x14027625C (IPSecCheckLifetime.c)
 *     IPSecHandlePossibleUdpIdle @ 0x1402765FC (IPSecHandlePossibleUdpIdle.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x14027BB9C (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPsecVerifyThrottle @ 0x14027CA14 (IPsecVerifyThrottle.c)
 *     IPsecVerifyPerConnectionThrottle @ 0x14027E8BC (IPsecVerifyPerConnectionThrottle.c)
 *     IPsecHandleAuthFailureInbound @ 0x14027F7EC (IPsecHandleAuthFailureInbound.c)
 *     IdpProcessStateLookup @ 0x140282784 (IdpProcessStateLookup.c)
 *     IdpVerifyIdleCallback @ 0x1402829E0 (IdpVerifyIdleCallback.c)
 *     IdpQosCreateFlow @ 0x140282B50 (IdpQosCreateFlow.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1402832E8 (IdpQosSetFlowOnInboundPkt.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x140283480 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     <none>
 */

unsigned __int64 WfpGetTickCount()
{
  return MEMORY[0xFFFFF78000000008] / 0x2710uLL;
}
