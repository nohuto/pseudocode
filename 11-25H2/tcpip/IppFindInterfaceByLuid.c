/*
 * XREFs of IppFindInterfaceByLuid @ 0x14004E480
 * Callers:
 *     IppGetAllBestRouteParameters @ 0x140025AF0 (IppGetAllBestRouteParameters.c)
 *     IppFindSubInterfaceByLuid @ 0x14004E3CC (IppFindSubInterfaceByLuid.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x14006B7F4 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1400DC224 (IppProcessPhysicalInterfaceRequest.c)
 *     IppGetNextNeighbor @ 0x1401094E8 (IppGetNextNeighbor.c)
 *     IpIpsProviderAttachToInterface @ 0x140181630 (IpIpsProviderAttachToInterface.c)
 *     IpIpsProviderDetachFromInterface @ 0x1401818C0 (IpIpsProviderDetachFromInterface.c)
 *     IppGetNextProxyNeighbor @ 0x140184014 (IppGetNextProxyNeighbor.c)
 *     Ipv4SetAllPathParameters @ 0x140192DA0 (Ipv4SetAllPathParameters.c)
 *     Ipv6GetAllPotentialRouters @ 0x140194A90 (Ipv6GetAllPotentialRouters.c)
 *     Ipv6SetAllPotentialRouters @ 0x140194EF0 (Ipv6SetAllPotentialRouters.c)
 *     Ipv6SetAllPathParameters @ 0x1401975C0 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IppFindInterfaceByLuid(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rbx
  KIRQL v5; // bp
  _QWORD *i; // rax
  _QWORD *v7; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = a1 + 19896;
  v5 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v3) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v3, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  for ( i = *(_QWORD **)(a1 + 19912); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)(a1 + 19912) )
    {
      v7 = 0LL;
      goto LABEL_8;
    }
    v7 = i - 20;
    if ( *a2 == *(i - 18) )
      break;
  }
  if ( _InterlockedIncrement64(v7 + 19) <= 1 )
    __fastfail(0xEu);
LABEL_8:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19904));
  KeLowerIrql(v5);
  return v7;
}
