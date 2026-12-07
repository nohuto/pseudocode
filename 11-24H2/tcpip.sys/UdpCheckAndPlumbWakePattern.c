/*
 * XREFs of UdpCheckAndPlumbWakePattern
 * Callers:
 *     UdpBindEndpointRequestInspectComplete
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetWakeAcquirePort
 *     McTemplateK0qbr0qp_EtwWriteTransfer
 *     SOCKADDR_SIZE
 */

__int64 __fastcall UdpCheckAndPlumbWakePattern(__int64 a1)
{
  int v1; // eax
  __int64 result; // rax
  __int64 v4; // rax
  unsigned int **v5; // r9
  char v6; // di
  KIRQL v7; // bp
  int v8; // ecx
  ADDRESS_FAMILY v9; // si
  USHORT v10; // r9
  bool v11; // zf
  __int64 v12; // r8
  __int64 v13; // rcx
  UCHAR v14; // al
  __int64 v15; // rdx
  GUID v16; // [rsp+40h] [rbp-28h] BYREF

  v1 = *(_DWORD *)(a1 + 24);
  if ( (v1 & 0x8000) == 0 || (v1 & 2) != 0 )
  {
    return 0LL;
  }
  v4 = *(_QWORD *)(a1 + 104);
  if ( v4 )
  {
    v5 = *(unsigned int ***)(v4 + 8);
  }
  else
  {
    v5 = 0LL;
  }
  result = InetWakeAcquirePort(
             *(_WORD *)(a1 + 168),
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
      {
        v9 = 23;
      }
      else
      {
        v9 = *(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL);
      }
      v10 = *(_WORD *)(a1 + 168);
      v11 = v8 == 0;
      v12 = *(_QWORD *)(a1 + 104);
      v13 = *(_QWORD *)(a1 + 40);
      *(_QWORD *)v16.Data4 = 0LL;
      *(_QWORD *)&v16.Data1 = a1;
      InetFormatLocalSockAddrAtDispatchLevel(v13, !v11, v12, v10);
      v14 = SOCKADDR_SIZE(v9);
      McTemplateK0qbr0qp_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_BIND_ENDPOINT_WAKE_FAILURE,
        &v16,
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
