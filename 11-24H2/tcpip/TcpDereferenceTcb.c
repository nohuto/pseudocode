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
 *     WfpAleReleaseStackEndpoint @ 0x140063DD0 (WfpAleReleaseStackEndpoint.c)
 *     WfpAleCompleteOperation @ 0x1400727D0 (WfpAleCompleteOperation.c)
 *     InetInspectDereferenceEndpoint @ 0x140082A50 (InetInspectDereferenceEndpoint.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x140084A50 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpDisconnectTcb @ 0x140084F08 (TcpDisconnectTcb.c)
 *     TcpAbortTcb @ 0x1400853A0 (TcpAbortTcb.c)
 *     TcpGetConnectionObject @ 0x140093240 (TcpGetConnectionObject.c)
 *     TcpRecordSoftErrorDatagram @ 0x140095AC8 (TcpRecordSoftErrorDatagram.c)
 *     TcpMatchControlReceive @ 0x140096854 (TcpMatchControlReceive.c)
 *     TcpTcbControlReceive @ 0x140098890 (TcpTcbControlReceive.c)
 *     TcpRequestReceive @ 0x1400A6608 (TcpRequestReceive.c)
 *     TcpContinueCreateAndConnect @ 0x1400A89C0 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1400A9350 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpFlushDelay @ 0x1400A9A70 (TcpFlushDelay.c)
 *     TcpTcbKeepAliveSend @ 0x1400AB69C (TcpTcbKeepAliveSend.c)
 *     TcpInjectReceive @ 0x1400B0010 (TcpInjectReceive.c)
 *     TcpProcessFastDatagramBatch @ 0x1400B0750 (TcpProcessFastDatagramBatch.c)
 *     TcpPtoTimeout @ 0x1400B56FC (TcpPtoTimeout.c)
 *     TcpProcessExpiredTcbTimers @ 0x1400B6A80 (TcpProcessExpiredTcbTimers.c)
 *     TcpSetConnectionObject @ 0x1400C0DF0 (TcpSetConnectionObject.c)
 *     TcpSendDatagramsComplete @ 0x1400D0970 (TcpSendDatagramsComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E29DC (TcpCreateAndAcceptTcb.c)
 *     TcpCleanupTimerTcb @ 0x1400F09E0 (TcpCleanupTimerTcb.c)
 *     TcpInspectCompleteTcbSend @ 0x1400F45A0 (TcpInspectCompleteTcbSend.c)
 *     InetInspectReceiveComplete @ 0x140105A40 (InetInspectReceiveComplete.c)
 *     WfpAleStreamLayerChanged @ 0x140105FF0 (WfpAleStreamLayerChanged.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1401087CC (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpDeleteTcbWithSource @ 0x140109DD0 (TcpDeleteTcbWithSource.c)
 *     TcpConnectionRundown @ 0x14010CF68 (TcpConnectionRundown.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x140113294 (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpDisconnectTcbInspectComplete @ 0x14011ADF4 (TcpDisconnectTcbInspectComplete.c)
 *     TcpNotificationChannelTcbWorkQueueRoutine @ 0x14011C280 (TcpNotificationChannelTcbWorkQueueRoutine.c)
 *     TcpUnlinkNcmContext @ 0x14012ED60 (TcpUnlinkNcmContext.c)
 *     TcpListenerReceive @ 0x140136160 (TcpListenerReceive.c)
 *     TcpEnumerateConnections @ 0x1401373D0 (TcpEnumerateConnections.c)
 *     TcpEnumerateConnections_scrap @ 0x140148960 (TcpEnumerateConnections_scrap.c)
 *     TcpGetTcbConnectionParameters @ 0x14014A258 (TcpGetTcbConnectionParameters.c)
 *     TcpQuerySecurityTcbWorkQueueRoutine @ 0x14014F3E0 (TcpQuerySecurityTcbWorkQueueRoutine.c)
 *     TcpTcbProcessNotificationChannelUnmarkRequest @ 0x140150228 (TcpTcbProcessNotificationChannelUnmarkRequest.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x140151FA8 (TcpPartitionStartOrContinueMppEvaluation.c)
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
