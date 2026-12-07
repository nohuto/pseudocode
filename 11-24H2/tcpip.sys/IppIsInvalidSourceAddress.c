/*
 * XREFs of IppIsInvalidSourceAddress
 * Callers:
 *     IppValidateSetAllRouteParameters
 *     Ipv6pValidateNetBuffer
 * Callees:
 *     _guard_dispatch_icall
 *     IN4_IS_ADDR_BROADCAST
 *     IN4_IS_ADDR_MULTICAST
 *     IN4_IS_ADDR_UNSPECIFIED
 *     Ipv6AddressType
 */

char __fastcall IppIsInvalidSourceAddress(__int64 a1, IN_ADDR *a2)
{
  NL_ADDRESS_TYPE (*v2)(const UCHAR *); // rax
  int v3; // eax
  IN_ADDR a; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(NL_ADDRESS_TYPE (**)(const UCHAR *))(a1 + 176);
  if ( v2 != Ipv4AddressType )
  {
    if ( v2 == Ipv6AddressType )
    {
      return Ipv6AddressType(&a2->S_un.S_un_b.s_b1) > NlatAnycast;
    }
    v3 = ((__int64 (__fastcall *)(IN_ADDR *))v2)(a2);
    return v3 > 2;
  }
  a = (IN_ADDR)a2->S_un.S_addr;
  if ( IN4_IS_ADDR_MULTICAST(&a) )
  {
    return 1;
  }
  if ( IN4_IS_ADDR_BROADCAST(&a) )
  {
    return 1;
  }
  if ( IN4_IS_ADDR_UNSPECIFIED(&a) )
  {
    return 0;
  }
  if ( !a.S_un.S_un_b.s_b1 || (a.S_un.S_un_b.s_b1 & 0xF0) == 0xF0 )
  {
    v3 = 5;
    return v3 > 2;
  }
  return 0;
}
