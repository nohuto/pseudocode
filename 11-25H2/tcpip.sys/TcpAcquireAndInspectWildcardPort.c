/*
 * XREFs of TcpAcquireAndInspectWildcardPort
 * Callers:
 *     TcpResolveConnectRequestToPorts
 * Callees:
 *     __security_check_cookie
 *     _InetDereferenceAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetResolveSockAddrToRemoteAddressAndAf
 *     InetTraceFailDataCore
 *     McTemplateK0phqp_EtwWriteTransfer
 *     McTemplateK0pqbr1q_EtwWriteTransfer
 *     RhAppendHistory
 *     SOCKADDR_SIZE
 *     TcpInspectBindEndpoint
 *     TcpSelectWildcardPort
 */

__int64 __fastcall TcpAcquireAndInspectWildcardPort(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v3; // rbx
  SOCKADDR *v4; // rcx
  __int64 v5; // r9
  ADDRESS_FAMILY v6; // r15
  __int64 v7; // rax
  __int16 v8; // di
  int v9; // edi
  __int64 v10; // rdx
  __int64 v11; // r14
  KIRQL v12; // si
  USHORT v13; // r9
  bool v14; // zf
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // r8
  __int16 v18; // cx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-50h]
  __int64 v21; // [rsp+28h] [rbp-48h]
  __int64 v22; // [rsp+30h] [rbp-40h]
  __int16 v23; // [rsp+40h] [rbp-30h] BYREF
  __int64 v24; // [rsp+48h] [rbp-28h] BYREF
  GUID v25; // [rsp+50h] [rbp-20h] BYREF

  v1 = *(_QWORD *)(a1 + 680);
  v24 = 0LL;
  v23 = 0;
  v3 = *(_QWORD *)(v1 + 64);
  v4 = (SOCKADDR *)(v1 + 184);
  v5 = *(_QWORD *)(a1 + 24);
  v6 = 23;
  v7 = 8LL;
  if ( *(_WORD *)(v1 + 184) != 23 )
  {
    v7 = 4LL;
  }
  *(_QWORD *)&v25.Data1 = (char *)v4 + v7;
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
    {
      KeBugCheck(0x1Cu);
    }
    if ( EndpointReferenceHistory )
    {
      RhAppendHistory((__int64)EndpointReferenceHistory, v10, v3);
    }
    v11 = v24;
    v9 = TcpSelectWildcardPort(
           **(_QWORD **)(a1 + 32),
           *(const void **)&v25.Data1,
           v8,
           v24,
           *(_QWORD *)(v3 + 80),
           &v23,
           a1);
    if ( v11 != *(_QWORD *)(a1 + 24) )
    {
      InetDereferenceAf(v11);
    }
    if ( v9 >= 0 )
    {
      v18 = v23;
      *(_WORD *)(v3 + 114) = v23;
      if ( dword_140229424 && (unk_1402338A6 & 0x10) != 0 )
      {
        LODWORD(v21) = 0;
        LOWORD(Timeout) = __ROR2__(v18, 8);
        *(_QWORD *)v25.Data4 = 0LL;
        *(_QWORD *)&v25.Data1 = v3;
        McTemplateK0phqp_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_ACQUIRE_PORT,
          &v25,
          v3,
          Timeout,
          v21,
          0LL);
      }
      return (unsigned int)TcpInspectBindEndpoint((__int64)TcpDeferredPortSelectionInspectComplete, v3, a1);
    }
    else
    {
      if ( qword_1402334A0 )
      {
        InetTraceFailDataCore((__int64)&TcpInetTransport, 0x611u, v9);
      }
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
      {
        v12 = KfRaiseIrql(2u);
        if ( dword_140229424 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
        {
          if ( (*(_DWORD *)(v3 + 16) & 8) == 0 )
          {
            v6 = *(_WORD *)(*(_QWORD *)(v3 + 32) + 24LL);
          }
          v13 = *(_WORD *)(v3 + 114);
          v14 = (*(_DWORD *)(v3 + 16) & 8) == 0;
          v15 = *(_QWORD *)(v3 + 96);
          v16 = *(_QWORD *)(v3 + 32);
          *(_QWORD *)v25.Data4 = 0LL;
          *(_QWORD *)&v25.Data1 = v3;
          InetFormatLocalSockAddrAtDispatchLevel(v16, !v14, v15, v13);
          LODWORD(v22) = v9;
          LODWORD(Timeout) = SOCKADDR_SIZE(v6);
          McTemplateK0pqbr1q_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_BIND_ENDPOINT_PORT_FAILURE_V1,
            &v25,
            v3,
            Timeout,
            v17,
            v22);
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
