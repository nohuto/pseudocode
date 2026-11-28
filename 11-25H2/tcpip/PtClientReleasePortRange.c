/*
 * XREFs of PtClientReleasePortRange @ 0x140083430
 * Callers:
 *     UdpCloseEndpointWorkQueueRoutine @ 0x140082E40 (UdpCloseEndpointWorkQueueRoutine.c)
 *     InetReleasePortReservationsByKey @ 0x140083830 (InetReleasePortReservationsByKey.c)
 *     InetReleaseWeakReferencePort @ 0x140084FF0 (InetReleaseWeakReferencePort.c)
 *     InetReleasePort @ 0x1400851C4 (InetReleasePort.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x14008E9A0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x14008ECC0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     InetReleasePortReservation @ 0x1400BAEF8 (InetReleasePortReservation.c)
 *     InetFreePortTrackerPortWorkItem @ 0x140111370 (InetFreePortTrackerPortWorkItem.c)
 * Callees:
 *     PtLocalClientReleasePortRange @ 0x140083BC0 (PtLocalClientReleasePortRange.c)
 *     WPP_SF_q @ 0x1400A7F60 (WPP_SF_q.c)
 *     FseProcessPortReleaseRequest @ 0x1401308A0 (FseProcessPortReleaseRequest.c)
 *     WPP_SF_qD @ 0x1401351E0 (WPP_SF_qD.c)
 */

__int64 __fastcall PtClientReleasePortRange(__int64 a1)
{
  unsigned int v2; // eax
  unsigned int v3; // edi
  __int64 v5; // rcx

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 20LL, &WPP_1a51be5053e631442a8616f24b579529_Traceguids, a1);
  if ( g_PortTrackerMode == 3 )
  {
    v2 = PtLocalClientReleasePortRange(a1);
  }
  else
  {
    if ( !g_PortTrackerMode || g_PortTrackerMode != 1 && g_PortTrackerMode != 2 && g_PortTrackerMode != 4 )
    {
      v3 = -1073741661;
      goto LABEL_7;
    }
    v5 = *(_QWORD *)(*((_QWORD *)gPtClientGlobals + 14) + 104LL);
    if ( *(_BYTE *)(v5 + 64) )
      return 3221225865LL;
    v2 = FseProcessPortReleaseRequest(v5, a1);
  }
  v3 = v2;
LABEL_7:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 21LL, &WPP_1a51be5053e631442a8616f24b579529_Traceguids, a1, v3);
  return v3;
}
