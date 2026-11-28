/*
 * XREFs of TcpCheckAndPlumbWakePattern @ 0x14008153C
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x140080490 (TcpBindEndpointRequestInspectComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D990 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0pqbr1q_EtwWriteTransfer @ 0x140113EC0 (McTemplateK0pqbr1q_EtwWriteTransfer.c)
 *     InetWakeAcquirePort @ 0x1401B4CF0 (InetWakeAcquirePort.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall TcpCheckAndPlumbWakePattern(__int64 a1)
{
  int v1; // edi
  __int64 v4; // rax
  __int64 v5; // r9
  KIRQL v6; // bp
  int v7; // ecx
  ADDRESS_FAMILY v8; // si
  __int64 v9; // r9
  bool v10; // zf
  __int64 v11; // r8
  __int64 v12; // rcx
  UCHAR v13; // al
  __int64 v14; // r8
  _QWORD v15[2]; // [rsp+40h] [rbp-28h] BYREF

  v1 = 0;
  if ( (*(_BYTE *)(a1 + 205) & 2) != 0 && (*(_DWORD *)(a1 + 16) & 4) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 96);
    if ( v4 )
      v5 = *(_QWORD *)(v4 + 8);
    else
      LODWORD(v5) = 0;
    v1 = InetWakeAcquirePort(
           *(unsigned __int16 *)(a1 + 114),
           *(_QWORD *)(a1 + 32),
           *(_QWORD *)(a1 + 104),
           v5,
           (__int64)TcpWakePortPool);
    if ( v1 < 0 )
    {
      v6 = KfRaiseIrql(2u);
      if ( dword_140229424 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
      {
        v7 = *(_DWORD *)(a1 + 16) & 8;
        if ( v7 )
          v8 = 23;
        else
          v8 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 24LL);
        v15[1] = 0LL;
        v9 = *(unsigned __int16 *)(a1 + 114);
        v10 = v7 == 0;
        v11 = *(_QWORD *)(a1 + 96);
        v12 = *(_QWORD *)(a1 + 32);
        v15[0] = a1;
        InetFormatLocalSockAddrAtDispatchLevel(v12, !v10, v11, v9);
        v13 = SOCKADDR_SIZE(v8);
        McTemplateK0pqbr1q_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_BIND_ENDPOINT_WAKE_FAILURE_V1,
          (unsigned int)v15,
          a1,
          v13,
          v14,
          v1);
      }
      KeLowerIrql(v6);
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v1;
}
