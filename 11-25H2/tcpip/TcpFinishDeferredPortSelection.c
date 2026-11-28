/*
 * XREFs of TcpFinishDeferredPortSelection @ 0x14012FA04
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1400ECBE0 (TcpResolveConnectRequestToPorts.c)
 *     TcpDeferredPortSelectionInspectComplete @ 0x14014E9B0 (TcpDeferredPortSelectionInspectComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D9D0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     RhAppendHistory @ 0x140081340 (RhAppendHistory.c)
 *     TcpCleanupEndpoint @ 0x14008E770 (TcpCleanupEndpoint.c)
 *     McTemplateK0pqbr1q_EtwWriteTransfer @ 0x140114160 (McTemplateK0pqbr1q_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

void __fastcall TcpFinishDeferredPortSelection(int a1, __int64 a2)
{
  KIRQL v3; // si
  int v4; // ecx
  ADDRESS_FAMILY v5; // di
  __int64 v6; // r9
  bool v7; // zf
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdi
  int v12; // [rsp+20h] [rbp-48h]
  GUID v13; // [rsp+40h] [rbp-28h] BYREF

  if ( a1 >= 0 )
  {
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a2);
    if ( dword_140229424 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      v4 = *(_DWORD *)(a2 + 16) & 8;
      if ( v4 )
        v5 = 23;
      else
        v5 = *(_WORD *)(*(_QWORD *)(a2 + 32) + 24LL);
      *(_QWORD *)v13.Data4 = 0LL;
      v6 = *(unsigned __int16 *)(a2 + 114);
      v7 = v4 == 0;
      v8 = *(_QWORD *)(a2 + 96);
      v9 = *(_QWORD *)(a2 + 32);
      *(_QWORD *)&v13.Data1 = a2;
      InetFormatLocalSockAddrAtDispatchLevel(v9, !v7, v8, v6);
      v12 = SOCKADDR_SIZE(v5);
      McTemplateK0pqbr1q_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_BIND_ENDPOINT_COMPLETE_V1,
        &v13,
        a2,
        v12,
        v10,
        0);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)a2, v3);
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(a2 + 256), 0, 1, 0);
  v11 = _InterlockedDecrement64((volatile signed __int64 *)(a2 + 8));
  if ( v11 < 0 )
    KeBugCheck(0x1Cu);
  if ( EndpointReferenceHistory )
    RhAppendHistory((unsigned int *)EndpointReferenceHistory, v11, a2);
  if ( !v11 )
    TcpCleanupEndpoint(a2);
}
