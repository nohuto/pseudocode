/*
 * XREFs of IppFindOrCreateNeighborWithoutTypeAtDpc
 * Callers:
 *     IppFindNextHopAtDpc
 *     IppFindOrCreateNeighborWithoutType
 * Callees:
 *     _guard_dispatch_icall
 *     IppFindOrCreateNeighborAtDpc
 *     IppUpdateAddressTypeAtDpc
 *     Ipv6AddressType
 */

__int64 __fastcall IppFindOrCreateNeighborWithoutTypeAtDpc(volatile signed __int32 *a1, __int64 a2, UCHAR *a3)
{
  NL_ADDRESS_TYPE (*v6)(const UCHAR *); // rax
  NL_ADDRESS_TYPE v7; // eax
  unsigned int updated; // eax

  v6 = *(NL_ADDRESS_TYPE (**)(const UCHAR *))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 176LL);
  if ( v6 == Ipv6AddressType )
  {
    v7 = Ipv6AddressType(a3);
  }
  else
  {
    v7 = ((unsigned int (__fastcall *)(UCHAR *))v6)(a3);
  }
  updated = IppUpdateAddressTypeAtDpc(a1, a3, v7);
  return IppFindOrCreateNeighborAtDpc(a1, a2, a3, updated);
}
