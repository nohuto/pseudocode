/*
 * XREFs of Ipv6pGetSolicitationSource @ 0x140194BC0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindLinkLocalUnicastAddress @ 0x14004AA90 (IppFindLinkLocalUnicastAddress.c)
 */

__int64 __fastcall Ipv6pGetSolicitationSource(__int64 a1)
{
  return IppFindLinkLocalUnicastAddress(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL));
}
