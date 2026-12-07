/*
 * XREFs of RawActivateEndpointBindRequestComplete
 * Callers:
 *     RawActivateEndpoint
 * Callees:
 *     _guard_dispatch_icall
 *     RawCloseEndpoint
 *     RawDereferenceEndpoint
 */

void __fastcall RawActivateEndpointBindRequestComplete(_QWORD *P, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned int v5; // esi
  _KLOCK_QUEUE_HANDLE v7; // [rsp+30h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-18h] BYREF

  v3 = P[1];
  v5 = a2;
  if ( (int)a2 < 0 )
  {
    ((void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))P[2])(P[3], a2, 0LL, 0LL);
    RawCloseEndpoint(v3, 0LL);
  }
  else
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    memset(&v7, 0, sizeof(v7));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v3, &LockHandle);
    while ( *(_DWORD *)(v3 + 8) )
    {
      ;
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&RawEndpointMrswLock, &v7);
    while ( dword_140230FB8 )
    {
      ;
    }
    *(_DWORD *)(v3 + 24) |= 2u;
    *(_QWORD *)(v3 + 128) = P[4];
    *(_QWORD *)(v3 + 136) = P[5];
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v7);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6)
                                                    + *(_QWORD *)(*(_QWORD *)(v3 + 120) + 128LL)
                                                    + 24));
    ((void (__fastcall *)(_QWORD, _QWORD, __int64, __int64 (__fastcall **)()))P[2])(
      P[3],
      v5,
      v3,
      RawTlProviderMessageDispatch);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v3, &LockHandle);
    while ( *(_DWORD *)(v3 + 8) )
    {
      ;
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&RawEndpointMrswLock, &v7);
    while ( dword_140230FB8 )
    {
      ;
    }
    *(_DWORD *)(v3 + 24) |= 4u;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v7);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  RawDereferenceEndpoint(P[1]);
  if ( a3 != -1 )
  {
    ExFreePoolWithTag(P, 'WEaR');
  }
}
