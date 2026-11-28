/*
 * XREFs of InetInspectSocketOption @ 0x14011D960
 * Callers:
 *     TcpSetSockOptTcb @ 0x1400343B0 (TcpSetSockOptTcb.c)
 *     TcpSetSockOptListener @ 0x14003744C (TcpSetSockOptListener.c)
 *     UdpSetSockOptEndpoint @ 0x14007F370 (UdpSetSockOptEndpoint.c)
 *     RawSetSockOptEndpoint @ 0x14008AC70 (RawSetSockOptEndpoint.c)
 *     TcpSetSockOptEndpoint @ 0x14008CE70 (TcpSetSockOptEndpoint.c)
 * Callees:
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x14007B3F0 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     WfpAleProcessSocketOption @ 0x14011DA38 (WfpAleProcessSocketOption.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall InetInspectSocketOption(
        __int64 a1,
        KSPIN_LOCK *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v13; // [rsp+28h] [rbp-50h]
  __int64 v14; // [rsp+30h] [rbp-48h]
  int v15; // [rsp+38h] [rbp-40h]
  _QWORD v16[2]; // [rsp+40h] [rbp-38h] BYREF

  v10 = WfpAleProcessSocketOption(a2, a6, a7, a8);
  v11 = v10;
  if ( dword_140229424 && (byte_1402339CC & 8) != 0 )
  {
    v16[1] = 0LL;
    v15 = v10;
    v16[0] = a1;
    LODWORD(v14) = v10 >= 0;
    LODWORD(v13) = 19;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&INET_INSPECT,
      (__int64)v16,
      a1,
      a2,
      v13,
      v14,
      v15);
  }
  return v11;
}
