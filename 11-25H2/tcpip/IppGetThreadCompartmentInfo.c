/*
 * XREFs of IppGetThreadCompartmentInfo @ 0x14004E040
 * Callers:
 *     IpGetAllNeighborParameters @ 0x14004D3D0 (IpGetAllNeighborParameters.c)
 *     IpEnumerateAllMulticastAddresses @ 0x14004D5A0 (IpEnumerateAllMulticastAddresses.c)
 *     IpEnumerateAllAnycastAddresses @ 0x14004D720 (IpEnumerateAllAnycastAddresses.c)
 *     IpEnumerateAllUnicastAddresses @ 0x14004D8A0 (IpEnumerateAllUnicastAddresses.c)
 *     IppGetAllLocalAddressParameters @ 0x1400D59B4 (IppGetAllLocalAddressParameters.c)
 *     IpGetAllSubInterfaceParameters @ 0x1400D7130 (IpGetAllSubInterfaceParameters.c)
 *     Ipv4EnumerateAllPaths @ 0x1400DB5A0 (Ipv4EnumerateAllPaths.c)
 *     Ipv6EnumerateAllPaths @ 0x1400DB850 (Ipv6EnumerateAllPaths.c)
 *     IpGetAllSitePrefixParameters @ 0x1400DBB00 (IpGetAllSitePrefixParameters.c)
 *     IpEnumerateAllNeighbors @ 0x1400DC6F0 (IpEnumerateAllNeighbors.c)
 *     IpGetAllInterfaceHopParameters @ 0x14011D1C0 (IpGetAllInterfaceHopParameters.c)
 *     IpSetAllNeighborParameters @ 0x1401206C0 (IpSetAllNeighborParameters.c)
 *     IpGetAllRouteParameters @ 0x14013B0B0 (IpGetAllRouteParameters.c)
 *     IpGetAllCompartmentParameters @ 0x14017E160 (IpGetAllCompartmentParameters.c)
 * Callees:
 *     <none>
 */

void __fastcall IppGetThreadCompartmentInfo(__int64 a1, __int64 a2)
{
  int ThreadObjectCompartmentId; // edi
  KIRQL v5; // r14
  _QWORD **v6; // rcx
  _QWORD *i; // rax
  _QWORD *v8; // rbx
  signed __int64 v9; // rax
  bool v10; // cc
  signed __int64 v11; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), a2, a2 + 4);
  ThreadObjectCompartmentId = *(_DWORD *)(a2 + 4);
  if ( !ThreadObjectCompartmentId )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v5 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 19888));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 19880)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 19880), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 19888));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v6 = (_QWORD **)(*(_QWORD *)(a1 + 19872)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 19868) - 1)));
  for ( i = *v6; ; i = (_QWORD *)*i )
  {
    if ( i == v6 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
      KeLowerIrql(v5);
      return;
    }
    v8 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      break;
  }
  if ( _InterlockedIncrement64(v8 + 4) <= 1 )
    __fastfail(0xEu);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
  KeLowerIrql(v5);
  if ( v8 )
  {
    *(_OWORD *)(a2 + 8) = *(_OWORD *)((char *)v8 + 4);
    v9 = _InterlockedExchangeAdd64(v8 + 4, 0xFFFFFFFFFFFFFFFFuLL);
    v10 = v9 <= 1;
    v11 = v9 - 1;
    if ( v10 )
    {
      if ( v11 )
        __fastfail(0xEu);
      IoQueueWorkItem((PIO_WORKITEM)v8[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v8);
    }
  }
}
