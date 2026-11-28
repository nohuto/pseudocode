/*
 * XREFs of TcpTerminateSpuriousRtoDetection @ 0x140116644
 * Callers:
 *     TcpTcbProcessNonCumulativeAck @ 0x1400A06A4 (TcpTcbProcessNonCumulativeAck.c)
 *     TcpTcbCarefulDatagram @ 0x1400A1A68 (TcpTcbCarefulDatagram.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1400AD0C8 (TcpContinueSpuriousRtoDetection.c)
 *     TcpDequeueTcbSend @ 0x1400B28B0 (TcpDequeueTcbSend.c)
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400B54EC (McTemplateK0pq_EtwWriteTransfer.c)
 *     CcmClientSpuriousTimeout @ 0x140116714 (CcmClientSpuriousTimeout.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

char __fastcall TcpTerminateSpuriousRtoDetection(__int64 a1, int a2)
{
  unsigned int v3; // ecx
  int v4; // eax
  char result; // al
  int v6; // eax
  GUID v7; // [rsp+30h] [rbp-28h] BYREF

  v3 = *(_DWORD *)(a1 + 124);
  v4 = (v3 >> 7) & 3;
  if ( v4 != 3 && a2 != 3 && v4 == a2 )
    *(_DWORD *)(a1 + 124) = v3 ^ ((unsigned __int16)v3 ^ (unsigned __int16)(((unsigned __int16)(v3 >> 7) - 1) << 7)) & 0x180;
  result = CcmClientSpuriousTimeout(a1, 0LL);
  *(_DWORD *)(a1 + 124) &= 0xFFFFFE7F;
  if ( dword_140229424 )
  {
    if ( !TcpipTraceFiltersExist || (result = *(_BYTE *)(a1 + 804), result < 0) )
    {
      if ( (byte_1402339C3 & 2) != 0 )
      {
        v6 = *(_DWORD *)(a1 + 140);
        *(_QWORD *)v7.Data4 = 0LL;
        *(_QWORD *)&v7.Data1 = a1;
        return McTemplateK0pq_EtwWriteTransfer(
                 MICROSOFT_TCPIP_PROVIDER_Context,
                 &TCP_SPURIOUS_RTO_DETECTION_END,
                 &v7,
                 a1,
                 v6);
      }
    }
  }
  return result;
}
