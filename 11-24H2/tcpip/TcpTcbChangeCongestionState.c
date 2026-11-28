/*
 * XREFs of TcpTcbChangeCongestionState @ 0x1400AD018
 * Callers:
 *     TcpEnterLossRecovery @ 0x1400ACDAC (TcpEnterLossRecovery.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1400AD0C8 (TcpContinueSpuriousRtoDetection.c)
 *     TcpTcbProcessCarefulCumulativeAck @ 0x1400AE190 (TcpTcbProcessCarefulCumulativeAck.c)
 *     TcpDequeueTcbSend @ 0x1400B28B0 (TcpDequeueTcbSend.c)
 *     TcpRtoTimeout @ 0x1400B7620 (TcpRtoTimeout.c)
 * Callees:
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400A6564 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall TcpTcbChangeCongestionState(__int64 a1, int a2)
{
  __int64 result; // rax
  int v5; // eax
  int v6; // [rsp+20h] [rbp-38h]
  GUID v8; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_1402339CF & 8) != 0 )
  {
    v5 = (*(_DWORD *)(a1 + 124) >> 18) & 3;
    *(_QWORD *)v8.Data4 = 0LL;
    v6 = v5;
    *(_QWORD *)&v8.Data1 = a1;
    McTemplateK0pqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_CONGESTION_STATE_CHANGE, &v8, a1, v6, a2);
  }
  result = *(unsigned int *)(a1 + 124);
  *(_DWORD *)(a1 + 124) = result ^ (result ^ (a2 << 18)) & 0xC0000;
  return result;
}
