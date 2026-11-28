/*
 * XREFs of TcpBindEndpointInspectComplete @ 0x140081100
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1400804D0 (TcpBindEndpointRequestInspectComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     InetGetCompartmentContext @ 0x140060800 (InetGetCompartmentContext.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1400619C4 (TcpCheckAndDeplumbWakePattern.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D9D0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     RhAppendHistory @ 0x140081340 (RhAppendHistory.c)
 *     InetReleasePort @ 0x1400851C4 (InetReleasePort.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1400859F8 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     TcpCleanupEndpoint @ 0x14008E770 (TcpCleanupEndpoint.c)
 *     InetDereferenceLocalAddressAf @ 0x14008F2B0 (InetDereferenceLocalAddressAf.c)
 *     _InetDereferenceAf @ 0x14008F340 (_InetDereferenceAf.c)
 *     McTemplateK0pqbr1q_EtwWriteTransfer @ 0x140114160 (McTemplateK0pqbr1q_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall TcpBindEndpointInspectComplete(_QWORD *P, int a2)
{
  __int64 v2; // rbx
  char v5; // bp
  __int16 v6; // r15
  KIRQL v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rbx
  int v12; // ecx
  ADDRESS_FAMILY v13; // r13
  __int64 v14; // r9
  bool v15; // zf
  __int64 v16; // r8
  __int64 v17; // rcx
  UCHAR v18; // al
  __int64 v19; // r8
  PERESOURCE *CompartmentContext; // rax
  _QWORD v21[2]; // [rsp+40h] [rbp-68h] BYREF
  _QWORD v22[2]; // [rsp+50h] [rbp-58h] BYREF

  v2 = P[1];
  v5 = 0;
  v6 = 0;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v2);
  if ( a2 < 0 )
  {
    v12 = *(_DWORD *)(v2 + 16);
    if ( (v12 & 1) != 0 )
    {
      v6 = *(_WORD *)(v2 + 114);
      v5 = 1;
      v12 &= ~1u;
    }
    *(_QWORD *)(v2 + 104) = *(_QWORD *)(v2 + 32);
    *(_DWORD *)(v2 + 16) = v12 & 0xFFFFFFF7;
    *(_QWORD *)(v2 + 96) = 0LL;
    *(_DWORD *)(v2 + 112) = 0;
  }
  else
  {
    P[5] = *(_QWORD *)(v2 + 32);
    P[4] = 0LL;
    if ( dword_140229424 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      if ( (*(_DWORD *)(v2 + 16) & 8) != 0 )
        v13 = 23;
      else
        v13 = *(_WORD *)(*(_QWORD *)(v2 + 32) + 24LL);
      v14 = *(unsigned __int16 *)(v2 + 114);
      v15 = (*(_DWORD *)(v2 + 16) & 8) == 0;
      v16 = *(_QWORD *)(v2 + 96);
      v17 = *(_QWORD *)(v2 + 32);
      v21[1] = 0LL;
      v21[0] = v2;
      InetFormatLocalSockAddrAtDispatchLevel(v17, !v15, v16, v14);
      v18 = SOCKADDR_SIZE(v13);
      McTemplateK0pqbr1q_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_BIND_ENDPOINT_COMPLETE_V1,
        (unsigned int)v21,
        v2,
        v18,
        v19,
        0);
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)v2, v7);
  KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 256), 0, 1, 0);
  if ( v5 )
  {
    _InterlockedDecrement(&TcpBoundEndpointCount);
    CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v2 + 88));
    InetReleasePort(*CompartmentContext);
    if ( dword_140229424 && (byte_1402338A6 & 0x10) != 0 )
    {
      v22[1] = 0LL;
      v22[0] = v2;
      McTemplateK0phqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_RELEASE_PORT,
        (unsigned int)v22,
        v2,
        __ROR2__(v6, 8),
        0,
        0);
    }
    TcpCheckAndDeplumbWakePattern(
      *(_QWORD *)(v2 + 32),
      *(_QWORD *)(v2 + 104),
      *(_QWORD *)(v2 + 96),
      *(_WORD *)(v2 + 114),
      v2 + 168);
  }
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))P[2])(P[3], (unsigned int)a2, 0LL);
  v8 = P[4];
  if ( v8 )
    InetDereferenceLocalAddressAf(P[5], v8);
  v9 = P[5];
  if ( v9 && v9 != *(_QWORD *)(v2 + 32) )
    InetDereferenceAf(v9);
  v10 = P[1];
  v11 = _InterlockedDecrement64((volatile signed __int64 *)(v10 + 8));
  if ( v11 < 0 )
    KeBugCheck(0x1Cu);
  if ( EndpointReferenceHistory )
    RhAppendHistory(EndpointReferenceHistory, (unsigned int)v11, v10);
  if ( !v11 )
    TcpCleanupEndpoint(v10);
  ExFreePoolWithTag(P, 0x57456354u);
}
