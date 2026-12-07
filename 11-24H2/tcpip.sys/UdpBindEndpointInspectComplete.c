/*
 * XREFs of UdpBindEndpointInspectComplete
 * Callers:
 *     UdpBindEndpointRequestInspectComplete
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _InetDereferenceAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetGetCompartmentContext
 *     InetReleasePort
 *     IppDereferenceLocalAddress
 *     IppDereferenceNlClient
 *     McTemplateK0qbr0qpqx_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     UdpCheckAndDeplumbWakePattern
 *     UdpDereferenceEndpoint
 */

void __fastcall UdpBindEndpointInspectComplete(_QWORD *P, int a2)
{
  __int64 v2; // rbx
  char v4; // di
  __int16 v6; // si
  int v7; // ecx
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rax
  PIO_WORKITEM *v11; // rcx
  __int64 v12; // rax
  __int64 (__fastcall *v13)(); // rax
  __int64 v14; // rcx
  KIRQL v15; // r12
  int v16; // r15d
  ADDRESS_FAMILY v17; // r13
  unsigned __int8 ProcessId; // al
  _KPROCESS *v19; // rcx
  char v20; // si
  char ProcessStartKey; // di
  UCHAR v22; // al
  __int64 v23; // rdx
  PERESOURCE *CompartmentContext; // rax
  int v25; // [rsp+28h] [rbp-C0h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-98h] BYREF
  PIO_WORKITEM *v27; // [rsp+68h] [rbp-80h] BYREF
  __int128 v28; // [rsp+70h] [rbp-78h]
  __int64 v29; // [rsp+80h] [rbp-68h]
  __int128 v30; // [rsp+88h] [rbp-60h]
  GUID v31; // [rsp+98h] [rbp-50h] BYREF

  v2 = P[1];
  v4 = 0;
  v6 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2, &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
  {
    ;
  }
  if ( a2 < 0 )
  {
    v7 = *(_DWORD *)(v2 + 24);
    if ( (v7 & 1) != 0 )
    {
      v6 = *(_WORD *)(v2 + 168);
      v4 = 1;
      v7 &= ~1u;
    }
    v8 = *(_QWORD *)(v2 + 40);
    *(_DWORD *)(v2 + 24) = v7 & 0xFFFFFFDF;
    *(_QWORD *)(v2 + 112) = v8;
    *(_QWORD *)(v2 + 104) = 0LL;
    *(_WORD *)(v2 + 174) = 0;
    *(_WORD *)(v2 + 168) = 0;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 328), 0, 1, 0);
    if ( v4 )
    {
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, **(_DWORD **)(v2 + 80));
      InetReleasePort(*CompartmentContext, v6, v2 + 120, 0LL);
      UdpCheckAndDeplumbWakePattern(v2);
    }
  }
  else
  {
    P[5] = *(_QWORD *)(v2 + 40);
    P[4] = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      v15 = KfRaiseIrql(2u);
      if ( dword_140229424 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        v16 = *(_DWORD *)(v2 + 24) & 0x20;
        if ( v16 )
        {
          v17 = 23;
        }
        else
        {
          v17 = *(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL);
        }
        ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 48));
        v19 = *(_KPROCESS **)(v2 + 48);
        v20 = ProcessId;
        *(_QWORD *)v31.Data4 = 0LL;
        *(_QWORD *)&v31.Data1 = v2;
        ProcessStartKey = PsGetProcessStartKey(v19);
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(v2 + 40),
          v16 != 0,
          *(_QWORD *)(v2 + 104),
          *(_WORD *)(v2 + 168));
        v22 = SOCKADDR_SIZE(v17);
        McTemplateK0qbr0qpqx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          v23,
          &v31,
          v22,
          v23,
          v25,
          v2,
          v20,
          ProcessStartKey);
      }
      KeLowerIrql(v15);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 328), 0, 1, 0);
  }
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))P[2])(P[3], (unsigned int)a2, 0LL);
  v9 = P[4];
  if ( v9 )
  {
    v10 = P[5];
    v29 = P[4];
    v28 = 0LL;
    v11 = *(PIO_WORKITEM **)(v10 + 40);
    v12 = *(_QWORD *)(v10 + 48);
    v30 = 0LL;
    v27 = v11;
    v13 = *(__int64 (__fastcall **)())(v12 + 152);
    if ( v13 == IpNlpDereferenceLocalAddress )
    {
      IppDereferenceNlClient(v11);
      IppDereferenceLocalAddress(v9);
    }
    else
    {
      ((void (__fastcall *)(PIO_WORKITEM **))v13)(&v27);
    }
  }
  v14 = P[5];
  if ( v14 && v14 != *(_QWORD *)(v2 + 40) )
  {
    InetDereferenceAf(v14);
  }
  UdpDereferenceEndpoint(P[1]);
  ExFreePoolWithTag(P, 'WEdU');
}
