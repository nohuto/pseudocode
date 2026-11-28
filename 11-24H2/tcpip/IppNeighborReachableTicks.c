/*
 * XREFs of IppNeighborReachableTicks @ 0x14009AEE0
 * Callers:
 *     IppNeighborSetTimeout @ 0x140046970 (IppNeighborSetTimeout.c)
 *     IppCreateInterface @ 0x140099EF0 (IppCreateInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1400D92D4 (IppCommitSetAllInterfaceParameters.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x140102964 (Ipv6pHandleRouterAdvertisement.c)
 * Callees:
 *     IppMillisecondsToTicks @ 0x140047E10 (IppMillisecondsToTicks.c)
 */

__int64 __fastcall IppNeighborReachableTicks(int a1)
{
  unsigned __int32 v1; // edx
  int v2; // ett

  do
  {
    v1 = 1664525 * IppRandomValue + 1013904223;
    v2 = IppRandomValue;
  }
  while ( v2 != _InterlockedCompareExchange(&IppRandomValue, v1, IppRandomValue) );
  return IppMillisecondsToTicks((unsigned int)(a1 * (((100 * (unsigned __int64)v1) >> 32) + 50)) / 0x64);
}
