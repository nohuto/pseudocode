/*
 * XREFs of TcpCloseEndpoint
 * Callers:
 *     TcpCreateEndpoint
 *     TcpCreateEndpointWorkQueueRoutine
 *     TcpCreateListener
 *     TcpCreateListenerInspectComplete
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     McTemplateK0pqbr1q_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpCloseEndpointWorkQueueRoutine
 */

void __fastcall TcpCloseEndpoint(PKSPIN_LOCK SpinLock, KSPIN_LOCK *a2)
{
  KIRQL v4; // al
  int v5; // edx
  KIRQL v6; // si
  int v7; // edx
  ADDRESS_FAMILY v8; // bp
  USHORT v9; // r9
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // r8
  _KPROCESS *v13; // rcx
  int v14; // [rsp+20h] [rbp-58h]
  GUID v15; // [rsp+40h] [rbp-38h] BYREF

  if ( (*((_BYTE *)SpinLock + 204) & 4) != 0 )
  {
    v13 = (_KPROCESS *)SpinLock[5];
    *(_DWORD *)v15.Data4 = 0;
    *(_QWORD *)&v15.Data1 = (unsigned int)PsGetProcessId(v13);
    NetioNcmNotificationChannelContextRequest((__int64)&v15, 0LL, 3LL);
  }
  v4 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v5 = *((_DWORD *)SpinLock + 4);
  v6 = v4;
  *((_DWORD *)SpinLock + 4) = v5 | 0x20;
  if ( dword_140229424 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
  {
    v7 = v5 & 8;
    if ( v7 )
    {
      v8 = 23;
    }
    else
    {
      v8 = *(_WORD *)(SpinLock[4] + 24);
    }
    v9 = *((_WORD *)SpinLock + 57);
    v10 = SpinLock[12];
    v11 = SpinLock[4];
    *(_QWORD *)v15.Data4 = 0LL;
    *(_QWORD *)&v15.Data1 = SpinLock;
    InetFormatLocalSockAddrAtDispatchLevel(v11, v7 != 0, v10, v9);
    v14 = SOCKADDR_SIZE(v8);
    McTemplateK0pqbr1q_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CLOSE_ENDPOINT_V1,
      &v15,
      SpinLock,
      v14,
      v12,
      0);
  }
  if ( a2 )
  {
    SpinLock[19] = *a2;
    SpinLock[20] = a2[1];
  }
  else
  {
    SpinLock[19] = 0LL;
  }
  KeReleaseSpinLock(SpinLock, v6);
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue((__int64)&TcpCloseEndpointWorkQueue, (__int64)(SpinLock + 18));
  }
  else
  {
    SpinLock[18] = 0LL;
    TcpCloseEndpointWorkQueueRoutine((__int64)(SpinLock + 18));
  }
}
