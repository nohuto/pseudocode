/*
 * XREFs of IppGetNextSubInterfaceOnInterface
 * Callers:
 *     Icmpv4SendRouterAdvertisementOnAllSubInterfaces
 *     IpGetAllSubInterfaceParameters
 *     IppInterfaceRundown
 *     IppSendDadSolicitation
 *     IppSendNeighborSolicitation
 *     IppSendUnsolicitedNeighborAdvertisement
 *     Ipv4pRouterDiscoveryTimeout
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces
 *     Ipv6pSendRouterSolicitationOnAllSubInterfaces
 * Callees:
 *     IppDereferenceSubInterface
 *     memcmp
 *     RtlAcquireReadLockAtDpcLevel
 */

_QWORD *__fastcall IppGetNextSubInterfaceOnInterface(__int64 a1, const void *a2, _QWORD *a3)
{
  _QWORD **v4; // r14
  _QWORD *v5; // rbx
  _QWORD *v6; // r15
  KIRQL v9; // r12
  _QWORD **v10; // rdi
  _QWORD *v11; // rdi
  bool v12; // zf

  v4 = (_QWORD **)(a1 + 352);
  v5 = 0LL;
  v6 = 0LL;
  v9 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 296));
  v10 = v4;
  if ( a3 && !a3[6] )
  {
    v10 = (_QWORD **)(a3 + 9);
  }
  v11 = *v10;
  v12 = v11 == v4;
  if ( v11 != v4 )
  {
    do
    {
      v6 = v11 - 9;
      if ( !a2 )
      {
        break;
      }
      if ( memcmp(v6 + 2, a2, 8uLL) > 0 )
      {
        break;
      }
      v11 = (_QWORD *)*v11;
    }
    while ( v11 != v4 );
    v12 = v11 == v4;
  }
  if ( !v12 )
  {
    v5 = v6;
  }
  if ( v5 && _InterlockedIncrement64(v5 + 8) <= 1 )
  {
    __fastfail(0xEu);
  }
  if ( a3 )
  {
    IppDereferenceSubInterface(a3);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 304));
  KeLowerIrql(v9);
  return v5;
}
