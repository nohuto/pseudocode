/*
 * XREFs of TcpTcbChangeCongestionState
 * Callers:
 *     TcpContinueSpuriousRtoDetection
 *     TcpDequeueTcbSend
 *     TcpEnterLossRecovery
 *     TcpRtoTimeout
 *     TcpTcbProcessCarefulCumulativeAck
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqq_EtwWriteTransfer
 */

__int64 __fastcall TcpTcbChangeCongestionState(__int64 a1, int a2)
{
  __int64 result; // rax
  int v5; // eax
  int v6; // [rsp+20h] [rbp-38h]
  GUID v8; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_1402339CF & 8) != 0 )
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
