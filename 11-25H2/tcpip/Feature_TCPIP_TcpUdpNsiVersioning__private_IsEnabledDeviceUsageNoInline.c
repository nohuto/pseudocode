/*
 * XREFs of Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline @ 0x140147F70
 * Callers:
 *     TcpGetTcbConnectionObject @ 0x140093DA0 (TcpGetTcbConnectionObject.c)
 *     TcpEnumerateConnectionType @ 0x1400F62A0 (TcpEnumerateConnectionType.c)
 *     TcpGetTimeWaitTcbConnectionObject @ 0x14013863C (TcpGetTimeWaitTcbConnectionObject.c)
 *     UdpEnumerateAllEndpointObjects @ 0x140138700 (UdpEnumerateAllEndpointObjects.c)
 *     TcpGetSynTcbConnectionObject @ 0x14014A200 (TcpGetSynTcbConnectionObject.c)
 *     TcpStartConfigModule @ 0x14014C030 (TcpStartConfigModule.c)
 *     TcpStopConfigModule @ 0x14014C190 (TcpStopConfigModule.c)
 *     TcpCreateCompartment @ 0x14014DAA0 (TcpCreateCompartment.c)
 *     UdpStartConfigModule @ 0x1401568F0 (UdpStartConfigModule.c)
 *     UdpCreateCompartment @ 0x1401571D0 (UdpCreateCompartment.c)
 * Callees:
 *     Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledFallback @ 0x140147FA8 (Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledFallback.c)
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
