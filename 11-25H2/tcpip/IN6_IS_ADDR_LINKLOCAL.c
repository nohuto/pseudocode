/*
 * XREFs of IN6_IS_ADDR_LINKLOCAL @ 0x1400E5B60
 * Callers:
 *     WfpAleMatchStatefulEndpoint @ 0x14006D420 (WfpAleMatchStatefulEndpoint.c)
 *     Ipv6pHandleRedirect @ 0x14019580C (Ipv6pHandleRedirect.c)
 *     Ipv6pUpdatePrefixBasedAddress @ 0x140197158 (Ipv6pUpdatePrefixBasedAddress.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IN6_IS_ADDR_LINKLOCAL(const IN6_ADDR *a)
{
  return a->u.Byte[0] == 0xFE && (a->u.Byte[1] & 0xC0) == 0x80;
}
