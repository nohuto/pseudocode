/*
 * XREFs of Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14013CFA0
 * Callers:
 *     Ipv6pFillProtocolHeader @ 0x140002FC0 (Ipv6pFillProtocolHeader.c)
 *     Ipv4pFillProtocolHeader @ 0x1400036E0 (Ipv4pFillProtocolHeader.c)
 *     IpFlcReceivePreValidatedPackets @ 0x14000A150 (IpFlcReceivePreValidatedPackets.c)
 *     IppLbPrevalidateReceive @ 0x14000D430 (IppLbPrevalidateReceive.c)
 *     IppReceiveHeadersHelper @ 0x140019CD0 (IppReceiveHeadersHelper.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x14001D620 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     InetFastSendDatagramsOnPathAf @ 0x140030AA0 (InetFastSendDatagramsOnPathAf.c)
 *     TcpGetSockOptTcb @ 0x140035760 (TcpGetSockOptTcb.c)
 *     IppInternalQueryAncillaryData @ 0x14007E584 (IppInternalQueryAncillaryData.c)
 *     WfpAleEndpointCreationHandler @ 0x140086B3C (WfpAleEndpointCreationHandler.c)
 *     IpNlpSetSessionInfo @ 0x14008BE50 (IpNlpSetSessionInfo.c)
 *     IppInitializeSessionState @ 0x14008F7B4 (IppInitializeSessionState.c)
 *     IppSendDatagramsCommon @ 0x140090000 (IppSendDatagramsCommon.c)
 *     IpNlpFastSendDatagram @ 0x1400914A0 (IpNlpFastSendDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1400A1A68 (TcpTcbCarefulDatagram.c)
 *     IpNlpFastContinueSendDatagrams @ 0x1400C2F00 (IpNlpFastContinueSendDatagrams.c)
 *     WfpAleEndpointCreationAccessCheck @ 0x1400C9DE8 (WfpAleEndpointCreationAccessCheck.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E29DC (TcpCreateAndAcceptTcb.c)
 *     IpNlpQuerySessionInfo @ 0x1400E6DE0 (IpNlpQuerySessionInfo.c)
 *     UdpCreateDatagram @ 0x1400EDF30 (UdpCreateDatagram.c)
 *     UdpParseAncillaryData @ 0x1400F7760 (UdpParseAncillaryData.c)
 *     IppGetAncillaryDataLength @ 0x14010F168 (IppGetAncillaryDataLength.c)
 *     RawEndpointPerformAccessCheck @ 0x1401216E8 (RawEndpointPerformAccessCheck.c)
 *     Ipv6ReloadRegistryConfig @ 0x1401260CC (Ipv6ReloadRegistryConfig.c)
 *     RawStartEndpointModule @ 0x140159A70 (RawStartEndpointModule.c)
 *     IppStartProtocolManager @ 0x1401761B0 (IppStartProtocolManager.c)
 *     IppInspectBuildHeaders @ 0x14017AA40 (IppInspectBuildHeaders.c)
 * Callees:
 *     Feature_5988_5730__private_IsEnabledFallback @ 0x14013CFD8 (Feature_5988_5730__private_IsEnabledFallback.c)
 */

__int64 Feature_5988_5730__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
    return Feature_5988_5730__private_featureState & 1;
  else
    return Feature_5988_5730__private_IsEnabledFallback((unsigned int)Feature_5988_5730__private_featureState, 3LL);
}
