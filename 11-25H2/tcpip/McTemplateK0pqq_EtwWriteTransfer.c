/*
 * XREFs of McTemplateK0pqq_EtwWriteTransfer @ 0x1400A6924
 * Callers:
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x14002A4E0 (TcpTcbFastDatagram.c)
 *     TcpTcbAcceptDatagram @ 0x14002E3A0 (TcpTcbAcceptDatagram.c)
 *     TcpTcbSend @ 0x14002F6C0 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1400312E0 (TcpBeginTcbSend.c)
 *     TcpLimitedTransmitTcbSend @ 0x140032C70 (TcpLimitedTransmitTcbSend.c)
 *     TcpSetSockOptTcb @ 0x1400343B0 (TcpSetSockOptTcb.c)
 *     TcpCreateAndConnectTcbComplete @ 0x140062B90 (TcpCreateAndConnectTcbComplete.c)
 *     TcpBeginProbeTcbSend @ 0x1400A374C (TcpBeginProbeTcbSend.c)
 *     TcpTcbSetReassembly @ 0x1400A5150 (TcpTcbSetReassembly.c)
 *     TcpDequeueTcbInput @ 0x1400A6490 (TcpDequeueTcbInput.c)
 *     TcpStopTimerTcbInternal @ 0x1400A6890 (TcpStopTimerTcbInternal.c)
 *     TcpEndProbeTcbSend @ 0x1400A72A4 (TcpEndProbeTcbSend.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1400A9710 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpFlushDelay @ 0x1400A9E30 (TcpFlushDelay.c)
 *     TcpTcbKeepAliveSend @ 0x1400ABA5C (TcpTcbKeepAliveSend.c)
 *     TcpFastRetransmitTcbSend @ 0x1400ACB5C (TcpFastRetransmitTcbSend.c)
 *     TcpEnterLossRecovery @ 0x1400AD16C (TcpEnterLossRecovery.c)
 *     TcpTcbChangeCongestionState @ 0x1400AD3D8 (TcpTcbChangeCongestionState.c)
 *     TcpSackRetransmitTcbSend @ 0x1400AD9B0 (TcpSackRetransmitTcbSend.c)
 *     TcpTcbProcessCarefulCumulativeAck @ 0x1400AE550 (TcpTcbProcessCarefulCumulativeAck.c)
 *     TcpProcessFastDatagramBatch @ 0x1400B0B10 (TcpProcessFastDatagramBatch.c)
 *     TcpDequeueTcbSend @ 0x1400B2C70 (TcpDequeueTcbSend.c)
 *     TcpProcessExpiredTcbTimers @ 0x1400B6E40 (TcpProcessExpiredTcbTimers.c)
 *     TcpRtoTimeout @ 0x1400B79E0 (TcpRtoTimeout.c)
 *     TcpTcbChangeFastopenState @ 0x1400B9D90 (TcpTcbChangeFastopenState.c)
 *     NdkpiReject @ 0x1401A9950 (NdkpiReject.c)
 *     ndkpiRequestCompletionCore @ 0x1401A9F0C (ndkpiRequestCompletionCore.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C200 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0pqq_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, __int64 a4, ...)
{
  _BYTE v5[16]; // [rsp+30h] [rbp-50h] BYREF
  __int64 *v6; // [rsp+40h] [rbp-40h]
  __int64 v7; // [rsp+48h] [rbp-38h]
  va_list v8; // [rsp+50h] [rbp-30h]
  __int64 v9; // [rsp+58h] [rbp-28h]
  va_list v10; // [rsp+60h] [rbp-20h]
  __int64 v11; // [rsp+68h] [rbp-18h]
  __int64 v12; // [rsp+A8h] [rbp+28h] BYREF
  __int64 v13; // [rsp+B0h] [rbp+30h] BYREF
  va_list va; // [rsp+B0h] [rbp+30h]
  va_list va1; // [rsp+B8h] [rbp+38h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v13 = va_arg(va1, _QWORD);
  v12 = a4;
  v7 = 8LL;
  v9 = 4LL;
  v6 = &v12;
  va_copy(v8, va);
  va_copy(v10, va1);
  v11 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 4u, (PEVENT_DATA_DESCRIPTOR)v5);
}
