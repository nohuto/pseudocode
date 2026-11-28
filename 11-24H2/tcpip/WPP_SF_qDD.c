/*
 * XREFs of WPP_SF_qDD @ 0x1400A6FC4
 * Callers:
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     TcpInspectReceive @ 0x14002BF70 (TcpInspectReceive.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1400989C4 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpContinueProbeTcbSend @ 0x1400A34A0 (TcpContinueProbeTcbSend.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1400A6BC0 (TcpAdvanceTcbRcvWnd.c)
 *     TcpBwStopOutboundEstimation @ 0x1400A7A90 (TcpBwStopOutboundEstimation.c)
 *     TcpBwStartInboundEstimation @ 0x1400A7BF0 (TcpBwStartInboundEstimation.c)
 *     TcpBwStartOutboundEstimation @ 0x1400A7CC0 (TcpBwStartOutboundEstimation.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1400AD0C8 (TcpContinueSpuriousRtoDetection.c)
 *     TcpProcessFastDatagramBatch @ 0x1400B0750 (TcpProcessFastDatagramBatch.c)
 *     TcpBwNotifyReceive @ 0x1400B1920 (TcpBwNotifyReceive.c)
 *     TcpBwUpdateEre @ 0x1400B1CD0 (TcpBwUpdateEre.c)
 *     TcpBwUpdateCwndEstimate @ 0x1400B26B0 (TcpBwUpdateCwndEstimate.c)
 *     TcpDequeueTcbSend @ 0x1400B28B0 (TcpDequeueTcbSend.c)
 *     TcpBwStopInboundEstimation @ 0x14011E0AC (TcpBwStopInboundEstimation.c)
 *     CcmClientEcnEcho @ 0x14013F030 (CcmClientEcnEcho.c)
 *     IPSecUnplumbHw @ 0x14026E800 (IPSecUnplumbHw.c)
 *     IPSecTraceIPSecSa @ 0x14026FAFC (IPSecTraceIPSecSa.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 WPP_SF_qDD(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  __int64 v6; // [rsp+90h] [rbp+28h] BYREF
  va_list va1; // [rsp+90h] [rbp+28h]
  va_list va2; // [rsp+98h] [rbp+30h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v6 = va_arg(va2, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           4LL,
           va2,
           4LL,
           0LL);
}
