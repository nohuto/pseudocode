/*
 * XREFs of HasPrefix @ 0x14000E5C0
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x14000A150 (IpFlcReceivePreValidatedPackets.c)
 *     IppFindProxyNeighbor @ 0x14000CFFC (IppFindProxyNeighbor.c)
 *     IppGetProxyLocalAddress @ 0x14000E3C0 (IppGetProxyLocalAddress.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x14004CC10 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     WfpAleMatchStatefulEndpoint @ 0x14006D420 (WfpAleMatchStatefulEndpoint.c)
 *     IppUpdateMinimumReceivedHopCountFromControl @ 0x1400CE170 (IppUpdateMinimumReceivedHopCountFromControl.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1401165E4 (IppAddOrDeletePersistentRoutes.c)
 *     Ipv6SitePrefixMatch @ 0x14012F754 (Ipv6SitePrefixMatch.c)
 * Callees:
 *     <none>
 */

bool __fastcall HasPrefix(char *a1, char *a2, unsigned int a3)
{
  char v4; // r9
  char v5; // al

  while ( a3 > 8 )
  {
    v4 = *a1++;
    v5 = *a2++;
    if ( v4 != v5 )
      return 0;
    a3 -= 8;
  }
  return !a3 || (unsigned __int8)*a1 >> (8 - a3) == (unsigned __int8)*a2 >> (8 - a3);
}
