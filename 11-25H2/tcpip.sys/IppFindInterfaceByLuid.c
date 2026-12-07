/*
 * XREFs of IppFindInterfaceByLuid
 * Callers:
 *     IpIpsProviderAttachToInterface
 *     IpIpsProviderDetachFromInterface
 *     IppFindSubInterfaceByLuid
 *     IppGetAllBestRouteParameters
 *     IppGetNextNeighbor
 *     IppGetNextProxyNeighbor
 *     IppInspectQueryRealNextHopInterfaceInternal
 *     IppProcessPhysicalInterfaceRequest
 *     Ipv4SetAllPathParameters
 *     Ipv6GetAllPotentialRouters
 *     Ipv6SetAllPathParameters
 *     Ipv6SetAllPotentialRouters
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IppFindInterfaceByLuid(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rbx
  KIRQL v5; // bp
  _QWORD *i; // rax
  _QWORD *v7; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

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
    {
      break;
    }
  }
  if ( _InterlockedIncrement64(v7 + 19) <= 1 )
  {
    __fastfail(0xEu);
  }
LABEL_8:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19904));
  KeLowerIrql(v5);
  return v7;
}
