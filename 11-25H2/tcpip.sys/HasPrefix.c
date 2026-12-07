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

bool __fastcall HasPrefix(char *a1, char *a2, unsigned int a3)
{
  char v4; // r9
  char v5; // al

  while ( a3 > 8 )
  {
    v4 = *a1++;
    v5 = *a2++;
    if ( v4 != v5 )
    {
      return 0;
    }
    a3 -= 8;
  }
  return !a3 || (unsigned __int8)*a1 >> (8 - a3) == (unsigned __int8)*a2 >> (8 - a3);
}
