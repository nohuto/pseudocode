/*
 * XREFs of IppMillisecondsToTicks @ 0x140047EB0
 * Callers:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x140046040 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppCreateInterface @ 0x14009A2B0 (IppCreateInterface.c)
 *     IppNeighborReachableTicks @ 0x14009B2A0 (IppNeighborReachableTicks.c)
 *     Ipv6SetEchoRequestCreate @ 0x1400CEAF8 (Ipv6SetEchoRequestCreate.c)
 *     Ipv4SetEchoRequestCreate @ 0x1400CF8B4 (Ipv4SetEchoRequestCreate.c)
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1400D1898 (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1400D2638 (IppProcessMulticastDiscoveryQuery.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1400D61F4 (IppCommitSetAllInterfaceParameters.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x140102C04 (Ipv6pHandleRouterAdvertisement.c)
 *     IppRestartMfeTimer @ 0x140184CC8 (IppRestartMfeTimer.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppMillisecondsToTicks(unsigned int a1)
{
  unsigned __int64 v1; // r8

  v1 = 2 * (unsigned __int64)a1 / 0x3E8;
  if ( !(_DWORD)v1 )
    LODWORD(v1) = a1 != 0;
  return (unsigned int)v1;
}
