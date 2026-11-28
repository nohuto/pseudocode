/*
 * XREFs of IN6_IS_ADDR_SITELOCAL @ 0x1400E7C20
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x14004CC10 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppDetermineLinkLocalScopeId @ 0x14013FD78 (IppDetermineLinkLocalScopeId.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IN6_IS_ADDR_SITELOCAL(const IN6_ADDR *a)
{
  return a->u.Byte[0] == 0xFE && (a->u.Byte[1] & 0xC0) == 0xC0;
}
