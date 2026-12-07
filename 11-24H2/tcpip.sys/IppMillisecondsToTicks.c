/*
 * XREFs of IppMillisecondsToTicks
 * Callers:
 *     IppCommitSetAllInterfaceParameters
 *     IppCreateInterface
 *     IppNeighborReachableTicks
 *     IppProcessMulticastDiscoveryQuery
 *     IppProcessMulticastDiscoveryQueryForSingleGroup
 *     IppProcessMulticastDiscoveryTimeoutEvents
 *     IppRestartMfeTimer
 *     Ipv4SetEchoRequestCreate
 *     Ipv6pHandleRouterAdvertisement
 *     Ipv6SetEchoRequestCreate
 * Callees:
 *     <none>
 */

__int64 __fastcall IppMillisecondsToTicks(unsigned int a1)
{
  unsigned __int64 v1; // r8

  v1 = 2 * (unsigned __int64)a1 / 0x3E8;
  if ( !(_DWORD)v1 )
  {
    LODWORD(v1) = a1 != 0;
  }
  return (unsigned int)v1;
}
