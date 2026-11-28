/*
 * XREFs of Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline @ 0x140147DE0
 * Callers:
 *     TcpGetTcbConnectionObject @ 0x1400939E0 (TcpGetTcbConnectionObject.c)
 *     TcpEnumerateConnectionType @ 0x1400F6000 (TcpEnumerateConnectionType.c)
 *     TcpGetTimeWaitTcbConnectionObject @ 0x1401384AC (TcpGetTimeWaitTcbConnectionObject.c)
 *     UdpEnumerateAllEndpointObjects @ 0x140138570 (UdpEnumerateAllEndpointObjects.c)
 *     TcpGetSynTcbConnectionObject @ 0x14014A070 (TcpGetSynTcbConnectionObject.c)
 *     TcpStartConfigModule @ 0x14014BEA0 (TcpStartConfigModule.c)
 *     TcpStopConfigModule @ 0x14014C000 (TcpStopConfigModule.c)
 *     TcpCreateCompartment @ 0x14014D910 (TcpCreateCompartment.c)
 *     UdpStartConfigModule @ 0x140156B10 (UdpStartConfigModule.c)
 *     UdpCreateCompartment @ 0x1401573F0 (UdpCreateCompartment.c)
 * Callees:
 *     Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledFallback @ 0x140147E18 (Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledFallback.c)
 */

__int64 Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 0x10) != 0 )
    return Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 1;
  else
    return Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledFallback(
             (unsigned int)Feature_TCPIP_TcpUdpNsiVersioning__private_featureState,
             3LL);
}
