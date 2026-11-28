/*
 * XREFs of TcpCloseEndpoint @ 0x14008E410
 * Callers:
 *     TcpCreateListenerInspectComplete @ 0x1400641A0 (TcpCreateListenerInspectComplete.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x140086590 (TcpCreateEndpointWorkQueueRoutine.c)
 *     TcpCreateEndpoint @ 0x1400F2BAC (TcpCreateEndpoint.c)
 *     TcpCreateListener @ 0x14011C698 (TcpCreateListener.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D990 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x14008E5E0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     McTemplateK0pqbr1q_EtwWriteTransfer @ 0x140113EC0 (McTemplateK0pqbr1q_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall TcpCloseEndpoint(_BYTE *SpinLock, KSPIN_LOCK *a2)
{
  KIRQL v4; // al
  int v5; // edx
  KIRQL v6; // si
  int v8; // edx
  ADDRESS_FAMILY v9; // bp
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // rcx
  UCHAR v13; // al
  __int64 v14; // r8
  struct _KPROCESS *v15; // rcx
  unsigned __int64 ProcessId; // [rsp+40h] [rbp-38h] BYREF
  __int64 v17; // [rsp+48h] [rbp-30h]

  if ( (SpinLock[204] & 4) != 0 )
  {
    v15 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 5);
    LODWORD(v17) = 0;
    ProcessId = (unsigned int)PsGetProcessId(v15);
    NetioNcmNotificationChannelContextRequest(&ProcessId, 0LL, 3LL);
  }
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v5 = *((_DWORD *)SpinLock + 4);
  v6 = v4;
  *((_DWORD *)SpinLock + 4) = v5 | 0x20;
  if ( dword_140229424 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
  {
    v8 = v5 & 8;
    if ( v8 )
      v9 = 23;
    else
      v9 = *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL);
    v10 = *((unsigned __int16 *)SpinLock + 57);
    v11 = *((_QWORD *)SpinLock + 12);
    v12 = *((_QWORD *)SpinLock + 4);
    v17 = 0LL;
    ProcessId = (unsigned __int64)SpinLock;
    InetFormatLocalSockAddrAtDispatchLevel(v12, v8 != 0, v11, v10);
    v13 = SOCKADDR_SIZE(v9);
    McTemplateK0pqbr1q_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CLOSE_ENDPOINT_V1,
      (unsigned int)&ProcessId,
      (_DWORD)SpinLock,
      v13,
      v14,
      0);
  }
  if ( a2 )
  {
    *((_QWORD *)SpinLock + 19) = *a2;
    *((_QWORD *)SpinLock + 20) = a2[1];
  }
  else
  {
    *((_QWORD *)SpinLock + 19) = 0LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v6);
  if ( KeGetCurrentIrql() )
    return NetioInsertWorkQueue(&TcpCloseEndpointWorkQueue, SpinLock + 144);
  *((_QWORD *)SpinLock + 18) = 0LL;
  return TcpCloseEndpointWorkQueueRoutine(SpinLock + 144);
}
