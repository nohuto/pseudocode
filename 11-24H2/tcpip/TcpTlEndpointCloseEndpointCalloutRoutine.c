/*
 * XREFs of TcpTlEndpointCloseEndpointCalloutRoutine @ 0x14008DF60
 * Callers:
 *     <none>
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D990 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x14008E5E0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     McTemplateK0pqbr1q_EtwWriteTransfer @ 0x140113EC0 (McTemplateK0pqbr1q_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

void __fastcall TcpTlEndpointCloseEndpointCalloutRoutine(_QWORD *Parameter)
{
  __int64 v1; // rbx
  _QWORD *v3; // rdi
  KIRQL v4; // al
  int v5; // edx
  KIRQL v6; // bp
  int v7; // edx
  ADDRESS_FAMILY v8; // r14
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // rcx
  UCHAR v12; // al
  __int64 v13; // r8
  struct _KPROCESS *v14; // rcx
  __int64 ProcessId; // [rsp+40h] [rbp-38h] BYREF
  __int64 v16; // [rsp+48h] [rbp-30h]

  v1 = *Parameter;
  v3 = (_QWORD *)Parameter[1];
  if ( (*(_BYTE *)(*Parameter + 204LL) & 4) != 0 )
  {
    v14 = *(struct _KPROCESS **)(v1 + 40);
    LODWORD(v16) = 0;
    ProcessId = (unsigned int)PsGetProcessId(v14);
    NetioNcmNotificationChannelContextRequest(&ProcessId, 0LL, 3LL);
  }
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v1);
  v5 = *(_DWORD *)(v1 + 16);
  v6 = v4;
  *(_DWORD *)(v1 + 16) = v5 | 0x20;
  if ( dword_140229424 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
  {
    v7 = v5 & 8;
    if ( v7 )
      v8 = 23;
    else
      v8 = *(_WORD *)(*(_QWORD *)(v1 + 32) + 24LL);
    v9 = *(unsigned __int16 *)(v1 + 114);
    v10 = *(_QWORD *)(v1 + 96);
    v11 = *(_QWORD *)(v1 + 32);
    v16 = 0LL;
    ProcessId = v1;
    InetFormatLocalSockAddrAtDispatchLevel(v11, v7 != 0, v10, v9);
    v12 = SOCKADDR_SIZE(v8);
    McTemplateK0pqbr1q_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CLOSE_ENDPOINT_V1,
      (unsigned int)&ProcessId,
      v1,
      v12,
      v13,
      0);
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
    NetioInsertWorkQueue(&TcpCloseEndpointWorkQueue, v1 + 144);
  }
  else
  {
    *(_QWORD *)(v1 + 144) = 0LL;
    TcpCloseEndpointWorkQueueRoutine(v1 + 144);
  }
  *((_DWORD *)Parameter + 4) = 259;
}
