/*
 * XREFs of TcpInspectBindEndpoint @ 0x140081420
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1400804D0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1400ECF1C (TcpAcquireAndInspectWildcardPort.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     WfpAleAuthorizePort @ 0x14004CD74 (WfpAleAuthorizePort.c)
 *     QimInspectBindEndpoint @ 0x14004CF00 (QimInspectBindEndpoint.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x14007B430 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D9D0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpRecentFailureTrace @ 0x1400EB040 (TcpRecentFailureTrace.c)
 *     McTemplateK0pqbr1q_EtwWriteTransfer @ 0x140114160 (McTemplateK0pqbr1q_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall TcpInspectBindEndpoint(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  __int16 v7; // bp
  __int64 v8; // rsi
  __int16 v9; // di
  int v10; // eax
  int v11; // edi
  KIRQL v13; // r14
  char *v14; // rbp
  ADDRESS_FAMILY v15; // cx
  UCHAR v16; // al
  int v17; // esi
  int v18; // [rsp+20h] [rbp-68h]
  __int64 v19; // [rsp+28h] [rbp-60h]
  __int64 v20; // [rsp+30h] [rbp-58h]
  __int64 v21; // [rsp+38h] [rbp-50h]
  __int128 v22; // [rsp+40h] [rbp-48h] BYREF

  v3 = *(_QWORD *)(a2 + 80);
  if ( !v3 )
    return 0LL;
  v7 = *(_WORD *)(a2 + 114);
  v8 = *(_QWORD *)(a2 + 96);
  v9 = *(_WORD *)(a2 + 112);
  QimInspectBindEndpoint(v3, v9, v7);
  v10 = WfpAleAuthorizePort(v3, v8, v7, v9, v18, a1, a3, a2);
  v11 = v10;
  if ( dword_140229424 && (byte_1402338AC & 8) != 0 )
  {
    LODWORD(v21) = v10;
    LODWORD(v20) = v10 >= 0;
    LODWORD(v19) = 9;
    v22 = (unsigned __int64)a2;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&INET_INSPECT,
      (__int64)&v22,
      a2,
      v3,
      v19,
      v20,
      v21);
  }
  if ( v11 < 0 )
  {
    v13 = KfRaiseIrql(2u);
    v14 = InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)(a2 + 32),
            (*(_DWORD *)(a2 + 16) & 8) != 0,
            *(_QWORD *)(a2 + 96),
            *(unsigned __int16 *)(a2 + 114));
    if ( (*(_DWORD *)(a2 + 16) & 8) != 0 )
      v15 = 23;
    else
      v15 = *(_WORD *)(*(_QWORD *)(a2 + 32) + 24LL);
    v16 = SOCKADDR_SIZE(v15);
    v17 = v16;
    TcpRecentFailureTrace(v16, v14, 0LL, 0LL, *(_QWORD *)(a2 + 40), v11, 0, 1);
    if ( dword_140229424 )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
      {
        v22 = (unsigned __int64)a2;
        McTemplateK0pqbr1q_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_BIND_ENDPOINT_INSPECTION_FAILURE_V1,
          (unsigned int)&v22,
          a2,
          v17,
          (__int64)v14,
          v11);
      }
    }
    KeLowerIrql(v13);
  }
  return (unsigned int)v11;
}
