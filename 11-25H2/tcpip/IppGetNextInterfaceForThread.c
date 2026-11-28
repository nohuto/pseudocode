/*
 * XREFs of IppGetNextInterfaceForThread @ 0x14004DA20
 * Callers:
 *     IpGetAllNeighborParameters @ 0x14004D3D0 (IpGetAllNeighborParameters.c)
 *     IpEnumerateAllMulticastAddresses @ 0x14004D5A0 (IpEnumerateAllMulticastAddresses.c)
 *     IpEnumerateAllAnycastAddresses @ 0x14004D720 (IpEnumerateAllAnycastAddresses.c)
 *     IpEnumerateAllUnicastAddresses @ 0x14004D8A0 (IpEnumerateAllUnicastAddresses.c)
 *     IpGetAllInterfaceParameters @ 0x140091CA0 (IpGetAllInterfaceParameters.c)
 *     IppGetAllLocalAddressParameters @ 0x1400D59B4 (IppGetAllLocalAddressParameters.c)
 *     IpGetAllSubInterfaceParameters @ 0x1400D7130 (IpGetAllSubInterfaceParameters.c)
 *     IpGetAllInterfaceHopParameters @ 0x14011D1C0 (IpGetAllInterfaceHopParameters.c)
 *     IpSetAllNeighborParameters @ 0x1401206C0 (IpSetAllNeighborParameters.c)
 * Callees:
 *     memcmp @ 0x1401B71E0 (memcmp.c)
 */

_QWORD *__fastcall IppGetNextInterfaceForThread(__int64 a1, __int64 a2, const void *a3)
{
  volatile signed __int64 *v3; // rsi
  int ThreadObjectCompartmentId; // edi
  KIRQL v8; // bp
  _QWORD **v9; // rcx
  _QWORD *i; // rax
  _QWORD *v11; // rbp
  _QWORD **v12; // r15
  KIRQL v13; // r12
  _QWORD *j; // rbx
  _QWORD *v15; // rdi
  _QWORD *v16; // rbx
  signed __int64 v17; // rax
  bool v18; // cc
  signed __int64 v19; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v24; // [rsp+38h] [rbp-40h] BYREF

  v3 = 0LL;
  if ( *(_DWORD *)a2 != -1 )
  {
    ThreadObjectCompartmentId = *(_DWORD *)(a2 + 4);
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v8 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 19888));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 19880)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 19880), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 19888));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v9 = (_QWORD **)(*(_QWORD *)(a1 + 19872)
                   + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 19868) - 1)));
    for ( i = *v9; i != v9; i = (_QWORD *)*i )
    {
      v3 = i - 6;
      if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      {
        if ( _InterlockedIncrement64(v3 + 4) <= 1 )
          __fastfail(0xEu);
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
        KeLowerIrql(v8);
        if ( v3 )
        {
          v11 = v3 + 19;
          goto LABEL_12;
        }
        return 0LL;
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
    KeLowerIrql(v8);
    return 0LL;
  }
  v11 = (_QWORD *)(a1 + 19896);
LABEL_12:
  v12 = (_QWORD **)(v11 + 2);
  v13 = KfRaiseIrql(2u);
  memset(&v24, 0, sizeof(v24));
  _InterlockedIncrement((volatile signed __int32 *)v11 + 2);
  if ( !KeTestSpinLock(v11) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v11 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v11, &v24);
    _InterlockedIncrement((volatile signed __int32 *)v11 + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v24);
  }
  for ( j = *v12; ; j = (_QWORD *)*j )
  {
    if ( j == v12 )
    {
      v16 = 0LL;
      goto LABEL_22;
    }
    if ( v3 )
      break;
    v15 = j - 20;
    v21 = *(j - 20);
    v22 = *(_QWORD *)(v21 + 4) - *(_QWORD *)(a2 + 8);
    if ( !v22 )
      v22 = *(_QWORD *)(v21 + 12) - *(_QWORD *)(a2 + 16);
    if ( !v22 )
      goto LABEL_18;
LABEL_20:
    ;
  }
  v15 = j - 22;
LABEL_18:
  if ( a3 && memcmp(v15 + 2, a3, 8uLL) <= 0 )
    goto LABEL_20;
  v16 = v15;
  if ( _InterlockedIncrement64(v15 + 19) <= 1 )
    __fastfail(0xEu);
LABEL_22:
  _InterlockedDecrement((volatile signed __int32 *)v11 + 2);
  KeLowerIrql(v13);
  if ( v3 )
  {
    v17 = _InterlockedExchangeAdd64(v3 + 4, 0xFFFFFFFFFFFFFFFFuLL);
    v18 = v17 <= 1;
    v19 = v17 - 1;
    if ( v18 )
    {
      if ( v19 )
        __fastfail(0xEu);
      IoQueueWorkItem(*((PIO_WORKITEM *)v3 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v3);
    }
  }
  return v16;
}
