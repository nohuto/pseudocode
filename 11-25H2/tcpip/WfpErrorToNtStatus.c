/*
 * XREFs of WfpErrorToNtStatus @ 0x140111540
 * Callers:
 *     WfpAleClassify @ 0x140071A94 (WfpAleClassify.c)
 *     IPSecDispatchDevCtl @ 0x140261A90 (IPSecDispatchDevCtl.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x140267A90 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 *     IPSecTraceAndAuditInboundTunnelFilterDrop @ 0x1402685AC (IPSecTraceAndAuditInboundTunnelFilterDrop.c)
 *     IPSecAhProcessDataInbound @ 0x1402697B0 (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x140269874 (IPSecAhProcessDataOutbound.c)
 *     IpSecAhCompleteInbound @ 0x140269B3C (IpSecAhCompleteInbound.c)
 *     IpSecAhCompleteOutbound @ 0x140269CF0 (IpSecAhCompleteOutbound.c)
 *     IpSecAhInitOutbound @ 0x140269E7C (IpSecAhInitOutbound.c)
 *     IpSecAhProcessAuthenticationData @ 0x140269FFC (IpSecAhProcessAuthenticationData.c)
 *     IpSecAhProcessData @ 0x14026A088 (IpSecAhProcessData.c)
 *     IPSecNlSendTunnelDatagram @ 0x14026ACF4 (IPSecNlSendTunnelDatagram.c)
 *     IPSecPlumbHw @ 0x14026DEE0 (IPSecPlumbHw.c)
 *     IPSecUnplumbHw @ 0x14026E800 (IPSecUnplumbHw.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x140271DAC (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPsecHandleSALookupFailure @ 0x140272A80 (IPsecHandleSALookupFailure.c)
 *     IpSecEspCompleteOutbound @ 0x140272E60 (IpSecEspCompleteOutbound.c)
 *     IpSecGetSessionInformation @ 0x1402731F0 (IpSecGetSessionInformation.c)
 *     IpSecEspDecryptCompleteInbound @ 0x140274C60 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspInitOutbound @ 0x1402758F0 (IpSecEspInitOutbound.c)
 *     IpSecEspProcessOutbound @ 0x1402795B0 (IpSecEspProcessOutbound.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x140279B0C (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IpSecEspAuthInbound @ 0x14027A824 (IpSecEspAuthInbound.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x14027AC08 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x14027B1FC (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecUnPendPacket @ 0x14027DAF4 (IPSecUnPendPacket.c)
 *     IdpDispatchIoctl @ 0x140282010 (IdpDispatchIoctl.c)
 *     IdpPopulateIdpDrop @ 0x140282278 (IdpPopulateIdpDrop.c)
 *     IdpCalloutNotifyV4 @ 0x140283AD0 (IdpCalloutNotifyV4.c)
 *     IdpCalloutNotifyV6 @ 0x140283BF0 (IdpCalloutNotifyV6.c)
 *     IdpProcessInboundEspPacket @ 0x140284570 (IdpProcessInboundEspPacket.c)
 *     IdpProcessInboundUdpPacket @ 0x140284744 (IdpProcessInboundUdpPacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpErrorToNtStatus(unsigned int a1)
{
  return a1;
}
