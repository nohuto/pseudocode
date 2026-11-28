/*
 * XREFs of IppIsCompartmentAccessibleByThread @ 0x1400933C0
 * Callers:
 *     IpEnumerateAllInterfaces @ 0x140092150 (IpEnumerateAllInterfaces.c)
 *     Ipv4SetAllRouteParameters @ 0x140094EE0 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x14011C210 (Ipv6SetAllRouteParameters.c)
 *     IpSetAllNeighborParameters @ 0x1401206C0 (IpSetAllNeighborParameters.c)
 *     IpGetAllSortedAddressParameters @ 0x14013B570 (IpGetAllSortedAddressParameters.c)
 *     IppValidateSetAllSubInterfaceParameters @ 0x140178708 (IppValidateSetAllSubInterfaceParameters.c)
 *     IpGetAllCompartmentParameters @ 0x14017E160 (IpGetAllCompartmentParameters.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x14017E3A0 (IpSetAllCompartmentForwardingParameters.c)
 *     IppValidateSetAllCompartmentParameters @ 0x14017EE00 (IppValidateSetAllCompartmentParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x140184A70 (IppGetAllMulticastForwardingParameters.c)
 *     IppValidateSetAllMfeParameters @ 0x140184EB4 (IppValidateSetAllMfeParameters.c)
 *     Ipv4SetAllPathParameters @ 0x140192DA0 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1401975C0 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall IppIsCompartmentAccessibleByThread(unsigned int *a1, __int64 a2, unsigned __int8 a3)
{
  __int64 v5; // r14
  int ThreadObjectCompartmentId; // ebp
  KIRQL v7; // r12
  _QWORD **v8; // rcx
  _QWORD *i; // rax
  _QWORD *v10; // rdi
  signed __int64 v11; // rax
  bool v12; // cc
  signed __int64 v13; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-78h] BYREF
  _QWORD v16[3]; // [rsp+48h] [rbp-60h] BYREF

  memset(v16, 0, sizeof(v16));
  if ( !a2 )
  {
    v5 = *((_QWORD *)a1 + 5);
    NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), v16, (char *)v16 + 4);
    ThreadObjectCompartmentId = HIDWORD(v16[0]);
    if ( !HIDWORD(v16[0]) )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v7 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 19888));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v5 + 19880)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 19888));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 19880), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 19888));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v8 = (_QWORD **)(*(_QWORD *)(v5 + 19872)
                   + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v5 + 19868) - 1)));
    for ( i = *v8; ; i = (_QWORD *)*i )
    {
      if ( i == v8 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v5 + 19888));
        KeLowerIrql(v7);
        return NetioIsCompartmentAccessibleByThread(*a1, a1 + 1, a3);
      }
      v10 = i - 6;
      if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
        break;
    }
    if ( _InterlockedIncrement64(v10 + 4) <= 1 )
      __fastfail(0xEu);
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 19888));
    KeLowerIrql(v7);
    if ( v10 )
    {
      *(_OWORD *)&v16[1] = *(_OWORD *)((char *)v10 + 4);
      v11 = _InterlockedExchangeAdd64(v10 + 4, 0xFFFFFFFFFFFFFFFFuLL);
      v12 = v11 <= 1;
      v13 = v11 - 1;
      if ( v12 )
      {
        if ( v13 )
          __fastfail(0xEu);
        IoQueueWorkItem((PIO_WORKITEM)v10[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v10);
      }
    }
  }
  return NetioIsCompartmentAccessibleByThread(*a1, a1 + 1, a3);
}
