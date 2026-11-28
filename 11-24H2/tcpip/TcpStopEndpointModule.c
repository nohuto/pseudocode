/*
 * XREFs of TcpStopEndpointModule @ 0x140153050
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList @ 0x140146114 (PplDestroyLookasideList.c)
 *     TcpDestroyEndpointSoSecurityDescriptor @ 0x1401529EC (TcpDestroyEndpointSoSecurityDescriptor.c)
 */

void TcpStopEndpointModule()
{
  if ( EndpointReferenceHistory )
    ExFreePoolWithTag(EndpointReferenceHistory, 0);
  TcpDestroyEndpointSoSecurityDescriptor();
  NetioShutdownWorkQueue(&TcpPortReservationWorkQueue);
  NetioShutdownWorkQueue(&TcpCreateEndpointWorkQueue);
  NetioShutdownWorkQueue(&TcpBindEndpointWorkQueue);
  NetioShutdownWorkQueue(&TcpSetSecurityEndpointWorkQueue);
  NetioShutdownWorkQueue(&TcpQuerySecurityEndpointWorkQueue);
  NetioShutdownWorkQueue(&TcpCloseEndpointWorkQueue);
  NetioShutdownWorkQueue(&TcpCleanupEndpointWorkQueue);
  PplDestroyLookasideList((char *)TcpEndpointPool, 0x45706354u);
  TcpStartedModules &= ~2uLL;
}
