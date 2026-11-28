/*
 * XREFs of TcpDereferenceTcb @ 0x14002BAE0
 * Callers:
 *     TcpFreeSendCompletions @ 0x140027780 (TcpFreeSendCompletions.c)
 *     TcpMatchReceive @ 0x1400278E0 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x14002A4E0 (TcpTcbFastDatagram.c)
 *     TcpCompleteTcbSend @ 0x14002B830 (TcpCompleteTcbSend.c)
 *     TcpInspectReceive @ 0x14002BF70 (TcpInspectReceive.c)
 *     TcpLeaveTcbDelivery @ 0x14002D590 (TcpLeaveTcbDelivery.c)
 *     TcpEnqueueTcbSend @ 0x140033130 (TcpEnqueueTcbSend.c)
 *     TcpInspectFin @ 0x140034040 (TcpInspectFin.c)
 *     TcpSetSockOptTcb @ 0x1400343B0 (TcpSetSockOptTcb.c)
 *     WfpAleReleaseStackEndpoint @ 0x140063E10 (WfpAleReleaseStackEndpoint.c)
 *     WfpAleCompleteOperation @ 0x140072810 (WfpAleCompleteOperation.c)
 *     InetInspectDereferenceEndpoint @ 0x140082A90 (InetInspectDereferenceEndpoint.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x140084E10 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpDisconnectTcb @ 0x1400852C8 (TcpDisconnectTcb.c)
 *     TcpAbortTcb @ 0x140085760 (TcpAbortTcb.c)
 *     TcpGetConnectionObject @ 0x140093600 (TcpGetConnectionObject.c)
 *     TcpRecordSoftErrorDatagram @ 0x140095E88 (TcpRecordSoftErrorDatagram.c)
 *     TcpMatchControlReceive @ 0x140096C14 (TcpMatchControlReceive.c)
 *     TcpTcbControlReceive @ 0x140098C50 (TcpTcbControlReceive.c)
 *     TcpRequestReceive @ 0x1400A69C8 (TcpRequestReceive.c)
 *     TcpContinueCreateAndConnect @ 0x1400A8D80 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1400A9710 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpFlushDelay @ 0x1400A9E30 (TcpFlushDelay.c)
 *     TcpTcbKeepAliveSend @ 0x1400ABA5C (TcpTcbKeepAliveSend.c)
 *     TcpInjectReceive @ 0x1400B03D0 (TcpInjectReceive.c)
 *     TcpProcessFastDatagramBatch @ 0x1400B0B10 (TcpProcessFastDatagramBatch.c)
 *     TcpPtoTimeout @ 0x1400B5ABC (TcpPtoTimeout.c)
 *     TcpProcessExpiredTcbTimers @ 0x1400B6E40 (TcpProcessExpiredTcbTimers.c)
 *     TcpSetConnectionObject @ 0x1400C11B0 (TcpSetConnectionObject.c)
 *     TcpSendDatagramsComplete @ 0x1400CD890 (TcpSendDatagramsComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E22CC (TcpCreateAndAcceptTcb.c)
 *     TcpCleanupTimerTcb @ 0x1400F08E0 (TcpCleanupTimerTcb.c)
 *     TcpInspectCompleteTcbSend @ 0x1400F45C0 (TcpInspectCompleteTcbSend.c)
 *     InetInspectReceiveComplete @ 0x140105CE0 (InetInspectReceiveComplete.c)
 *     WfpAleStreamLayerChanged @ 0x140106290 (WfpAleStreamLayerChanged.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x140108A6C (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpDeleteTcbWithSource @ 0x14010A070 (TcpDeleteTcbWithSource.c)
 *     TcpConnectionRundown @ 0x14010D208 (TcpConnectionRundown.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x140113534 (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpDisconnectTcbInspectComplete @ 0x14011B094 (TcpDisconnectTcbInspectComplete.c)
 *     TcpNotificationChannelTcbWorkQueueRoutine @ 0x14011C520 (TcpNotificationChannelTcbWorkQueueRoutine.c)
 *     TcpUnlinkNcmContext @ 0x14012F000 (TcpUnlinkNcmContext.c)
 *     TcpListenerReceive @ 0x1401362F0 (TcpListenerReceive.c)
 *     TcpEnumerateConnections @ 0x140137560 (TcpEnumerateConnections.c)
 *     TcpEnumerateConnections_scrap @ 0x140148AF0 (TcpEnumerateConnections_scrap.c)
 *     TcpGetTcbConnectionParameters @ 0x14014A3E8 (TcpGetTcbConnectionParameters.c)
 *     TcpQuerySecurityTcbWorkQueueRoutine @ 0x14014F330 (TcpQuerySecurityTcbWorkQueueRoutine.c)
 *     TcpTcbProcessNotificationChannelUnmarkRequest @ 0x140150008 (TcpTcbProcessNotificationChannelUnmarkRequest.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x140151D88 (TcpPartitionStartOrContinueMppEvaluation.c)
 * Callees:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x14002BB70 (TcpCleanupTcbWorkQueueRoutine.c)
 */

__int64 __fastcall TcpDereferenceTcb(__int64 a1)
{
  signed __int64 v2; // rax
  bool v3; // cc
  __int64 result; // rax

  v2 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 8), 0xFFFFFFFFFFFFFFFFuLL);
  v3 = v2 <= 1;
  result = v2 - 1;
  if ( v3 )
  {
    if ( result )
      __fastfail(0xEu);
    if ( (*(_DWORD *)(a1 + 120) & 0x4000001) != 0x4000000 && KeGetCurrentIrql() )
    {
      return NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, a1 + 696);
    }
    else
    {
      *(_QWORD *)(a1 + 696) = 0LL;
      return TcpCleanupTcbWorkQueueRoutine();
    }
  }
  return result;
}
