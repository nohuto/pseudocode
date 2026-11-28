/*
 * XREFs of Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline @ 0x1401427BC
 * Callers:
 *     Ipv4pFragmentPacketHelper @ 0x140007050 (Ipv4pFragmentPacketHelper.c)
 *     Ipv4pReceiveFragment @ 0x1400FB738 (Ipv4pReceiveFragment.c)
 *     Ipv6pReceiveFragment @ 0x1401075C8 (Ipv6pReceiveFragment.c)
 *     Ipv6pFragmentPacketHelper @ 0x14013BDB0 (Ipv6pFragmentPacketHelper.c)
 *     TcpipHealthTelemetryTimerRoutine @ 0x140142810 (TcpipHealthTelemetryTimerRoutine.c)
 *     IpGetAllGlobalParameters @ 0x140175260 (IpGetAllGlobalParameters.c)
 *     Ipv4pReassembleDatagram @ 0x140193F8C (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x14019868C (Ipv6pReassembleDatagram.c)
 * Callees:
 *     Feature_TCPIP_IpHealthQei__private_IsEnabledFallback @ 0x1401427F4 (Feature_TCPIP_IpHealthQei__private_IsEnabledFallback.c)
 */

__int64 Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
    return Feature_TCPIP_IpHealthQei__private_featureState & 1;
  else
    return Feature_TCPIP_IpHealthQei__private_IsEnabledFallback(
             (unsigned int)Feature_TCPIP_IpHealthQei__private_featureState,
             3LL);
}
