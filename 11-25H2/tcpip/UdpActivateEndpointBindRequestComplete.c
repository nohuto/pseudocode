/*
 * XREFs of UdpActivateEndpointBindRequestComplete @ 0x140082940
 * Callers:
 *     UdpActivateEndpoint @ 0x140083A20 (UdpActivateEndpoint.c)
 *     UdpTlProviderMessageCalloutRoutine @ 0x140083C30 (UdpTlProviderMessageCalloutRoutine.c)
 * Callees:
 *     UdpDereferenceEndpoint @ 0x1400833A0 (UdpDereferenceEndpoint.c)
 *     UdpCloseEndpoint @ 0x140085AB8 (UdpCloseEndpoint.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall UdpActivateEndpointBindRequestComplete(_QWORD *P, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned int v5; // esi
  KSPIN_LOCK *v7; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v3 = P[1];
  v5 = a2;
  if ( (int)a2 < 0 )
  {
    ((void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))P[2])(P[3], a2, 0LL, 0LL);
    UdpCloseEndpoint(v3, 0LL);
  }
  else
  {
    v7 = (KSPIN_LOCK *)P[1];
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock(v7, &LockHandle);
    while ( *(_DWORD *)(v3 + 8) )
      ;
    *(_DWORD *)(v3 + 24) |= 4u;
    *(_QWORD *)(v3 + 192) = P[4];
    *(_QWORD *)(v3 + 200) = P[5];
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7)
                                                    + *(_QWORD *)(*(_QWORD *)(v3 + 112) + 128LL)
                                                    + 40));
    ((void (__fastcall *)(_QWORD, _QWORD, __int64, __int64 (__fastcall **)()))P[2])(
      P[3],
      v5,
      v3,
      UdpTlProviderMessageDispatch);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v3, &LockHandle);
    while ( *(_DWORD *)(v3 + 8) )
      ;
    *(_DWORD *)(v3 + 24) |= 8u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  UdpDereferenceEndpoint(P[1]);
  if ( a3 != -1 )
    ExFreePoolWithTag(P, 0x57456455u);
}
