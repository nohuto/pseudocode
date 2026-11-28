/*
 * XREFs of IppIsInvalidSourceAddress @ 0x140018180
 * Callers:
 *     IppValidateSetAllRouteParameters @ 0x140094DBC (IppValidateSetAllRouteParameters.c)
 *     Ipv6pValidateNetBuffer @ 0x140124A50 (Ipv6pValidateNetBuffer.c)
 * Callees:
 *     Ipv6AddressType @ 0x140011660 (Ipv6AddressType.c)
 *     IN4_IS_ADDR_BROADCAST @ 0x1400183E0 (IN4_IS_ADDR_BROADCAST.c)
 *     IN4_IS_ADDR_MULTICAST @ 0x1400183F0 (IN4_IS_ADDR_MULTICAST.c)
 *     IN4_IS_ADDR_UNSPECIFIED @ 0x140018450 (IN4_IS_ADDR_UNSPECIFIED.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

char __fastcall IppIsInvalidSourceAddress(__int64 a1, IN_ADDR *a2)
{
  __int64 (__fastcall *v2)(__int16 *); // rax
  int v3; // eax
  IN_ADDR a; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(__int64 (__fastcall **)(__int16 *))(a1 + 176);
  if ( (char *)v2 != (char *)Ipv4AddressType )
  {
    if ( v2 == Ipv6AddressType )
      return (int)Ipv6AddressType((__int16 *)a2) > 2;
    v3 = v2((__int16 *)a2);
    return v3 > 2;
  }
  a = (IN_ADDR)a2->S_un.S_addr;
  if ( IN4_IS_ADDR_MULTICAST(&a) )
    return 1;
  if ( IN4_IS_ADDR_BROADCAST(&a) )
    return 1;
  if ( IN4_IS_ADDR_UNSPECIFIED(&a) )
    return 0;
  if ( !a.S_un.S_un_b.s_b1 || (a.S_un.S_un_b.s_b1 & 0xF0) == 0xF0 )
  {
    v3 = 5;
    return v3 > 2;
  }
  return 0;
}
