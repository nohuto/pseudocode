/*
 * XREFs of IppTimerUpdateNextExpirationTick @ 0x140047DC4
 * Callers:
 *     IppNeighborSetStartOrContinueTimer @ 0x1400425D8 (IppNeighborSetStartOrContinueTimer.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x140044328 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     IppPathSetStartOrContinueTimer @ 0x140044388 (IppPathSetStartOrContinueTimer.c)
 *     IppStartNeighborTimer @ 0x140047B5C (IppStartNeighborTimer.c)
 *     IppResetMulticastTimer @ 0x140047B8C (IppResetMulticastTimer.c)
 *     IppUpdateSitePrefixTimer @ 0x14004B538 (IppUpdateSitePrefixTimer.c)
 *     IppCommitSetAllRouteParameters @ 0x140095738 (IppCommitSetAllRouteParameters.c)
 *     IppStartRouterDiscovery @ 0x140098F10 (IppStartRouterDiscovery.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x1400994E8 (IppStartLinkLocalAddressConfiguration.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x14009A000 (IppRestartLinkLocalAddressConfiguration.c)
 *     Ipv6pRestartRouterDnsTimer @ 0x14009E4F0 (Ipv6pRestartRouterDnsTimer.c)
 *     IppStartUnicastRouteTimer @ 0x14009E964 (IppStartUnicastRouteTimer.c)
 *     IppStartMfeTimer @ 0x1400CE60C (IppStartMfeTimer.c)
 *     IppStartEchoRequestTimer @ 0x1400D0A64 (IppStartEchoRequestTimer.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1400D2638 (IppProcessMulticastDiscoveryQuery.c)
 *     IppInvalidateDestinationCache @ 0x1400D50E8 (IppInvalidateDestinationCache.c)
 *     IppStartPhysicalInterfaceRequestTimer @ 0x1400DC178 (IppStartPhysicalInterfaceRequestTimer.c)
 *     IppInsertReassembly @ 0x1400F6FBC (IppInsertReassembly.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x140102C04 (Ipv6pHandleRouterAdvertisement.c)
 *     IppUpdateInterface @ 0x140103AD8 (IppUpdateInterface.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x140103F80 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppStartUnicastAddressTimer @ 0x1401156F0 (IppStartUnicastAddressTimer.c)
 *     IppStartDadAnnouncementTimer @ 0x14012626C (IppStartDadAnnouncementTimer.c)
 *     IppStartForwarding @ 0x14012F300 (IppStartForwarding.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x14013C8F0 (Ipv6pHandleNeighborSolicitation.c)
 *     IppStopForwarding @ 0x140178448 (IppStopForwarding.c)
 *     IppRestartMfeTimer @ 0x140184CC8 (IppRestartMfeTimer.c)
 *     Icmpv4HandleRouterSolicitation @ 0x140191E24 (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pStartAdvertising @ 0x140192AD0 (Ipv4pStartAdvertising.c)
 *     Ipv4pStopAdvertising @ 0x140192BA0 (Ipv4pStopAdvertising.c)
 *     Ipv6pAddPotentialRouter @ 0x140194FF8 (Ipv6pAddPotentialRouter.c)
 *     Ipv6pHandleRouterSolicitation @ 0x140195B68 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pRestartRouterPref64Timer @ 0x140196268 (Ipv6pRestartRouterPref64Timer.c)
 * Callees:
 *     IppTimerReschedule @ 0x140044B0C (IppTimerReschedule.c)
 */

void __fastcall IppTimerUpdateNextExpirationTick(unsigned int a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // r8
  ULONGLONG UnbiasedInterruptTime; // rax

  v2 = a1;
  v3 = a2;
  KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
  if ( IppTimerInitialWakeupComplete && IppTimerAperiodicMode && (_DWORD)v3 )
  {
    if ( IppTimerNextExpirationTick && (int)v3 - IppTimerNextExpirationTick >= 0 )
    {
      UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
      v4 = 5000000 * (v3 - v2);
      if ( v4 >= (__int64)(IppTimerLastSetUnbiasedInterruptTime - IppTimerLastSetDueTime - UnbiasedInterruptTime) )
        goto LABEL_11;
      ++IppTimerRescheduleCountDueToTimerRebasing;
    }
    else
    {
      IppTimerNextExpirationTick = v3;
    }
    if ( !IppTimerRescheduleInProgress )
    {
      if ( (unsigned int)++IppTimerRescheduleCount >= 2 )
      {
        IppTimerNextExpirationTick = v2 + 1;
        if ( (_DWORD)v2 == -1 )
          IppTimerNextExpirationTick = 1;
      }
      IppTimerReschedule(v2, IppTimerAperiodicMode, v4);
    }
  }
LABEL_11:
  KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
}
