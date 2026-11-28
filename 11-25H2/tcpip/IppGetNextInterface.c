/*
 * XREFs of IppGetNextInterface @ 0x14004E2F0
 * Callers:
 *     IpEnumerateAllMulticastAddresses @ 0x14004D5A0 (IpEnumerateAllMulticastAddresses.c)
 *     IpEnumerateAllAnycastAddresses @ 0x14004D720 (IpEnumerateAllAnycastAddresses.c)
 *     IpEnumerateAllUnicastAddresses @ 0x14004D8A0 (IpEnumerateAllUnicastAddresses.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x14009EA2C (IppUpdateIpsServiceChainsForClient.c)
 *     IppProtocolNeighborRundown @ 0x1401092E8 (IppProtocolNeighborRundown.c)
 *     IppGetNextNeighbor @ 0x1401094E8 (IppGetNextNeighbor.c)
 *     IppScheduleWolUpdateOnPowerSourceChangeForProtocol @ 0x140120018 (IppScheduleWolUpdateOnPowerSourceChangeForProtocol.c)
 *     IppInterfaceRundown @ 0x14012769C (IppInterfaceRundown.c)
 *     IppPktMonRegisterProtocol @ 0x140177EC0 (IppPktMonRegisterProtocol.c)
 *     IppIpsNotifyNlClientsOnAllInterfaces @ 0x140182EC8 (IppIpsNotifyNlClientsOnAllInterfaces.c)
 *     IpGetAllProxyNeighborParameters @ 0x140183BF0 (IpGetAllProxyNeighborParameters.c)
 *     IppGetNextProxyNeighbor @ 0x140184014 (IppGetNextProxyNeighbor.c)
 *     Ipv6GetAllPotentialRouters @ 0x140194A90 (Ipv6GetAllPotentialRouters.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     memcmp @ 0x1401B71E0 (memcmp.c)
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
