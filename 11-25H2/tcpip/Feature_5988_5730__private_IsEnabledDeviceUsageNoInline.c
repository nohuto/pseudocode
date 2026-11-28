/*
 * XREFs of Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14013D180
 * Callers:
 *     Ipv6pFillProtocolHeader @ 0x140002FC0 (Ipv6pFillProtocolHeader.c)
 *     Ipv4pFillProtocolHeader @ 0x1400036E0 (Ipv4pFillProtocolHeader.c)
 *     IpFlcReceivePreValidatedPackets @ 0x14000A150 (IpFlcReceivePreValidatedPackets.c)
 *     IppLbPrevalidateReceive @ 0x14000D430 (IppLbPrevalidateReceive.c)
 *     IppReceiveHeadersHelper @ 0x140019CD0 (IppReceiveHeadersHelper.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x14001D620 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     InetFastSendDatagramsOnPathAf @ 0x140030AA0 (InetFastSendDatagramsOnPathAf.c)
 *     TcpGetSockOptTcb @ 0x140035760 (TcpGetSockOptTcb.c)
 *     IppInternalQueryAncillaryData @ 0x14007E5C4 (IppInternalQueryAncillaryData.c)
 *     WfpAleEndpointCreationHandler @ 0x140086EFC (WfpAleEndpointCreationHandler.c)
 *     IpNlpSetSessionInfo @ 0x14008C210 (IpNlpSetSessionInfo.c)
 *     IppInitializeSessionState @ 0x14008FB74 (IppInitializeSessionState.c)
 *     IppSendDatagramsCommon @ 0x1400903C0 (IppSendDatagramsCommon.c)
 *     IpNlpFastSendDatagram @ 0x140091860 (IpNlpFastSendDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1400A1E28 (TcpTcbCarefulDatagram.c)
 *     IpNlpFastContinueSendDatagrams @ 0x1400C32C0 (IpNlpFastContinueSendDatagrams.c)
 *     WfpAleEndpointCreationAccessCheck @ 0x1400E1A58 (WfpAleEndpointCreationAccessCheck.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E22CC (TcpCreateAndAcceptTcb.c)
 *     IpNlpQuerySessionInfo @ 0x1400E6A90 (IpNlpQuerySessionInfo.c)
 *     UdpCreateDatagram @ 0x1400EDE30 (UdpCreateDatagram.c)
 *     UdpParseAncillaryData @ 0x1400F7A00 (UdpParseAncillaryData.c)
 *     IppGetAncillaryDataLength @ 0x14010F408 (IppGetAncillaryDataLength.c)
 *     RawEndpointPerformAccessCheck @ 0x140121988 (RawEndpointPerformAccessCheck.c)
 *     Ipv6ReloadRegistryConfig @ 0x14012636C (Ipv6ReloadRegistryConfig.c)
 *     RawStartEndpointModule @ 0x140159850 (RawStartEndpointModule.c)
 *     IppStartProtocolManager @ 0x140175FA0 (IppStartProtocolManager.c)
 *     IppInspectBuildHeaders @ 0x14017A830 (IppInspectBuildHeaders.c)
 * Callees:
 *     Feature_5988_5730__private_IsEnabledFallback @ 0x14013D1B8 (Feature_5988_5730__private_IsEnabledFallback.c)
 */

__int64 Feature_5988_5730__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
    return Feature_5988_5730__private_featureState & 1;
  else
    return Feature_5988_5730__private_IsEnabledFallback((unsigned int)Feature_5988_5730__private_featureState, 3LL);
}
