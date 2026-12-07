/*
 * XREFs of InetInspectRespondDatagram
 * Callers:
 *     TcpDiscardReceive
 *     TcpListenerReceive
 *     TcpMatchReceive
 *     TcpTcbReceive
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     WfpInTransportShimV4Discard
 *     WfpInTransportShimV6Discard
 */

__int64 __fastcall InetInspectRespondDatagram(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        __int64 a7,
        unsigned int a8)
{
  unsigned int v10; // ebx
  unsigned int v11; // eax
  unsigned int v12; // eax
  __int64 v14; // [rsp+28h] [rbp-60h]
  __int64 v15; // [rsp+30h] [rbp-58h]
  __int64 v16; // [rsp+38h] [rbp-50h]
  GUID v17; // [rsp+60h] [rbp-28h] BYREF

  v10 = 1;
  v11 = *(_DWORD *)(a7 + 48) - a8;
  if ( a3 == 2 )
  {
    v12 = WfpInTransportShimV4Discard(
            *(_QWORD *)(a7 + 32),
            *(_QWORD *)(a7 + 24),
            6,
            a5,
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
            *(_QWORD *)(a7 + 24),
            6,
            a5,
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
  if ( dword_140229424 && (unk_1402338AC & 8) != 0 )
  {
    *(_QWORD *)&v17.Data1 = a1;
    LODWORD(v16) = 0;
    LODWORD(v15) = v10;
    LODWORD(v14) = 8;
    *(_QWORD *)v17.Data4 = 0LL;
    McTemplateK0ppqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &INET_INSPECT, &v17, a1, a2, v14, v15, v16);
  }
  return v10;
}
