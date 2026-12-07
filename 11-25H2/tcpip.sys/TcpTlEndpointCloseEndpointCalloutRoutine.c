/*
 * XREFs of TcpTlEndpointCloseEndpointCalloutRoutine
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     McTemplateK0pqbr1q_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpCloseEndpointWorkQueueRoutine
 */

void __fastcall TcpTlEndpointCloseEndpointCalloutRoutine(__int64 *Parameter)
{
  __int64 v1; // rbx
  _QWORD *v3; // rdi
  KIRQL v4; // al
  int v5; // edx
  KIRQL v6; // bp
  int v7; // edx
  ADDRESS_FAMILY v8; // r14
  USHORT v9; // r9
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // r8
  _KPROCESS *v13; // rcx
  int v14; // [rsp+20h] [rbp-58h]
  GUID v15; // [rsp+40h] [rbp-38h] BYREF

  v1 = *Parameter;
  v3 = (_QWORD *)Parameter[1];
  if ( (*(_BYTE *)(*Parameter + 204) & 4) != 0 )
  {
    v13 = *(_KPROCESS **)(v1 + 40);
    *(_DWORD *)v15.Data4 = 0;
    *(_QWORD *)&v15.Data1 = (unsigned int)PsGetProcessId(v13);
    NetioNcmNotificationChannelContextRequest((__int64)&v15, 0LL, 3LL);
  }
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v1);
  v5 = *(_DWORD *)(v1 + 16);
  v6 = v4;
  *(_DWORD *)(v1 + 16) = v5 | 0x20;
  if ( dword_140229424 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
  {
    v7 = v5 & 8;
    if ( v7 )
    {
      v8 = 23;
    }
    else
    {
      v8 = *(_WORD *)(*(_QWORD *)(v1 + 32) + 24LL);
    }
    v9 = *(_WORD *)(v1 + 114);
    v10 = *(_QWORD *)(v1 + 96);
    v11 = *(_QWORD *)(v1 + 32);
    *(_QWORD *)v15.Data4 = 0LL;
    *(_QWORD *)&v15.Data1 = v1;
    InetFormatLocalSockAddrAtDispatchLevel(v11, v7 != 0, v10, v9);
    v14 = SOCKADDR_SIZE(v8);
    McTemplateK0pqbr1q_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_CLOSE_ENDPOINT_V1, &v15, v1, v14, v12, 0);
  }
  if ( v3 )
  {
    *(_QWORD *)(v1 + 152) = *v3;
    *(_QWORD *)(v1 + 160) = v3[1];
  }
  else
  {
    *(_QWORD *)(v1 + 152) = 0LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)v1, v6);
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue((__int64)&TcpCloseEndpointWorkQueue, v1 + 144);
  }
  else
  {
    *(_QWORD *)(v1 + 144) = 0LL;
    TcpCloseEndpointWorkQueueRoutine(v1 + 144);
  }
  *((_DWORD *)Parameter + 4) = 259;
}
