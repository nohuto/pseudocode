/*
 * XREFs of IN6_IS_ADDR_ANYCAST @ 0x1401216C0
 * Callers:
 *     IppCreateLocalTemporaryAddress @ 0x1400DA51C (IppCreateLocalTemporaryAddress.c)
 *     Ipv6pAddLinkLayerSuffixAddresses @ 0x140121620 (Ipv6pAddLinkLayerSuffixAddresses.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IN6_IS_ADDR_ANYCAST(const IN6_ADDR *a)
{
  UCHAR v1; // r8
  USHORT *v2; // rdx
  BOOLEAN result; // al

  v1 = a->u.Byte[0];
  if ( (a->u.Byte[0] & 0xE0) == 0 || v1 == 0xFF )
  {
    v2 = &a->u.Word[4];
  }
  else
  {
    v2 = &a->u.Word[4];
    if ( a->u.Word[4] == 0xFFFD && a->u.Word[5] == 0xFFFF && a->u.Word[6] == 0xFFFF && (a->u.Word[7] & 0x80FF) == 0x80FF )
      return 1;
  }
  result = 0;
  if ( (a->u.Byte[0] & 0xE0) != 0 && v1 != 0xFF && !*v2 && !a->u.Word[5] && !a->u.Word[6] && !a->u.Word[7] )
    return 1;
  return result;
}
