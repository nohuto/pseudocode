/*
 * XREFs of IppFindCompartmentById @ 0x1400507F0
 * Callers:
 *     IppProcessHeaderIncludeHeader @ 0x1400502F0 (IppProcessHeaderIncludeHeader.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x14006B7B4 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppCreateSortedAddressPairsEx @ 0x1400774E8 (IppCreateSortedAddressPairsEx.c)
 *     Ipv4SetAllRouteParameters @ 0x140094B20 (Ipv4SetAllRouteParameters.c)
 *     IpIpsProviderSetInterfaceContext @ 0x14009EA00 (IpIpsProviderSetInterfaceContext.c)
 *     IppIpsL2ForwardPackets @ 0x1400C2424 (IppIpsL2ForwardPackets.c)
 *     IppGetForwardInjectionParameters @ 0x1400D17A8 (IppGetForwardInjectionParameters.c)
 *     AlepReferenceLocalAddress @ 0x1400F2990 (AlepReferenceLocalAddress.c)
 *     IppInspectReferenceLocalAddress @ 0x1400F3110 (IppInspectReferenceLocalAddress.c)
 *     IppAddOrDeletePersistentRoutes @ 0x140116344 (IppAddOrDeletePersistentRoutes.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1401170D0 (IpIpsProviderQueryAddressInformation.c)
 *     IppIpsInjectPackets @ 0x140122678 (IppIpsInjectPackets.c)
 *     IpGetAllRouteParameters @ 0x14013AF20 (IpGetAllRouteParameters.c)
 *     IpGetAllSortedAddressParameters @ 0x14013B3E0 (IpGetAllSortedAddressParameters.c)
 *     IpInvalidatePathCachedInformation @ 0x140179220 (IpInvalidatePathCachedInformation.c)
 *     IppInspectBuildHeaders @ 0x14017AA40 (IppInspectBuildHeaders.c)
 *     IpGetAllCompartmentParameters @ 0x14017E370 (IpGetAllCompartmentParameters.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x14017E5B0 (IpSetAllCompartmentForwardingParameters.c)
 *     IppValidateSetAllCompartmentParameters @ 0x14017F010 (IppValidateSetAllCompartmentParameters.c)
 *     IpIpsProviderFindNextHop @ 0x140181CD0 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1401823D0 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1401826F0 (IpIpsProviderSendIcmpError.c)
 *     IppCommitSetAllMfeParameters @ 0x1401845DC (IppCommitSetAllMfeParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x140184C80 (IppGetAllMulticastForwardingParameters.c)
 *     IppSetAllMulticastForwardingParameters @ 0x140184F84 (IppSetAllMulticastForwardingParameters.c)
 *     IppValidateSetAllMfeParameters @ 0x1401850C4 (IppValidateSetAllMfeParameters.c)
 *     Ipv4SetAllPathParameters @ 0x140192FB0 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1401977D0 (Ipv6SetAllPathParameters.c)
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
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  ThreadObjectCompartmentId = a2;
  if ( !a2 )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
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
      break;
  }
  if ( _InterlockedIncrement64(v7 + 4) <= 1 )
    __fastfail(0xEu);
LABEL_9:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
  KeLowerIrql(v4);
  return v7;
}
