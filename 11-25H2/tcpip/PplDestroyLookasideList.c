/*
 * XREFs of PplDestroyLookasideList @ 0x1401462A4
 * Callers:
 *     InetReleasePool @ 0x14014609C (InetReleasePool.c)
 *     InetStartPoolModule @ 0x1401460E0 (InetStartPoolModule.c)
 *     InetStopPoolModule @ 0x1401461D0 (InetStopPoolModule.c)
 *     TcpStopInetModule @ 0x14014E170 (TcpStopInetModule.c)
 *     TcpStartTcbModule @ 0x14014FA90 (TcpStartTcbModule.c)
 *     TcpStopTcbModule @ 0x14014FF30 (TcpStopTcbModule.c)
 *     TcpStopDeliveryModule @ 0x140150440 (TcpStopDeliveryModule.c)
 *     TcpStopSynTcbModule @ 0x1401515E0 (TcpStopSynTcbModule.c)
 *     TcpStartEndpointModule @ 0x140152970 (TcpStartEndpointModule.c)
 *     TcpStopEndpointModule @ 0x140152E30 (TcpStopEndpointModule.c)
 *     TcpStopReassemblyModule @ 0x140154B00 (TcpStopReassemblyModule.c)
 *     InetStartInspectionModule @ 0x14015A92C (InetStartInspectionModule.c)
 *     InetStopInspectionModule @ 0x14015B10C (InetStopInspectionModule.c)
 *     WfpAleInitialize @ 0x14015F140 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x14015F6EC (WfpAleUninitialize.c)
 *     WfpAleInitializeEndpoints @ 0x14015F908 (WfpAleInitializeEndpoints.c)
 *     WfpAleUninitializeEndpoints @ 0x14015FA80 (WfpAleUninitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x140161828 (WfpAleInitializePeerManagement.c)
 *     WfpAleUninitializePeerManagement @ 0x140161B64 (WfpAleUninitializePeerManagement.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x140163980 (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleUninitializeAuthorizationEngine @ 0x1401646E4 (WfpAleUninitializeAuthorizationEngine.c)
 *     WfpAleInitializeSecurityTracking @ 0x140169210 (WfpAleInitializeSecurityTracking.c)
 *     WfpAleUninitializePeerTable @ 0x14016A05C (WfpAleUninitializePeerTable.c)
 *     IppStopProtocolManager @ 0x1401762C0 (IppStopProtocolManager.c)
 *     IppCleanupRouteManager @ 0x140179270 (IppCleanupRouteManager.c)
 *     IppCleanupControlPoolManager @ 0x14017B630 (IppCleanupControlPoolManager.c)
 *     IppStartControlPoolManager @ 0x14017B720 (IppStartControlPoolManager.c)
 *     FlMemStart @ 0x140199820 (FlMemStart.c)
 *     FlMemStop @ 0x140199950 (FlMemStop.c)
 *     IPSecUnInitAllModules @ 0x1402655F8 (IPSecUnInitAllModules.c)
 * Callees:
 *     <none>
 */

void __fastcall PplDestroyLookasideList(char *P, ULONG Tag)
{
  int v3; // eax
  __int64 v5; // rbx
  struct _LOOKASIDE_LIST_EX *v6; // rsi

  if ( P )
  {
    v3 = *(_DWORD *)P - 1;
    v5 = v3;
    if ( v3 >= 0 )
    {
      v6 = (struct _LOOKASIDE_LIST_EX *)&P[128 * (__int64)v3 + 64];
      do
      {
        if ( LOBYTE(v6[1].L.Depth) )
          ExDeleteLookasideListEx(v6);
        v6 = (struct _LOOKASIDE_LIST_EX *)((char *)v6 - 128);
        --v5;
      }
      while ( v5 >= 0 );
    }
    ExFreePoolWithTag(P, Tag);
  }
}
