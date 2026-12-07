/*
 * XREFs of Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     IpGetAllGlobalParameters
 *     Ipv4pFragmentPacketHelper
 *     Ipv4pReassembleDatagram
 *     Ipv4pReceiveFragment
 *     Ipv6pFragmentPacketHelper
 *     Ipv6pReassembleDatagram
 *     Ipv6pReceiveFragment
 *     TcpipHealthTelemetryTimerRoutine
 * Callees:
 *     Feature_TCPIP_IpHealthQei__private_IsEnabledFallback
 */

__int64 Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
  {
    return Feature_TCPIP_IpHealthQei__private_featureState & 1;
  }
  else
  {
    return Feature_TCPIP_IpHealthQei__private_IsEnabledFallback(
             (unsigned int)Feature_TCPIP_IpHealthQei__private_featureState,
             3);
  }
}
