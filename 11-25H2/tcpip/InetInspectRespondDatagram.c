/*
 * XREFs of InetInspectRespondDatagram @ 0x140027530
 * Callers:
 *     TcpMatchReceive @ 0x1400278E0 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     TcpDiscardReceive @ 0x1400B9BEC (TcpDiscardReceive.c)
 *     TcpListenerReceive @ 0x1401362F0 (TcpListenerReceive.c)
 * Callees:
 *     WfpInTransportShimV4Discard @ 0x140067600 (WfpInTransportShimV4Discard.c)
 *     WfpInTransportShimV6Discard @ 0x140067FF4 (WfpInTransportShimV6Discard.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x14007B430 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall InetInspectRespondDatagram(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        int a8)
{
  unsigned int v10; // ebx
  int v11; // eax
  unsigned int v12; // eax
  _QWORD v14[2]; // [rsp+60h] [rbp-28h] BYREF

  v10 = 1;
  v11 = *(_DWORD *)(a7 + 48) - a8;
  if ( a3 == 2 )
  {
    v12 = WfpInTransportShimV4Discard(
            *(_QWORD *)(a7 + 32),
            a6,
            *(_BYTE *)(a7 + 16) & 1,
            v11,
            a8,
            *(_QWORD *)(a7 + 56),
            *(_DWORD *)(a7 + 64),
            *(_QWORD *)(a7 + 8),
            4);
    goto LABEL_5;
  }
  if ( a3 == 23 )
  {
    v12 = WfpInTransportShimV6Discard(
            *(_QWORD *)(a7 + 32),
            a6,
            *(_BYTE *)(a7 + 16) & 1,
            v11,
            a8,
            *(_QWORD *)(a7 + 56),
            *(_DWORD *)(a7 + 64),
            *(_QWORD *)(a7 + 8),
            4);
LABEL_5:
    v10 = v12;
  }
  if ( dword_140229424 && (byte_1402338AC & 8) != 0 )
  {
    v14[0] = a1;
    v14[1] = 0LL;
    McTemplateK0ppqqq_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &INET_INSPECT, v14, a1, a2, 8, v10, 0);
  }
  return v10;
}
