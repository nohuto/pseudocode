/*
 * XREFs of IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1400D7E84
 * Callers:
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     IppFindOrCreateNeighborWithoutType @ 0x1400D7E14 (IppFindOrCreateNeighborWithoutType.c)
 * Callees:
 *     IppFindOrCreateNeighborAtDpc @ 0x14000DD00 (IppFindOrCreateNeighborAtDpc.c)
 *     Ipv6AddressType @ 0x140011660 (Ipv6AddressType.c)
 *     IppUpdateAddressTypeAtDpc @ 0x1400D7EFC (IppUpdateAddressTypeAtDpc.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppFindOrCreateNeighborWithoutTypeAtDpc(__int64 a1, __int64 a2, __int16 *a3)
{
  __int64 (__fastcall *v6)(__int16 *); // rax
  unsigned int v7; // eax
  int updated; // eax

  v6 = *(__int64 (__fastcall **)(__int16 *))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 176LL);
  if ( v6 == Ipv6AddressType )
    v7 = Ipv6AddressType(a3);
  else
    v7 = v6(a3);
  updated = IppUpdateAddressTypeAtDpc(a1, a3, v7);
  return IppFindOrCreateNeighborAtDpc(a1, a2, (__int64)a3, updated);
}
