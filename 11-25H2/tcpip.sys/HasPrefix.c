/*
 * XREFs of HasPrefix
 * Callers:
 *     IpFlcReceivePreValidatedPackets
 *     IppAddOrDeletePersistentRoutes
 *     IppFindProxyNeighbor
 *     IppGetProxyLocalAddress
 *     IppUpdateMinimumReceivedHopCountFromControl
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock
 *     Ipv6SitePrefixMatch
 *     WfpAleMatchStatefulEndpoint
 * Callees:
 *     <none>
 */

bool __fastcall HasPrefix(IN_ADDR *a1, IN6_ADDR *a2, unsigned int a3)
{
  UCHAR s_b1; // r9
  UCHAR v5; // al

  while ( a3 > 8 )
  {
    s_b1 = a1->S_un.S_un_b.s_b1;
    a1 = (IN_ADDR *)((char *)a1 + 1);
    v5 = a2->u.Byte[0];
    a2 = (IN6_ADDR *)((char *)a2 + 1);
    if ( s_b1 != v5 )
    {
      return 0;
    }
    a3 -= 8;
  }
  return !a3 || a1->S_un.S_un_b.s_b1 >> (8 - a3) == a2->u.Byte[0] >> (8 - a3);
}
