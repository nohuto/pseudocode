/*
 * XREFs of TcpBindEndpointInspectComplete
 * Callers:
 *     TcpBindEndpointRequestInspectComplete
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _InetDereferenceAf
 *     InetDereferenceLocalAddressAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetGetCompartmentContext
 *     InetReleasePort
 *     McTemplateK0phqp_EtwWriteTransfer
 *     McTemplateK0pqbr1q_EtwWriteTransfer
 *     RhAppendHistory
 *     SOCKADDR_SIZE
 *     TcpCheckAndDeplumbWakePattern
 *     TcpCleanupEndpoint
 */

void __fastcall TcpBindEndpointInspectComplete(_QWORD *P, int a2)
{
  __int64 v2; // rbx
  char v5; // bp
  __int16 v6; // r15
  __int64 v7; // r12
  KIRQL v8; // r14
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rbx
  int v13; // ecx
  ADDRESS_FAMILY v14; // r13
  USHORT v15; // r9
  bool v16; // zf
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // r8
  PERESOURCE *CompartmentContext; // rax
  __int64 v21; // [rsp+20h] [rbp-88h]
  int v22; // [rsp+20h] [rbp-88h]
  __int64 v23; // [rsp+28h] [rbp-80h]
  GUID v24; // [rsp+40h] [rbp-68h] BYREF
  GUID v25; // [rsp+50h] [rbp-58h] BYREF

  v2 = P[1];
  v5 = 0;
  v6 = 0;
  v7 = 0LL;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v2);
  if ( a2 < 0 )
  {
    v13 = *(_DWORD *)(v2 + 16);
    if ( (v13 & 1) != 0 )
    {
      v6 = *(_WORD *)(v2 + 114);
      v5 = 1;
      v7 = *(_QWORD *)(v2 + 96);
      v13 &= ~1u;
    }
    *(_QWORD *)(v2 + 104) = *(_QWORD *)(v2 + 32);
    *(_DWORD *)(v2 + 16) = v13 & 0xFFFFFFF7;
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
      {
        v14 = 23;
      }
      else
      {
        v14 = *(_WORD *)(*(_QWORD *)(v2 + 32) + 24LL);
      }
      v15 = *(_WORD *)(v2 + 114);
      v16 = (*(_DWORD *)(v2 + 16) & 8) == 0;
      v17 = *(_QWORD *)(v2 + 96);
      v18 = *(_QWORD *)(v2 + 32);
      *(_QWORD *)v24.Data4 = 0LL;
      *(_QWORD *)&v24.Data1 = v2;
      InetFormatLocalSockAddrAtDispatchLevel(v18, !v16, v17, v15);
      v22 = SOCKADDR_SIZE(v14);
      McTemplateK0pqbr1q_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_BIND_ENDPOINT_COMPLETE_V1,
        &v24,
        v2,
        v22,
        v19,
        0);
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)v2, v8);
  KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 256), 0, 1, 0);
  if ( v5 )
  {
    _InterlockedDecrement(&TcpBoundEndpointCount);
    CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v2 + 88));
    InetReleasePort(*CompartmentContext, v6, v2 + 120, v7);
    if ( dword_140229424 && (unk_1402339C6 & 0x10) != 0 )
    {
      LODWORD(v23) = 0;
      LOWORD(v21) = __ROR2__(v6, 8);
      *(_QWORD *)v25.Data4 = 0LL;
      *(_QWORD *)&v25.Data1 = v2;
      McTemplateK0phqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_RELEASE_PORT, &v25, v2, v21, v23, 0LL);
    }
    TcpCheckAndDeplumbWakePattern(
      *(_QWORD *)(v2 + 32),
      *(_QWORD *)(v2 + 104),
      *(_QWORD *)(v2 + 96),
      *(_WORD *)(v2 + 114),
      v2 + 168);
  }
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))P[2])(P[3], (unsigned int)a2, 0LL);
  v9 = P[4];
  if ( v9 )
  {
    InetDereferenceLocalAddressAf(P[5], v9);
  }
  v10 = P[5];
  if ( v10 && v10 != *(_QWORD *)(v2 + 32) )
  {
    InetDereferenceAf(v10);
  }
  v11 = P[1];
  v12 = _InterlockedDecrement64((volatile signed __int64 *)(v11 + 8));
  if ( v12 < 0 )
  {
    KeBugCheck(0x1Cu);
  }
  if ( EndpointReferenceHistory )
  {
    RhAppendHistory((__int64)EndpointReferenceHistory, v12, v11);
  }
  if ( !v12 )
  {
    TcpCleanupEndpoint(v11);
  }
  ExFreePoolWithTag(P, 'WEcT');
}
