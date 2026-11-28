/*
 * XREFs of WPP_SF_qDD @ 0x1400A7384
 * Callers:
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     TcpInspectReceive @ 0x14002BF70 (TcpInspectReceive.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x140098D84 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpContinueProbeTcbSend @ 0x1400A3860 (TcpContinueProbeTcbSend.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1400A6F80 (TcpAdvanceTcbRcvWnd.c)
 *     TcpBwStopOutboundEstimation @ 0x1400A7E50 (TcpBwStopOutboundEstimation.c)
 *     TcpBwStartInboundEstimation @ 0x1400A7FB0 (TcpBwStartInboundEstimation.c)
 *     TcpBwStartOutboundEstimation @ 0x1400A8080 (TcpBwStartOutboundEstimation.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1400AD488 (TcpContinueSpuriousRtoDetection.c)
 *     TcpProcessFastDatagramBatch @ 0x1400B0B10 (TcpProcessFastDatagramBatch.c)
 *     TcpBwNotifyReceive @ 0x1400B1CE0 (TcpBwNotifyReceive.c)
 *     TcpBwUpdateEre @ 0x1400B2090 (TcpBwUpdateEre.c)
 *     TcpBwUpdateCwndEstimate @ 0x1400B2A70 (TcpBwUpdateCwndEstimate.c)
 *     TcpDequeueTcbSend @ 0x1400B2C70 (TcpDequeueTcbSend.c)
 *     TcpBwStopInboundEstimation @ 0x14011E34C (TcpBwStopInboundEstimation.c)
 *     CcmClientEcnEcho @ 0x14013F1C0 (CcmClientEcnEcho.c)
 *     IPSecUnplumbHw @ 0x14026E800 (IPSecUnplumbHw.c)
 *     IPSecTraceIPSecSa @ 0x14026FAFC (IPSecTraceIPSecSa.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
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
