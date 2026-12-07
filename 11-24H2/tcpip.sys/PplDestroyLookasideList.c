/*
 * XREFs of PplDestroyLookasideList
 * Callers:
 *     FlMemStart
 *     FlMemStop
 *     InetReleasePool
 *     InetStartInspectionModule
 *     InetStartPoolModule
 *     InetStopInspectionModule
 *     InetStopPoolModule
 *     IppCleanupControlPoolManager
 *     IppCleanupRouteManager
 *     IppStartControlPoolManager
 *     IppStopProtocolManager
 *     IPSecUnInitAllModules
 *     TcpStartEndpointModule
 *     TcpStartTcbModule
 *     TcpStopDeliveryModule
 *     TcpStopEndpointModule
 *     TcpStopInetModule
 *     TcpStopReassemblyModule
 *     TcpStopSynTcbModule
 *     TcpStopTcbModule
 *     WfpAleInitialize
 *     WfpAleInitializeEndpoints
 *     WfpAleInitializePeerManagement
 *     WfpAleInitializeRemoteEndpointTracking
 *     WfpAleInitializeSecurityTracking
 *     WfpAleUninitialize
 *     WfpAleUninitializeAuthorizationEngine
 *     WfpAleUninitializeEndpoints
 *     WfpAleUninitializePeerManagement
 *     WfpAleUninitializePeerTable
 * Callees:
 *     <none>
 */

void __fastcall PplDestroyLookasideList(char *P, ULONG Tag)
{
  int v3; // eax
  __int64 v5; // rbx
  _LOOKASIDE_LIST_EX *v6; // rsi

  if ( P )
  {
    v3 = *(_DWORD *)P - 1;
    v5 = v3;
    if ( v3 >= 0 )
    {
      v6 = (_LOOKASIDE_LIST_EX *)&P[128 * (__int64)v3 + 64];
      do
      {
        if ( LOBYTE(v6[1].L.Depth) )
        {
          ExDeleteLookasideListEx(v6);
        }
        v6 = (_LOOKASIDE_LIST_EX *)((char *)v6 - 128);
        --v5;
      }
      while ( v5 >= 0 );
    }
    ExFreePoolWithTag(P, Tag);
  }
}
