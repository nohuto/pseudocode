/*
 * XREFs of IppFindInterfaceForThread @ 0x1400D5BC0
 * Callers:
 *     IpGetAllNeighborParameters @ 0x14004D3D0 (IpGetAllNeighborParameters.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1400D55C0 (IppValidateSetAllLocalAddressParameters.c)
 *     IppGetAllLocalAddressParameters @ 0x1400D59B4 (IppGetAllLocalAddressParameters.c)
 *     IppValidateSetAllInterfaceParameters @ 0x1400D6110 (IppValidateSetAllInterfaceParameters.c)
 *     IpGetAllSubInterfaceParameters @ 0x1400D7130 (IpGetAllSubInterfaceParameters.c)
 *     IpGetAllResolveNeighborParameters @ 0x1400D8AC0 (IpGetAllResolveNeighborParameters.c)
 *     IpGetAllInterfaceHopParameters @ 0x14011D1C0 (IpGetAllInterfaceHopParameters.c)
 *     IpSetAllNeighborParameters @ 0x1401206C0 (IpSetAllNeighborParameters.c)
 *     IpGetAllRouteParameters @ 0x14013B0B0 (IpGetAllRouteParameters.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x140176EF0 (IpSetAllDisconnectInterfaceParameters.c)
 *     IpSetAllInterfaceUnprivilegedParameters @ 0x140177220 (IpSetAllInterfaceUnprivilegedParameters.c)
 *     IpSetAllWakeUpPatternParameters @ 0x140177370 (IpSetAllWakeUpPatternParameters.c)
 *     IpSetAllLocalMulticastAddressParameters @ 0x14017C910 (IpSetAllLocalMulticastAddressParameters.c)
 *     IpSetAllProxyNeighborParameters @ 0x140183CB0 (IpSetAllProxyNeighborParameters.c)
 *     IppGetExactProxyNeighbor @ 0x140183F70 (IppGetExactProxyNeighbor.c)
 *     Ipv4GetAllPathParameters @ 0x140192C40 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x140192DA0 (Ipv4SetAllPathParameters.c)
 *     Ipv6GetAllPathParameters @ 0x140197480 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1401975C0 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

volatile signed __int64 *__fastcall IppFindInterfaceForThread(__int64 a1, __int64 a2, unsigned __int8 a3, _QWORD *a4)
{
  __int64 v5; // rbx
  KIRQL v8; // bp
  _QWORD *i; // rax
  volatile signed __int64 *v10; // rbx
  unsigned int *v12; // r14
  __int64 v13; // rbp
  int ThreadObjectCompartmentId; // esi
  KIRQL v15; // r12
  _QWORD **v16; // rcx
  _QWORD *j; // rax
  _QWORD *v18; // rdi
  signed __int64 v19; // rax
  bool v20; // cc
  signed __int64 v21; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-90h] BYREF
  struct _KLOCK_QUEUE_HANDLE v24; // [rsp+50h] [rbp-78h] BYREF
  _BYTE v25[24]; // [rsp+68h] [rbp-60h] BYREF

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
      break;
  }
  if ( _InterlockedIncrement64(v10 + 19) <= 1 )
    __fastfail(0xEu);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19904));
  KeLowerIrql(v8);
  if ( !v10 )
    return 0LL;
  v12 = (unsigned int *)*v10;
  memset(v25, 0, sizeof(v25));
  if ( !a2 )
  {
    v13 = *((_QWORD *)v12 + 5);
    NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), v25, &v25[4]);
    ThreadObjectCompartmentId = *(_DWORD *)&v25[4];
    if ( !*(_DWORD *)&v25[4] )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v15 = KfRaiseIrql(2u);
    memset(&v24, 0, sizeof(v24));
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 19888));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v13 + 19880)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v13 + 19888));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v13 + 19880), &v24);
      _InterlockedIncrement((volatile signed __int32 *)(v13 + 19888));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v24);
    }
    v16 = (_QWORD **)(*(_QWORD *)(v13 + 19872)
                    + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v13 + 19868) - 1)));
    for ( j = *v16; ; j = (_QWORD *)*j )
    {
      if ( j == v16 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v13 + 19888));
        KeLowerIrql(v15);
        goto LABEL_24;
      }
      v18 = j - 6;
      if ( *((_DWORD *)j - 12) == ThreadObjectCompartmentId )
        break;
    }
    if ( _InterlockedIncrement64(v18 + 4) <= 1 )
      __fastfail(0xEu);
    _InterlockedDecrement((volatile signed __int32 *)(v13 + 19888));
    KeLowerIrql(v15);
    if ( v18 )
    {
      *(_OWORD *)&v25[8] = *(_OWORD *)((char *)v18 + 4);
      v19 = _InterlockedExchangeAdd64(v18 + 4, 0xFFFFFFFFFFFFFFFFuLL);
      v20 = v19 <= 1;
      v21 = v19 - 1;
      if ( v20 )
      {
        if ( v21 )
          __fastfail(0xEu);
        IoQueueWorkItem((PIO_WORKITEM)v18[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v18);
      }
    }
  }
LABEL_24:
  if ( (unsigned __int8)NetioIsCompartmentAccessibleByThread(*v12, v12 + 1, a3) )
    return v10;
  IppDereferenceInterface((PVOID)v10);
  return 0LL;
}
