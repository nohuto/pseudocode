/*
 * XREFs of UdpStopEndpointModule @ 0x140158480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 UdpStopEndpointModule()
{
  __int64 result; // rax

  NetioShutdownWorkQueue(&UdpNotificationChannelEndpointWorkQueue);
  NetioShutdownWorkQueue(&UdpPortReservationWorkQueue);
  NetioShutdownWorkQueue(&UdpSetSecurityEndpointWorkQueue);
  NetioShutdownWorkQueue(&UdpQuerySecurityEndpointWorkQueue);
  NetioShutdownWorkQueue(&UdpCreateEndpointWorkQueue);
  NetioShutdownWorkQueue(&UdpBindEndpointWorkQueue);
  NetioShutdownWorkQueue(&UdpCloseEndpointWorkQueue);
  result = NetioShutdownWorkQueue(&UdpCleanupEndpointWorkQueue);
  UdpStartedModules &= ~0x40uLL;
  return result;
}
