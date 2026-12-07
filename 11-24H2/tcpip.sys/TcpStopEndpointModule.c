/*
 * XREFs of TcpStopEndpointModule
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList
 *     TcpDestroyEndpointSoSecurityDescriptor
 */

void TcpStopEndpointModule()
{
  if ( EndpointReferenceHistory )
  {
    ExFreePoolWithTag(EndpointReferenceHistory, 0);
  }
  TcpDestroyEndpointSoSecurityDescriptor();
  NetioShutdownWorkQueue((__int64)&TcpPortReservationWorkQueue);
  NetioShutdownWorkQueue((__int64)&TcpCreateEndpointWorkQueue);
  NetioShutdownWorkQueue((__int64)&TcpBindEndpointWorkQueue);
  NetioShutdownWorkQueue((__int64)&TcpSetSecurityEndpointWorkQueue);
  NetioShutdownWorkQueue((__int64)&TcpQuerySecurityEndpointWorkQueue);
  NetioShutdownWorkQueue((__int64)&TcpCloseEndpointWorkQueue);
  NetioShutdownWorkQueue((__int64)&TcpCleanupEndpointWorkQueue);
  PplDestroyLookasideList((char *)TcpEndpointPool, 'EpcT');
  TcpStartedModules &= ~2uLL;
}
