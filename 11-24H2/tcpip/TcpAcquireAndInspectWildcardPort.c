/*
 * XREFs of TcpAcquireAndInspectWildcardPort @ 0x1400ED01C
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1400ECCE0 (TcpResolveConnectRequestToPorts.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x140023390 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D990 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     RhAppendHistory @ 0x140081300 (RhAppendHistory.c)
 *     TcpInspectBindEndpoint @ 0x1400813E0 (TcpInspectBindEndpoint.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x140085638 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     _InetDereferenceAf @ 0x14008EF80 (_InetDereferenceAf.c)
 *     McTemplateK0pqbr1q_EtwWriteTransfer @ 0x140113EC0 (McTemplateK0pqbr1q_EtwWriteTransfer.c)
 *     InetTraceFailDataCore @ 0x14012348C (InetTraceFailDataCore.c)
 *     TcpSelectWildcardPort @ 0x14014F648 (TcpSelectWildcardPort.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall TcpAcquireAndInspectWildcardPort(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v3; // rbx
  _WORD *v4; // rcx
  __int64 v5; // r9
  ADDRESS_FAMILY v6; // r15
  __int64 v7; // rax
  unsigned __int16 v8; // di
  int v9; // edi
  __int64 v10; // rdx
  _QWORD *v11; // r14
  KIRQL v12; // si
  __int64 v13; // r9
  bool v14; // zf
  __int64 v15; // r8
  __int64 v16; // rcx
  UCHAR v17; // al
  __int64 v18; // r8
  __int16 v19; // cx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-50h]
  __int64 v22; // [rsp+28h] [rbp-48h]
  __int16 v23; // [rsp+40h] [rbp-30h] BYREF
  _QWORD *v24; // [rsp+48h] [rbp-28h] BYREF
  GUID v25; // [rsp+50h] [rbp-20h] BYREF

  v1 = *(_QWORD *)(a1 + 680);
  v24 = 0LL;
  v23 = 0;
  v3 = *(_QWORD *)(v1 + 64);
  v4 = (_WORD *)(v1 + 184);
  v5 = *(_QWORD *)(a1 + 24);
  v6 = 23;
  v7 = 4LL;
  if ( *(_WORD *)(v1 + 184) != 23 )
    v7 = 2LL;
  *(_QWORD *)&v25.Data1 = &v4[v7];
  v8 = *(_WORD *)(v1 + 186);
  if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
              (__int64)&TcpInetTransport,
              *(_QWORD *)(v1 + 256),
              *(_WORD *)(a1 + 818),
              v5,
              (*(_DWORD *)(a1 + 120) & 8) != 0,
              v4,
              &v24,
              &v25) >= 0 )
  {
    KeWaitForSingleObject((PVOID)(v3 + 256), Executive, 0, 0, 0LL);
    v10 = _InterlockedIncrement64((volatile signed __int64 *)(v3 + 8));
    if ( v10 <= 1 )
      KeBugCheck(0x1Cu);
    if ( EndpointReferenceHistory )
      RhAppendHistory((unsigned int *)EndpointReferenceHistory, v10, v3);
    v11 = v24;
    v9 = TcpSelectWildcardPort(
           **(_QWORD **)(a1 + 32),
           v25.Data1,
           v8,
           (_DWORD)v24,
           *(_QWORD *)(v3 + 80),
           (__int64)&v23,
           a1);
    if ( v11 != *(_QWORD **)(a1 + 24) )
      InetDereferenceAf(v11);
    if ( v9 >= 0 )
    {
      v19 = v23;
      *(_WORD *)(v3 + 114) = v23;
      if ( dword_140229424 && (byte_1402339C6 & 0x10) != 0 )
      {
        LODWORD(v22) = 0;
        LOWORD(Timeout) = __ROR2__(v19, 8);
        *(_QWORD *)v25.Data4 = 0LL;
        *(_QWORD *)&v25.Data1 = v3;
        McTemplateK0phqp_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_ACQUIRE_PORT,
          &v25,
          v3,
          Timeout,
          v22,
          0LL);
      }
      return (unsigned int)TcpInspectBindEndpoint((__int64)TcpDeferredPortSelectionInspectComplete, v3, a1);
    }
    else
    {
      if ( qword_1402335C0 )
        InetTraceFailDataCore(&TcpInetTransport, 1553LL, (unsigned int)v9);
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
      {
        v12 = KfRaiseIrql(2u);
        if ( dword_140229424 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
        {
          if ( (*(_DWORD *)(v3 + 16) & 8) == 0 )
            v6 = *(_WORD *)(*(_QWORD *)(v3 + 32) + 24LL);
          v13 = *(unsigned __int16 *)(v3 + 114);
          v14 = (*(_DWORD *)(v3 + 16) & 8) == 0;
          v15 = *(_QWORD *)(v3 + 96);
          v16 = *(_QWORD *)(v3 + 32);
          *(_QWORD *)v25.Data4 = 0LL;
          *(_QWORD *)&v25.Data1 = v3;
          InetFormatLocalSockAddrAtDispatchLevel(v16, !v14, v15, v13);
          v17 = SOCKADDR_SIZE(v6);
          McTemplateK0pqbr1q_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_BIND_ENDPOINT_PORT_FAILURE_V1,
            (unsigned int)&v25,
            v3,
            v17,
            v18,
            v9);
        }
        KeLowerIrql(v12);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741305;
  }
  return (unsigned int)v9;
}
