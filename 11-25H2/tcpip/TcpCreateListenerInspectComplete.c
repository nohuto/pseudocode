/*
 * XREFs of TcpCreateListenerInspectComplete @ 0x1400641E0
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x140063E60 (TcpCreateListenerWorkQueueRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     InetGetCompartmentContext @ 0x140060800 (InetGetCompartmentContext.c)
 *     TcpDereferenceListener @ 0x140062770 (TcpDereferenceListener.c)
 *     TcpMppIsCandidate @ 0x140064510 (TcpMppIsCandidate.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D9D0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     RhAppendHistory @ 0x140081340 (RhAppendHistory.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1400859F8 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     TcpCleanupEndpoint @ 0x14008E770 (TcpCleanupEndpoint.c)
 *     TcpCloseEndpoint @ 0x14008E7D0 (TcpCloseEndpoint.c)
 *     InetReplacePortEndpoint @ 0x1400E20E8 (InetReplacePortEndpoint.c)
 *     TcpCloseListener @ 0x1401026FC (TcpCloseListener.c)
 *     McTemplateK0pqbr1qqqqx_EtwWriteTransfer @ 0x1401142F0 (McTemplateK0pqbr1qqqqx_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall TcpCreateListenerInspectComplete(__int64 a1, int a2)
{
  char v2; // di
  __int64 v4; // r14
  void *v5; // rcx
  __int64 v7; // rdx
  __int64 result; // rax
  __int64 v9; // rbx
  KIRQL v10; // al
  int v11; // r12d
  ADDRESS_FAMILY v12; // r13
  unsigned __int8 ProcessId; // al
  __int64 v14; // rcx
  char v15; // di
  char ProcessStartKey; // bl
  __int64 v17; // rdx
  UCHAR v18; // al
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rdx
  _QWORD *CompartmentContext; // rax
  char v23; // [rsp+20h] [rbp-69h]
  __int64 v24; // [rsp+30h] [rbp-59h]
  KIRQL v25; // [rsp+60h] [rbp-29h]
  char v26; // [rsp+61h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-21h] BYREF
  _QWORD v28[2]; // [rsp+80h] [rbp-9h] BYREF
  _QWORD v29[2]; // [rsp+90h] [rbp+7h] BYREF

  v2 = *(_BYTE *)(a1 + 184);
  v4 = *(_QWORD *)(a1 + 176);
  v5 = *(void **)(a1 + 208);
  v26 = v2;
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  if ( a2 < 0 )
  {
    if ( *(_BYTE *)(a1 + 320) )
    {
      v20 = *(_QWORD *)(a1 + 88);
      v21 = *(_QWORD *)(a1 + 328);
      *(_QWORD *)(a1 + 328) = *(_QWORD *)(v20 + 600);
      *(_QWORD *)(v20 + 600) = v21;
      *(_QWORD *)(v20 + 352) = 0LL;
      *(_QWORD *)(*(_QWORD *)(a1 + 176) + 80LL) = *(_QWORD *)(a1 + 88);
      *(_QWORD *)(a1 + 88) = 0LL;
    }
    if ( *(_BYTE *)(a1 + 185) )
    {
      CompartmentContext = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(a1 + 96));
      InetReplacePortEndpoint(*CompartmentContext, *(unsigned __int16 *)(a1 + 122), a1 + 128, v4 + 120, 1);
      if ( dword_140229424 && (byte_1402338A6 & 0x10) != 0 )
      {
        v24 = *(_QWORD *)(a1 + 176);
        v23 = __ROR2__(*(_WORD *)(a1 + 122), 8);
        v29[1] = 0LL;
        v29[0] = a1;
        McTemplateK0phqp_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_REPLACE_PORT,
          (unsigned int)v29,
          a1,
          v23,
          0,
          v24);
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 176) + 16LL) |= 1u;
      *(_DWORD *)(a1 + 32) &= ~1u;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(a1 + 160))(
      *(_QWORD *)(a1 + 168),
      (unsigned int)a2,
      0LL,
      0LL);
    result = TcpCloseListener(a1, 0LL);
  }
  else
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
    while ( *(_DWORD *)(a1 + 16) )
      ;
    *(_DWORD *)(a1 + 32) |= 2u;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 24)) <= 1 )
      __fastfail(0xEu);
    if ( (byte_1402338A4 & 0x40) != 0 )
    {
      v10 = KfRaiseIrql(2u);
      v25 = v10;
      if ( dword_140229424 && (byte_1402338A4 & 0x40) != 0 )
      {
        v11 = *(_DWORD *)(a1 + 32) & 8;
        if ( v11 )
          v12 = 23;
        else
          v12 = *(_WORD *)(*(_QWORD *)(a1 + 48) + 24LL);
        ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a1 + 56));
        v14 = *(_QWORD *)(a1 + 56);
        v15 = ProcessId;
        v28[1] = 0LL;
        v28[0] = a1;
        ProcessStartKey = PsGetProcessStartKey(v14);
        LOBYTE(v17) = v11 != 0;
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(a1 + 48),
          v17,
          *(_QWORD *)(a1 + 104),
          *(unsigned __int16 *)(a1 + 122));
        v18 = SOCKADDR_SIZE(v12);
        McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_LISTENER_ACTIVATED_V1,
          (unsigned int)v28,
          a1,
          v18,
          v19,
          0,
          v15,
          0,
          0,
          ProcessStartKey);
        v10 = v25;
        v2 = v26;
      }
      KeLowerIrql(v10);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    _InterlockedIncrement(&TcpListenerCount);
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64 (__fastcall **)()))(a1 + 160))(
      *(_QWORD *)(a1 + 168),
      0LL,
      a1,
      TcpTlProviderListenDispatch);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
    while ( *(_DWORD *)(a1 + 16) )
      ;
    v7 = *(unsigned __int16 *)(a1 + 122);
    *(_DWORD *)(a1 + 32) |= 4u;
    *(_DWORD *)(a1 + 32) ^= ((unsigned __int8)*(_DWORD *)(a1 + 32) ^ (unsigned __int8)(16
                                                                                     * TcpMppIsCandidate(0LL, v7, 0LL))) & 0x10;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    result = TcpDereferenceListener(a1);
  }
  if ( v4 )
  {
    if ( !v2 )
      result = TcpCloseEndpoint((PKSPIN_LOCK)v4);
    v9 = _InterlockedDecrement64((volatile signed __int64 *)(v4 + 8));
    if ( v9 < 0 )
      KeBugCheck(0x1Cu);
    if ( EndpointReferenceHistory )
      result = RhAppendHistory(EndpointReferenceHistory, (unsigned int)v9, v4);
    if ( !v9 )
      return TcpCleanupEndpoint(v4);
  }
  return result;
}
