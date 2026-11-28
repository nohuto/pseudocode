/*
 * XREFs of TcpipTraceActivityIDStart @ 0x14008A6F0
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x140036264 (TcpCreateTimeWaitTcb.c)
 *     UdpCreateEndpoint @ 0x14008A2E8 (UdpCreateEndpoint.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E29DC (TcpCreateAndAcceptTcb.c)
 *     TcpCreateAndConnectTcb @ 0x1400E374C (TcpCreateAndConnectTcb.c)
 *     TcpCreateEndpoint @ 0x1400F2BAC (TcpCreateEndpoint.c)
 *     TcpCreateListener @ 0x14011C698 (TcpCreateListener.c)
 *     TcpCreateSynTcb @ 0x140151320 (TcpCreateSynTcb.c)
 * Callees:
 *     EtwEx_tidActivityInfo @ 0x140111868 (EtwEx_tidActivityInfo.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall TcpipTraceActivityIDStart(__int64 a1)
{
  __int64 result; // rax
  _QWORD v2[2]; // [rsp+30h] [rbp-28h] BYREF

  result = (unsigned int)Microsoft_Windows_Networking_CorrelationEnabled;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v2[1] = 0LL;
    v2[0] = a1;
    return EtwEx_tidActivityInfo(a1, &ActivityStart, v2);
  }
  return result;
}
