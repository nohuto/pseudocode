/*
 * XREFs of TcpTerminateSpuriousRtoDetection
 * Callers:
 *     TcpContinueSpuriousRtoDetection
 *     TcpDequeueTcbSend
 *     TcpTcbCarefulDatagram
 *     TcpTcbProcessNonCumulativeAck
 * Callees:
 *     __security_check_cookie
 *     CcmClientSpuriousTimeout
 *     McTemplateK0pq_EtwWriteTransfer
 */

void __fastcall TcpTerminateSpuriousRtoDetection(__int64 a1, int a2)
{
  unsigned int v3; // ecx
  int v4; // eax
  int v5; // eax
  GUID v6; // [rsp+30h] [rbp-28h] BYREF

  v3 = *(_DWORD *)(a1 + 124);
  v4 = (v3 >> 7) & 3;
  if ( v4 != 3 && a2 != 3 && v4 == a2 )
  {
    *(_DWORD *)(a1 + 124) = v3 ^ ((unsigned __int16)v3 ^ (unsigned __int16)(((unsigned __int16)(v3 >> 7) - 1) << 7)) & 0x180;
  }
  CcmClientSpuriousTimeout(a1, 0);
  *(_DWORD *)(a1 + 124) &= 0xFFFFFE7F;
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_1402339C3 & 2) != 0 )
  {
    v5 = *(_DWORD *)(a1 + 140);
    *(_QWORD *)v6.Data4 = 0LL;
    *(_QWORD *)&v6.Data1 = a1;
    McTemplateK0pq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_SPURIOUS_RTO_DETECTION_END, &v6, a1, v5);
  }
}
