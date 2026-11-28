/*
 * XREFs of UdpBindEndpointInspectComplete @ 0x140082AA0
 * Callers:
 *     UdpBindEndpointRequestInspectComplete @ 0x1400815C0 (UdpBindEndpointRequestInspectComplete.c)
 * Callees:
 *     IppDereferenceNlClient @ 0x140009BB0 (IppDereferenceNlClient.c)
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     InetGetCompartmentContext @ 0x140060780 (InetGetCompartmentContext.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D990 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     UdpDereferenceEndpoint @ 0x140083360 (UdpDereferenceEndpoint.c)
 *     UdpCheckAndDeplumbWakePattern @ 0x14008339C (UdpCheckAndDeplumbWakePattern.c)
 *     InetReleasePort @ 0x140084E04 (InetReleasePort.c)
 *     _InetDereferenceAf @ 0x14008EF80 (_InetDereferenceAf.c)
 *     McTemplateK0qbr0qpqx_EtwWriteTransfer @ 0x140119AD4 (McTemplateK0qbr0qpqx_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall UdpBindEndpointInspectComplete(_QWORD *P, int a2)
{
  __int64 v2; // rbx
  char v4; // di
  int v6; // ecx
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rax
  PIO_WORKITEM *v10; // rcx
  __int64 v11; // rax
  __int64 (__fastcall *v12)(); // rax
  __int64 v13; // rcx
  KIRQL v14; // r12
  int v15; // r15d
  ADDRESS_FAMILY v16; // r13
  __int64 v17; // rcx
  UCHAR v18; // al
  __int64 v19; // rdx
  PERESOURCE *CompartmentContext; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-98h] BYREF
  PIO_WORKITEM *v22; // [rsp+68h] [rbp-80h] BYREF
  __int128 v23; // [rsp+70h] [rbp-78h]
  __int64 v24; // [rsp+80h] [rbp-68h]
  __int128 v25; // [rsp+88h] [rbp-60h]
  _QWORD v26[2]; // [rsp+98h] [rbp-50h] BYREF

  v2 = P[1];
  v4 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2, &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
    ;
  if ( a2 < 0 )
  {
    v6 = *(_DWORD *)(v2 + 24);
    if ( (v6 & 1) != 0 )
    {
      v4 = 1;
      v6 &= ~1u;
    }
    v7 = *(_QWORD *)(v2 + 40);
    *(_DWORD *)(v2 + 24) = v6 & 0xFFFFFFDF;
    *(_QWORD *)(v2 + 112) = v7;
    *(_QWORD *)(v2 + 104) = 0LL;
    *(_WORD *)(v2 + 174) = 0;
    *(_WORD *)(v2 + 168) = 0;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 328), 0, 1, 0);
    if ( v4 )
    {
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, **(_DWORD **)(v2 + 80));
      InetReleasePort(*CompartmentContext);
      UdpCheckAndDeplumbWakePattern(v2);
    }
  }
  else
  {
    P[5] = *(_QWORD *)(v2 + 40);
    P[4] = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      v14 = KfRaiseIrql(2u);
      if ( dword_140229424 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        v15 = *(_DWORD *)(v2 + 24) & 0x20;
        if ( v15 )
          v16 = 23;
        else
          v16 = *(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL);
        PsGetProcessId(*(PEPROCESS *)(v2 + 48));
        v17 = *(_QWORD *)(v2 + 48);
        v26[1] = 0LL;
        v26[0] = v2;
        PsGetProcessStartKey(v17);
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(v2 + 40),
          v15 != 0,
          *(_QWORD *)(v2 + 104),
          *(unsigned __int16 *)(v2 + 168));
        v18 = SOCKADDR_SIZE(v16);
        McTemplateK0qbr0qpqx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v19,
          (unsigned int)v26,
          v18,
          v19);
      }
      KeLowerIrql(v14);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 328), 0, 1, 0);
  }
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))P[2])(P[3], (unsigned int)a2, 0LL);
  v8 = P[4];
  if ( v8 )
  {
    v9 = P[5];
    v24 = P[4];
    v23 = 0LL;
    v10 = *(PIO_WORKITEM **)(v9 + 40);
    v11 = *(_QWORD *)(v9 + 48);
    v25 = 0LL;
    v22 = v10;
    v12 = *(__int64 (__fastcall **)())(v11 + 152);
    if ( v12 == IpNlpDereferenceLocalAddress )
    {
      IppDereferenceNlClient(v10);
      IppDereferenceLocalAddress(v8);
    }
    else
    {
      ((void (__fastcall *)(PIO_WORKITEM **))v12)(&v22);
    }
  }
  v13 = P[5];
  if ( v13 && v13 != *(_QWORD *)(v2 + 40) )
    InetDereferenceAf(v13);
  UdpDereferenceEndpoint(P[1]);
  ExFreePoolWithTag(P, 0x57456455u);
}
