/*
 * XREFs of IppIsCompartmentAccessibleByThread
 * Callers:
 *     IpEnumerateAllInterfaces
 *     IpGetAllCompartmentParameters
 *     IpGetAllSortedAddressParameters
 *     IppGetAllMulticastForwardingParameters
 *     IppValidateSetAllCompartmentParameters
 *     IppValidateSetAllMfeParameters
 *     IppValidateSetAllSubInterfaceParameters
 *     IpSetAllCompartmentForwardingParameters
 *     IpSetAllNeighborParameters
 *     Ipv4SetAllPathParameters
 *     Ipv4SetAllRouteParameters
 *     Ipv6SetAllPathParameters
 *     Ipv6SetAllRouteParameters
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall IppIsCompartmentAccessibleByThread(unsigned int *a1, _QWORD *a2, unsigned __int8 a3, __int64 a4)
{
  _QWORD *v5; // rbx
  __int64 v7; // r14
  int ThreadObjectCompartmentId; // ebp
  KIRQL v9; // r12
  _QWORD **v10; // rcx
  _QWORD *i; // rax
  _QWORD *v12; // rdi
  signed __int64 v13; // rax
  bool v14; // cc
  signed __int64 v15; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-78h] BYREF
  _QWORD v18[3]; // [rsp+48h] [rbp-60h] BYREF

  v5 = a2;
  memset(v18, 0, sizeof(v18));
  if ( !a2 )
  {
    v5 = v18;
    v7 = *((_QWORD *)a1 + 5);
    NdisGetThreadObjectCompartmentScope((__int64)KeGetCurrentThread(), (__int64)v18, (__int64)v18 + 4);
    ThreadObjectCompartmentId = HIDWORD(v18[0]);
    if ( !HIDWORD(v18[0]) )
    {
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
    }
    v9 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 19888));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v7 + 19880)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v7 + 19888));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 19880), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 19888));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v10 = (_QWORD **)(*(_QWORD *)(v7 + 19872)
                    + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v7 + 19868) - 1)));
    for ( i = *v10; ; i = (_QWORD *)*i )
    {
      if ( i == v10 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v7 + 19888));
        KeLowerIrql(v9);
        goto LABEL_14;
      }
      v12 = i - 6;
      if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      {
        break;
      }
    }
    if ( _InterlockedIncrement64(v12 + 4) <= 1 )
    {
      __fastfail(0xEu);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 19888));
    KeLowerIrql(v9);
    if ( v12 )
    {
      *(_OWORD *)&v18[1] = *(_OWORD *)((char *)v12 + 4);
      v13 = _InterlockedExchangeAdd64(v12 + 4, 0xFFFFFFFFFFFFFFFFuLL);
      v14 = v13 <= 1;
      v15 = v13 - 1;
      if ( v14 )
      {
        if ( v15 )
        {
          __fastfail(0xEu);
        }
        IoQueueWorkItem((PIO_WORKITEM)v12[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v12);
      }
    }
  }
LABEL_14:
  LOBYTE(a4) = 1;
  return NetioIsCompartmentAccessibleByThread(*a1, (__int64)(a1 + 1), a3, a4, (__int64)v5);
}
