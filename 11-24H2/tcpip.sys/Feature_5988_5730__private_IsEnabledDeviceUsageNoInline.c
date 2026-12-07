/*
 * XREFs of Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     InetFastSendDatagramsOnPathAf
 *     IpFlcReceivePreValidatedPackets
 *     IpNlpFastContinueSendDatagrams
 *     IpNlpFastContinueSendLoopbackDatagrams
 *     IpNlpFastSendDatagram
 *     IpNlpQuerySessionInfo
 *     IpNlpSetSessionInfo
 *     IppGetAncillaryDataLength
 *     IppInitializeSessionState
 *     IppInspectBuildHeaders
 *     IppInternalQueryAncillaryData
 *     IppLbPrevalidateReceive
 *     IppReceiveHeadersHelper
 *     IppSendDatagramsCommon
 *     IppStartProtocolManager
 *     Ipv4pFillProtocolHeader
 *     Ipv6pFillProtocolHeader
 *     Ipv6ReloadRegistryConfig
 *     RawEndpointPerformAccessCheck
 *     RawStartEndpointModule
 *     TcpCreateAndAcceptTcb
 *     TcpGetSockOptTcb
 *     TcpTcbCarefulDatagram
 *     UdpCreateDatagram
 *     UdpParseAncillaryData
 *     WfpAleEndpointCreationAccessCheck
 *     WfpAleEndpointCreationHandler
 * Callees:
 *     Feature_5988_5730__private_IsEnabledFallback
 */

__int64 Feature_5988_5730__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
  {
    return Feature_5988_5730__private_featureState & 1;
  }
  else
  {
    return Feature_5988_5730__private_IsEnabledFallback((unsigned int)Feature_5988_5730__private_featureState, 3);
  }
}
