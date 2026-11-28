/*
 * XREFs of UdpSetSockOptEndpointSetSessionInfoComplete @ 0x140112130
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x14007F3B0 (UdpSetSockOptEndpoint.c)
 * Callees:
 *     UdpDereferenceEndpoint @ 0x1400833A0 (UdpDereferenceEndpoint.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall UdpSetSockOptEndpointSetSessionInfoComplete(_DWORD *P, int a2, __int64 a3)
{
  __int64 *v3; // rbx
  __int64 v7; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v3 = (__int64 *)(P + 2);
  if ( a2 >= 0 )
  {
    v7 = *v3;
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v7, &LockHandle);
    while ( *(_DWORD *)(v7 + 8) )
      ;
    *(_DWORD *)(*v3 + 24) = *(_DWORD *)(*v3 + 24) & 0xFFBFFFFF | (P[8] != 0 ? 0x400000 : 0);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  (*((void (__fastcall **)(_QWORD, _QWORD, __int64))P + 2))(*((_QWORD *)P + 3), (unsigned int)a2, a3);
  UdpDereferenceEndpoint(*v3);
  ExFreePoolWithTag(P, 0x57456455u);
}
