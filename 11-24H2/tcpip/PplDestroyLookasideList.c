/*
 * XREFs of PplDestroyLookasideList @ 0x140146114
 * Callers:
 *     InetReleasePool @ 0x140145F0C (InetReleasePool.c)
 *     InetStartPoolModule @ 0x140145F50 (InetStartPoolModule.c)
 *     InetStopPoolModule @ 0x140146040 (InetStopPoolModule.c)
 *     TcpStopInetModule @ 0x14014DFE0 (TcpStopInetModule.c)
 *     TcpStartTcbModule @ 0x14014FB40 (TcpStartTcbModule.c)
 *     TcpStopTcbModule @ 0x140150100 (TcpStopTcbModule.c)
 *     TcpStopDeliveryModule @ 0x140150660 (TcpStopDeliveryModule.c)
 *     TcpStopSynTcbModule @ 0x140151800 (TcpStopSynTcbModule.c)
 *     TcpStartEndpointModule @ 0x140152B90 (TcpStartEndpointModule.c)
 *     TcpStopEndpointModule @ 0x140153050 (TcpStopEndpointModule.c)
 *     TcpStopReassemblyModule @ 0x140154D20 (TcpStopReassemblyModule.c)
 *     InetStartInspectionModule @ 0x14015AB4C (InetStartInspectionModule.c)
 *     InetStopInspectionModule @ 0x14015B32C (InetStopInspectionModule.c)
 *     WfpAleInitialize @ 0x14015F360 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x14015F90C (WfpAleUninitialize.c)
 *     WfpAleInitializeEndpoints @ 0x14015FB28 (WfpAleInitializeEndpoints.c)
 *     WfpAleUninitializeEndpoints @ 0x14015FCA0 (WfpAleUninitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x140161A48 (WfpAleInitializePeerManagement.c)
 *     WfpAleUninitializePeerManagement @ 0x140161D84 (WfpAleUninitializePeerManagement.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x140163BA0 (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleUninitializeAuthorizationEngine @ 0x1401648F0 (WfpAleUninitializeAuthorizationEngine.c)
 *     WfpAleInitializeSecurityTracking @ 0x140169420 (WfpAleInitializeSecurityTracking.c)
 *     WfpAleUninitializePeerTable @ 0x14016A26C (WfpAleUninitializePeerTable.c)
 *     IppStopProtocolManager @ 0x1401764D0 (IppStopProtocolManager.c)
 *     IppCleanupRouteManager @ 0x140179480 (IppCleanupRouteManager.c)
 *     IppCleanupControlPoolManager @ 0x14017B840 (IppCleanupControlPoolManager.c)
 *     IppStartControlPoolManager @ 0x14017B930 (IppStartControlPoolManager.c)
 *     FlMemStart @ 0x1401999D0 (FlMemStart.c)
 *     FlMemStop @ 0x140199B00 (FlMemStop.c)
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
