/*
 * XREFs of RawBindEndpointInspectComplete
 * Callers:
 *     RawBindEndpointRequestInspectComplete
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _InetDereferenceAf
 *     InetDereferenceLocalAddressAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     McTemplateK0pqqbr2qq_EtwWriteTransfer
 *     RawDereferenceEndpoint
 *     RtlAcquireWriteLockAtDpcLevel
 *     SOCKADDR_SIZE
 */

void __fastcall RawBindEndpointInspectComplete(_QWORD *P, int a2)
{
  __int64 v2; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  ADDRESS_FAMILY v7; // si
  __int64 v8; // r8
  bool v9; // zf
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // eax
  __int64 v13; // rdx
  _QWORD *v14; // rax
  __int64 v15; // rax
  int v16; // [rsp+28h] [rbp-80h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE v18; // [rsp+68h] [rbp-40h] BYREF

  v2 = P[1];
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2, &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
  {
    ;
  }
  if ( a2 < 0 )
  {
    v12 = *(_DWORD *)(v2 + 24);
    if ( (v12 & 1) != 0 )
    {
      memset(&v18, 0, sizeof(v18));
      *(_DWORD *)(v2 + 24) = v12 & 0xFFFFFFFE;
      RtlAcquireWriteLockAtDpcLevel((__int64)&RawEndpointMrswLock, &v18);
      v13 = *(_QWORD *)(v2 + 32);
      if ( *(_QWORD *)(v13 + 8) != v2 + 32 || (v14 = *(_QWORD **)(v2 + 40), *v14 != v2 + 32) )
      {
        __fastfail(3u);
      }
      *v14 = v13;
      *(_QWORD *)(v13 + 8) = v14;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v18);
    }
    v15 = *(_QWORD *)(v2 + 56);
    *(_DWORD *)(v2 + 24) &= ~0x10u;
    *(_QWORD *)(v2 + 120) = v15;
    *(_QWORD *)(v2 + 112) = 0LL;
    *(_WORD *)(v2 + 104) = 0;
  }
  else
  {
    P[5] = *(_QWORD *)(v2 + 56);
    P[4] = 0LL;
    if ( dword_140229424 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      if ( (*(_DWORD *)(v2 + 24) & 0x10) != 0 )
      {
        v7 = 23;
      }
      else
      {
        v7 = *(_WORD *)(*(_QWORD *)(v2 + 56) + 24LL);
      }
      v8 = *(_QWORD *)(v2 + 112);
      v9 = (*(_DWORD *)(v2 + 24) & 0x10) == 0;
      v18.LockQueue.Lock = 0LL;
      v10 = *(_QWORD *)(v2 + 56);
      v18.LockQueue.Next = (_KSPIN_LOCK_QUEUE *)v2;
      InetFormatLocalSockAddrAtDispatchLevel(v10, !v9, v8, 0);
      v16 = SOCKADDR_SIZE(v7);
      McTemplateK0pqqbr2qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &RAW_BIND_ENDPOINT_COMPLETE,
        (const GUID *)&v18,
        v2,
        *(_DWORD *)(v2 + 64),
        v16,
        v11,
        0,
        0);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 224), 0, 1, 0);
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))P[2])(P[3], (unsigned int)a2, 0LL);
  v5 = P[4];
  if ( v5 )
  {
    InetDereferenceLocalAddressAf(P[5], v5);
  }
  v6 = P[5];
  if ( v6 && v6 != *(_QWORD *)(v2 + 56) )
  {
    InetDereferenceAf(v6);
  }
  RawDereferenceEndpoint(P[1]);
  ExFreePoolWithTag(P, 'WEaR');
}
