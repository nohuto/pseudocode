/*
 * XREFs of TcpStopTcbModule @ 0x140150100
 * Callers:
 *     <none>
 * Callees:
 *     Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline @ 0x14013D12C (Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline.c)
 *     PplDestroyLookasideList @ 0x140146114 (PplDestroyLookasideList.c)
 *     TcpUninitializeFastopenKeyGeneration @ 0x1401503CC (TcpUninitializeFastopenKeyGeneration.c)
 */

void TcpStopTcbModule()
{
  int v0; // eax

  ExFreePoolWithTag(TcpCreateAndConnectTcbCancelQueue, 0);
  NetioShutdownWorkQueue(&TcpQuerySecurityTcbWorkQueue);
  NetioShutdownWorkQueue(&TcpNotificationChannelTcbWorkQueue);
  NetioShutdownWorkQueue(&TcpCleanupTcbWorkQueue);
  NetioShutdownWorkQueue(&TcpCloseTcbWorkQueue);
  NetioShutdownWorkQueue(&TcpCreateAndConnectTcbWorkQueue);
  PplDestroyLookasideList((char *)TcpConnectionTuplePool, 0x54436354u);
  PplDestroyLookasideList((char *)TcpTcbPool, 0x62635454u);
  TcpUninitializeFastopenKeyGeneration();
  if ( (Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 0x10) != 0 )
    v0 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 1;
  else
    v0 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline();
  if ( !v0 )
  {
    ExFreePoolWithTag(qword_14022D700, 0);
    ExFreePoolWithTag(qword_14022A348, 0x6F486354u);
    ExFreePoolWithTag(qword_14022A360, 0x6F486354u);
  }
  TcpStartedModules &= ~4uLL;
}
