/*
 * XREFs of TcpCheckAndPlumbWakePattern
 * Callers:
 *     TcpBindEndpointRequestInspectComplete
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetWakeAcquirePort
 *     McTemplateK0pqbr1q_EtwWriteTransfer
 *     SOCKADDR_SIZE
 */

__int64 __fastcall TcpCheckAndPlumbWakePattern(__int64 a1)
{
  int v1; // edi
  __int64 v4; // rax
  unsigned int **v5; // r9
  KIRQL v6; // bp
  int v7; // ecx
  ADDRESS_FAMILY v8; // si
  USHORT v9; // r9
  bool v10; // zf
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // [rsp+20h] [rbp-48h]
  GUID v15; // [rsp+40h] [rbp-28h] BYREF

  v1 = 0;
  if ( (*(_BYTE *)(a1 + 205) & 2) != 0 && (*(_DWORD *)(a1 + 16) & 4) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 96);
    v5 = v4 ? *(unsigned int ***)(v4 + 8) : 0LL;
    v1 = InetWakeAcquirePort(
           *(_WORD *)(a1 + 114),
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
        {
          v8 = 23;
        }
        else
        {
          v8 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 24LL);
        }
        *(_QWORD *)v15.Data4 = 0LL;
        v9 = *(_WORD *)(a1 + 114);
        v10 = v7 == 0;
        v11 = *(_QWORD *)(a1 + 96);
        v12 = *(_QWORD *)(a1 + 32);
        *(_QWORD *)&v15.Data1 = a1;
        InetFormatLocalSockAddrAtDispatchLevel(v12, !v10, v11, v9);
        LODWORD(v14) = SOCKADDR_SIZE(v8);
        McTemplateK0pqbr1q_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_BIND_ENDPOINT_WAKE_FAILURE_V1,
          &v15,
          a1,
          v14,
          v13,
          v1);
      }
      KeLowerIrql(v6);
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v1;
}
