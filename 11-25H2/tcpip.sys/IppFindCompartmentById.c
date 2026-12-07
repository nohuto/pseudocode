/*
 * XREFs of IppFindCompartmentById
 * Callers:
 *     AlepReferenceLocalAddress
 *     IpGetAllCompartmentParameters
 *     IpGetAllRouteParameters
 *     IpGetAllSortedAddressParameters
 *     IpInvalidatePathCachedInformation
 *     IpIpsProviderFindNextHop
 *     IpIpsProviderQueryAddressInformation
 *     IpIpsProviderQueryInterfaceInformation
 *     IpIpsProviderSendIcmpError
 *     IpIpsProviderSetInterfaceContext
 *     IppAddOrDeletePersistentRoutes
 *     IppCommitSetAllMfeParameters
 *     IppCreateSortedAddressPairsEx
 *     IppGetAllMulticastForwardingParameters
 *     IppGetForwardInjectionParameters
 *     IppInspectBuildHeaders
 *     IppInspectQueryRealNextHopInterfaceInternal
 *     IppInspectReferenceLocalAddress
 *     IppIpsInjectPackets
 *     IppIpsL2ForwardPackets
 *     IppProcessHeaderIncludeHeader
 *     IppSetAllMulticastForwardingParameters
 *     IppValidateSetAllCompartmentParameters
 *     IppValidateSetAllMfeParameters
 *     IpSetAllCompartmentForwardingParameters
 *     Ipv4SetAllPathParameters
 *     Ipv4SetAllRouteParameters
 *     Ipv6SetAllPathParameters
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IppFindCompartmentById(__int64 a1, int a2)
{
  int ThreadObjectCompartmentId; // edi
  KIRQL v4; // bp
  _QWORD **v5; // rax
  _QWORD *i; // rcx
  _QWORD *v7; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  ThreadObjectCompartmentId = a2;
  if ( !a2 )
  {
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
  }
  v4 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 19888));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 19880)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 19880), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 19888));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v5 = (_QWORD **)(*(_QWORD *)(a1 + 19872)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 19868) - 1)));
  for ( i = *v5; ; i = (_QWORD *)*i )
  {
    if ( i == v5 )
    {
      v7 = 0LL;
      goto LABEL_9;
    }
    v7 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      break;
    }
  }
  if ( _InterlockedIncrement64(v7 + 4) <= 1 )
  {
    __fastfail(0xEu);
  }
LABEL_9:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
  KeLowerIrql(v4);
  return v7;
}
