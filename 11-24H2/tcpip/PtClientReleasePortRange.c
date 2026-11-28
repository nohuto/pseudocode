/*
 * XREFs of PtClientReleasePortRange @ 0x1400833F0
 * Callers:
 *     UdpCloseEndpointWorkQueueRoutine @ 0x140082E00 (UdpCloseEndpointWorkQueueRoutine.c)
 *     InetReleasePortReservationsByKey @ 0x1400837F0 (InetReleasePortReservationsByKey.c)
 *     InetReleaseWeakReferencePort @ 0x140084C30 (InetReleaseWeakReferencePort.c)
 *     InetReleasePort @ 0x140084E04 (InetReleasePort.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x14008E5E0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x14008E900 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     InetReleasePortReservation @ 0x1400BAB38 (InetReleasePortReservation.c)
 *     InetFreePortTrackerPortWorkItem @ 0x1401110D0 (InetFreePortTrackerPortWorkItem.c)
 * Callees:
 *     PtLocalClientReleasePortRange @ 0x140083B80 (PtLocalClientReleasePortRange.c)
 *     WPP_SF_q @ 0x1400A7BA0 (WPP_SF_q.c)
 *     FseProcessPortReleaseRequest @ 0x140130710 (FseProcessPortReleaseRequest.c)
 *     WPP_SF_qD @ 0x140135050 (WPP_SF_qD.c)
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
