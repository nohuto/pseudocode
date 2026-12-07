/*
 * XREFs of WfpErrorToNtStatus
 * Callers:
 *     IdpCalloutNotifyV4
 *     IdpCalloutNotifyV6
 *     IdpDispatchIoctl
 *     IdpPopulateIdpDrop
 *     IdpProcessInboundEspPacket
 *     IdpProcessInboundUdpPacket
 *     IpSecAhCompleteInbound
 *     IpSecAhCompleteOutbound
 *     IpSecAhInitOutbound
 *     IpSecAhProcessAuthenticationData
 *     IpSecAhProcessData
 *     IPSecAhProcessDataInbound
 *     IPSecAhProcessDataOutbound
 *     IPSecDispatchDevCtl
 *     IpSecEspAuthInbound
 *     IpSecEspCompleteOutbound
 *     IpSecEspDecryptCompleteInbound
 *     IpSecEspInitOutbound
 *     IpSecEspProcessOutbound
 *     IpSecGetSessionInformation
 *     IPsecHandleSALookupFailure
 *     IPSecInboundAcceptAuthorizeCalloutClassify
 *     IPSecInboundTransportFilterCalloutClassifyCommon
 *     IPSecInboundTunnelFilterCalloutClassifyCommon
 *     IPSecNlSendTunnelDatagram
 *     IPSecOutboundTransportFilterCalloutClassifyCommon
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon
 *     IPSecPlumbHw
 *     IPSecTraceAndAuditInboundTunnelFilterDrop
 *     IPSecUnPendPacket
 *     IPSecUnplumbHw
 *     WfpAleClassify
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpErrorToNtStatus(unsigned int a1)
{
  return a1;
}
