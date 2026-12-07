/*
 * XREFs of IppGetNextInterface
 * Callers:
 *     IpEnumerateAllAnycastAddresses
 *     IpEnumerateAllMulticastAddresses
 *     IpEnumerateAllUnicastAddresses
 *     IpGetAllProxyNeighborParameters
 *     IppGetNextNeighbor
 *     IppGetNextProxyNeighbor
 *     IppInterfaceRundown
 *     IppIpsNotifyNlClientsOnAllInterfaces
 *     IppPktMonRegisterProtocol
 *     IppProtocolNeighborRundown
 *     IppScheduleWolUpdateOnPowerSourceChangeForProtocol
 *     IppUpdateIpsServiceChainsForClient
 *     Ipv6GetAllPotentialRouters
 * Callees:
 *     memcmp
 *     RtlAcquireReadLockAtDpcLevel
 */

_QWORD *__fastcall IppGetNextInterface(__int64 a1, const void *a2)
{
  _QWORD **v3; // r14
  _QWORD *v5; // r15
  KIRQL v6; // r12
  _QWORD *i; // rbx

  v3 = (_QWORD **)(a1 + 19912);
  v5 = 0LL;
  v6 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 19896));
  for ( i = *v3; i != v3; i = (_QWORD *)*i )
  {
    if ( !a2 || memcmp(i - 18, a2, 8uLL) > 0 )
    {
      v5 = i - 20;
      if ( _InterlockedIncrement64(i - 1) <= 1 )
      {
        __fastfail(0xEu);
      }
      break;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19904));
  KeLowerIrql(v6);
  return v5;
}
