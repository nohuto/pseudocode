/*
 * XREFs of IppMillisecondsToTicks @ 0x140047E10
 * Callers:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x140045FA0 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppCreateInterface @ 0x140099EF0 (IppCreateInterface.c)
 *     IppNeighborReachableTicks @ 0x14009AEE0 (IppNeighborReachableTicks.c)
 *     Ipv6SetEchoRequestCreate @ 0x1400D1BD8 (Ipv6SetEchoRequestCreate.c)
 *     Ipv4SetEchoRequestCreate @ 0x1400D2994 (Ipv4SetEchoRequestCreate.c)
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1400D4978 (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1400D5718 (IppProcessMulticastDiscoveryQuery.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1400D92D4 (IppCommitSetAllInterfaceParameters.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x140102964 (Ipv6pHandleRouterAdvertisement.c)
 *     IppRestartMfeTimer @ 0x140184ED8 (IppRestartMfeTimer.c)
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
