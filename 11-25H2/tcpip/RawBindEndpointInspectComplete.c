/*
 * XREFs of RawBindEndpointInspectComplete @ 0x1400F13D0
 * Callers:
 *     RawBindEndpointRequestInspectComplete @ 0x1400F1140 (RawBindEndpointRequestInspectComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     RawDereferenceEndpoint @ 0x140064FA8 (RawDereferenceEndpoint.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D9D0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetDereferenceLocalAddressAf @ 0x14008F2B0 (InetDereferenceLocalAddressAf.c)
 *     _InetDereferenceAf @ 0x14008F340 (_InetDereferenceAf.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1400BD890 (RtlAcquireWriteLockAtDpcLevel.c)
 *     McTemplateK0pqqbr2qq_EtwWriteTransfer @ 0x140159178 (McTemplateK0pqqbr2qq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall RawBindEndpointInspectComplete(PVOID P, int a2)
{
  __int64 v2; // rbx
  __int64 v5; // rdx
  _QWORD *v6; // rcx
  ADDRESS_FAMILY v7; // si
  __int64 v8; // r8
  bool v9; // zf
  __int64 v10; // rcx
  UCHAR v11; // al
  __int64 v12; // r8
  int v13; // eax
  __int64 v14; // rdx
  _QWORD *v15; // rax
  __int64 v16; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v18; // [rsp+68h] [rbp-40h] BYREF

  v2 = *((_QWORD *)P + 1);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2, &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
    ;
  if ( a2 < 0 )
  {
    v13 = *(_DWORD *)(v2 + 24);
    if ( (v13 & 1) != 0 )
    {
      memset(&v18, 0, sizeof(v18));
      *(_DWORD *)(v2 + 24) = v13 & 0xFFFFFFFE;
      RtlAcquireWriteLockAtDpcLevel((__int64)&RawEndpointMrswLock, &v18);
      v14 = *(_QWORD *)(v2 + 32);
      if ( *(_QWORD *)(v14 + 8) != v2 + 32 || (v15 = *(_QWORD **)(v2 + 40), *v15 != v2 + 32) )
        __fastfail(3u);
      *v15 = v14;
      *(_QWORD *)(v14 + 8) = v15;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v18);
    }
    v16 = *(_QWORD *)(v2 + 56);
    *(_DWORD *)(v2 + 24) &= ~0x10u;
    *(_QWORD *)(v2 + 120) = v16;
    *(_QWORD *)(v2 + 112) = 0LL;
    *(_WORD *)(v2 + 104) = 0;
  }
  else
  {
    *((_QWORD *)P + 5) = *(_QWORD *)(v2 + 56);
    *((_QWORD *)P + 4) = 0LL;
    if ( dword_140229424 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      if ( (*(_DWORD *)(v2 + 24) & 0x10) != 0 )
        v7 = 23;
      else
        v7 = *(_WORD *)(*(_QWORD *)(v2 + 56) + 24LL);
      v8 = *(_QWORD *)(v2 + 112);
      v9 = (*(_DWORD *)(v2 + 24) & 0x10) == 0;
      v18.LockQueue.Lock = 0LL;
      v10 = *(_QWORD *)(v2 + 56);
      v18.LockQueue.Next = (struct _KSPIN_LOCK_QUEUE *volatile)v2;
      InetFormatLocalSockAddrAtDispatchLevel(v10, !v9, v8, 0LL);
      v11 = SOCKADDR_SIZE(v7);
      McTemplateK0pqqbr2qq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&RAW_BIND_ENDPOINT_COMPLETE,
        (unsigned int)&v18,
        v2,
        *(_DWORD *)(v2 + 64),
        v11,
        v12,
        0,
        0);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 224), 0, 1, 0);
  (*((void (__fastcall **)(_QWORD, _QWORD, _QWORD))P + 2))(*((_QWORD *)P + 3), (unsigned int)a2, 0LL);
  v5 = *((_QWORD *)P + 4);
  if ( v5 )
    InetDereferenceLocalAddressAf(*((_QWORD *)P + 5), v5);
  v6 = (_QWORD *)*((_QWORD *)P + 5);
  if ( v6 && v6 != *(_QWORD **)(v2 + 56) )
    InetDereferenceAf(v6);
  RawDereferenceEndpoint(*((volatile signed __int32 **)P + 1));
  ExFreePoolWithTag(P, 0x57456152u);
}
