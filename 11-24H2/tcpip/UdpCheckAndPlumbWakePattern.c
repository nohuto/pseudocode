/*
 * XREFs of UdpCheckAndPlumbWakePattern @ 0x140083B20
 * Callers:
 *     UdpBindEndpointRequestInspectComplete @ 0x1400815C0 (UdpBindEndpointRequestInspectComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D990 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbr0qp_EtwWriteTransfer @ 0x140117038 (McTemplateK0qbr0qp_EtwWriteTransfer.c)
 *     InetWakeAcquirePort @ 0x1401B4CF0 (InetWakeAcquirePort.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall UdpCheckAndPlumbWakePattern(__int64 a1)
{
  int v1; // eax
  __int64 result; // rax
  __int64 v4; // rax
  __int64 v5; // r9
  char v6; // di
  KIRQL v7; // bp
  int v8; // ecx
  ADDRESS_FAMILY v9; // si
  __int64 v10; // r9
  bool v11; // zf
  __int64 v12; // r8
  __int64 v13; // rcx
  UCHAR v14; // al
  __int64 v15; // rdx
  _QWORD v16[2]; // [rsp+40h] [rbp-28h] BYREF

  v1 = *(_DWORD *)(a1 + 24);
  if ( (v1 & 0x8000) == 0 || (v1 & 2) != 0 )
    return 0LL;
  v4 = *(_QWORD *)(a1 + 104);
  if ( v4 )
    v5 = *(_QWORD *)(v4 + 8);
  else
    LODWORD(v5) = 0;
  result = InetWakeAcquirePort(
             *(unsigned __int16 *)(a1 + 168),
             *(_QWORD *)(a1 + 40),
             *(_QWORD *)(a1 + 112),
             v5,
             (__int64)UdpWakePortPool);
  v6 = result;
  if ( (int)result < 0 )
  {
    v7 = KfRaiseIrql(2u);
    if ( dword_140229424 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
    {
      v8 = *(_DWORD *)(a1 + 24) & 0x20;
      if ( v8 )
        v9 = 23;
      else
        v9 = *(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL);
      v10 = *(unsigned __int16 *)(a1 + 168);
      v11 = v8 == 0;
      v12 = *(_QWORD *)(a1 + 104);
      v13 = *(_QWORD *)(a1 + 40);
      v16[1] = 0LL;
      v16[0] = a1;
      InetFormatLocalSockAddrAtDispatchLevel(v13, !v11, v12, v10);
      v14 = SOCKADDR_SIZE(v9);
      McTemplateK0qbr0qp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&UDP_BIND_ENDPOINT_WAKE_FAILURE,
        (unsigned int)v16,
        v14,
        v15,
        v6,
        a1);
    }
    KeLowerIrql(v7);
    return 3221225626LL;
  }
  return result;
}
