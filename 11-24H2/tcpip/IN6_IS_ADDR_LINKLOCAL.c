/*
 * XREFs of IN6_IS_ADDR_LINKLOCAL @ 0x1400E5EB0
 * Callers:
 *     WfpAleMatchStatefulEndpoint @ 0x14006D3E0 (WfpAleMatchStatefulEndpoint.c)
 *     Ipv6pHandleRedirect @ 0x140195A1C (Ipv6pHandleRedirect.c)
 *     Ipv6pUpdatePrefixBasedAddress @ 0x140197368 (Ipv6pUpdatePrefixBasedAddress.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IN6_IS_ADDR_LINKLOCAL(const IN6_ADDR *a)
{
  return a->u.Byte[0] == 0xFE && (a->u.Byte[1] & 0xC0) == 0x80;
}
