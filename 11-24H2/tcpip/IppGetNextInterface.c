/*
 * XREFs of IppGetNextInterface @ 0x14004E250
 * Callers:
 *     IpEnumerateAllMulticastAddresses @ 0x14004D500 (IpEnumerateAllMulticastAddresses.c)
 *     IpEnumerateAllAnycastAddresses @ 0x14004D680 (IpEnumerateAllAnycastAddresses.c)
 *     IpEnumerateAllUnicastAddresses @ 0x14004D800 (IpEnumerateAllUnicastAddresses.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x14009E66C (IppUpdateIpsServiceChainsForClient.c)
 *     IppProtocolNeighborRundown @ 0x140109048 (IppProtocolNeighborRundown.c)
 *     IppGetNextNeighbor @ 0x140109248 (IppGetNextNeighbor.c)
 *     IppScheduleWolUpdateOnPowerSourceChangeForProtocol @ 0x14011FD78 (IppScheduleWolUpdateOnPowerSourceChangeForProtocol.c)
 *     IppInterfaceRundown @ 0x1401273FC (IppInterfaceRundown.c)
 *     IppPktMonRegisterProtocol @ 0x1401780D0 (IppPktMonRegisterProtocol.c)
 *     IppIpsNotifyNlClientsOnAllInterfaces @ 0x1401830D8 (IppIpsNotifyNlClientsOnAllInterfaces.c)
 *     IpGetAllProxyNeighborParameters @ 0x140183E00 (IpGetAllProxyNeighborParameters.c)
 *     IppGetNextProxyNeighbor @ 0x140184224 (IppGetNextProxyNeighbor.c)
 *     Ipv6GetAllPotentialRouters @ 0x140194CA0 (Ipv6GetAllPotentialRouters.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     memcmp @ 0x1401B74A0 (memcmp.c)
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
        __fastfail(0xEu);
      break;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19904));
  KeLowerIrql(v6);
  return v5;
}
