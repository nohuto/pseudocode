/*
 * XREFs of TcpStopTcbModule
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList
 *     TcpUninitializeFastopenKeyGeneration
 */

NTSTATUS TcpStopTcbModule()
{
  NTSTATUS result; // eax

  ExFreePoolWithTag(TcpCreateAndConnectTcbCancelQueue, 0);
  NetioShutdownWorkQueue((__int64)&TcpQuerySecurityTcbWorkQueue);
  NetioShutdownWorkQueue((__int64)&TcpNotificationChannelTcbWorkQueue);
  NetioShutdownWorkQueue((__int64)&TcpCleanupTcbWorkQueue);
  NetioShutdownWorkQueue((__int64)&TcpCloseTcbWorkQueue);
  NetioShutdownWorkQueue((__int64)&TcpCreateAndConnectTcbWorkQueue);
  PplDestroyLookasideList((char *)TcpConnectionTuplePool, 'TCcT');
  PplDestroyLookasideList((char *)TcpTcbPool, 'bcTT');
  result = TcpUninitializeFastopenKeyGeneration();
  TcpStartedModules &= ~4uLL;
  return result;
}
