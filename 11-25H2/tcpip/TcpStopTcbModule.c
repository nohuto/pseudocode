/*
 * XREFs of TcpStopTcbModule @ 0x14014FF30
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList @ 0x1401462A4 (PplDestroyLookasideList.c)
 *     TcpUninitializeFastopenKeyGeneration @ 0x1401501AC (TcpUninitializeFastopenKeyGeneration.c)
 */

__int64 TcpStopTcbModule()
{
  __int64 result; // rax

  ExFreePoolWithTag(TcpCreateAndConnectTcbCancelQueue, 0);
  NetioShutdownWorkQueue(&TcpQuerySecurityTcbWorkQueue);
  NetioShutdownWorkQueue(&TcpNotificationChannelTcbWorkQueue);
  NetioShutdownWorkQueue(&TcpCleanupTcbWorkQueue);
  NetioShutdownWorkQueue(&TcpCloseTcbWorkQueue);
  NetioShutdownWorkQueue(&TcpCreateAndConnectTcbWorkQueue);
  PplDestroyLookasideList((char *)TcpConnectionTuplePool, 0x54436354u);
  PplDestroyLookasideList((char *)TcpTcbPool, 0x62635454u);
  result = TcpUninitializeFastopenKeyGeneration();
  TcpStartedModules &= ~4uLL;
  return result;
}
