/*
 * XREFs of UdpStopEndpointModule
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 UdpStopEndpointModule()
{
  __int64 result; // rax

  NetioShutdownWorkQueue((__int64)&UdpNotificationChannelEndpointWorkQueue);
  NetioShutdownWorkQueue((__int64)&UdpPortReservationWorkQueue);
  NetioShutdownWorkQueue((__int64)&UdpSetSecurityEndpointWorkQueue);
  NetioShutdownWorkQueue((__int64)&UdpQuerySecurityEndpointWorkQueue);
  NetioShutdownWorkQueue((__int64)&UdpCreateEndpointWorkQueue);
  NetioShutdownWorkQueue((__int64)&UdpBindEndpointWorkQueue);
  NetioShutdownWorkQueue((__int64)&UdpCloseEndpointWorkQueue);
  result = NetioShutdownWorkQueue((__int64)&UdpCleanupEndpointWorkQueue);
  UdpStartedModules &= ~0x40uLL;
  return result;
}
