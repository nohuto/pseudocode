/*
 * XREFs of IppFindInterfaceForThread
 * Callers:
 *     IpGetAllInterfaceHopParameters
 *     IpGetAllNeighborParameters
 *     IpGetAllResolveNeighborParameters
 *     IpGetAllRouteParameters
 *     IpGetAllSubInterfaceParameters
 *     IppGetAllLocalAddressParameters
 *     IppGetExactProxyNeighbor
 *     IppValidateSetAllInterfaceParameters
 *     IppValidateSetAllLocalAddressParameters
 *     IpSetAllDisconnectInterfaceParameters
 *     IpSetAllInterfaceUnprivilegedParameters
 *     IpSetAllLocalMulticastAddressParameters
 *     IpSetAllNeighborParameters
 *     IpSetAllProxyNeighborParameters
 *     IpSetAllWakeUpPatternParameters
 *     Ipv4GetAllPathParameters
 *     Ipv4SetAllPathParameters
 *     Ipv6GetAllPathParameters
 *     Ipv6SetAllPathParameters
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceInterface
 */

volatile signed __int64 *__fastcall IppFindInterfaceForThread(__int64 a1, _BYTE *a2, unsigned __int8 a3, _QWORD *a4)
{
  __int64 v5; // rbx
  KIRQL v8; // bp
  _QWORD *i; // rax
  volatile signed __int64 *v10; // rbx
  __int64 v12; // r9
  unsigned int *v13; // r14
  __int64 v14; // rbp
  int ThreadObjectCompartmentId; // esi
  KIRQL v16; // r12
  _QWORD **v17; // rcx
  _QWORD *j; // rax
  _QWORD *v19; // rdi
  signed __int64 v20; // rax
  bool v21; // cc
  signed __int64 v22; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-90h] BYREF
  _KLOCK_QUEUE_HANDLE v25; // [rsp+50h] [rbp-78h] BYREF
  _BYTE v26[24]; // [rsp+68h] [rbp-60h] BYREF

  v5 = a1 + 19896;
  v8 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v5) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v5, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  for ( i = *(_QWORD **)(a1 + 19912); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)(a1 + 19912) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 19904));
      KeLowerIrql(v8);
      return 0LL;
    }
    v10 = i - 20;
    if ( *a4 == *(i - 18) )
    {
      break;
    }
  }
  if ( _InterlockedIncrement64(v10 + 19) <= 1 )
  {
    __fastfail(0xEu);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19904));
  KeLowerIrql(v8);
  if ( !v10 )
  {
    return 0LL;
  }
  v13 = (unsigned int *)*v10;
  memset(v26, 0, sizeof(v26));
  if ( !a2 )
  {
    v14 = *((_QWORD *)v13 + 5);
    a2 = v26;
    NdisGetThreadObjectCompartmentScope((__int64)KeGetCurrentThread(), (__int64)v26, (__int64)&v26[4]);
    ThreadObjectCompartmentId = *(_DWORD *)&v26[4];
    if ( !*(_DWORD *)&v26[4] )
    {
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
    }
    v16 = KfRaiseIrql(2u);
    memset(&v25, 0, sizeof(v25));
    _InterlockedIncrement((volatile signed __int32 *)(v14 + 19888));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v14 + 19880)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v14 + 19888));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v14 + 19880), &v25);
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 19888));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v25);
    }
    v17 = (_QWORD **)(*(_QWORD *)(v14 + 19872)
                    + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v14 + 19868) - 1)));
    for ( j = *v17; ; j = (_QWORD *)*j )
    {
      if ( j == v17 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v14 + 19888));
        KeLowerIrql(v16);
        goto LABEL_24;
      }
      v19 = j - 6;
      if ( *((_DWORD *)j - 12) == ThreadObjectCompartmentId )
      {
        break;
      }
    }
    if ( _InterlockedIncrement64(v19 + 4) <= 1 )
    {
      __fastfail(0xEu);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v14 + 19888));
    KeLowerIrql(v16);
    if ( v19 )
    {
      *(_OWORD *)&v26[8] = *(_OWORD *)((char *)v19 + 4);
      v20 = _InterlockedExchangeAdd64(v19 + 4, 0xFFFFFFFFFFFFFFFFuLL);
      v21 = v20 <= 1;
      v22 = v20 - 1;
      if ( v21 )
      {
        if ( v22 )
        {
          __fastfail(0xEu);
        }
        IoQueueWorkItem((PIO_WORKITEM)v19[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v19);
      }
    }
  }
LABEL_24:
  LOBYTE(v12) = 1;
  if ( (unsigned __int8)NetioIsCompartmentAccessibleByThread(*v13, (__int64)(v13 + 1), a3, v12, (__int64)a2) )
  {
    return v10;
  }
  IppDereferenceInterface((PVOID)v10);
  return 0LL;
}
