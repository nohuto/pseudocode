/*
 * XREFs of IppTimerUpdateNextExpirationTick @ 0x140047D24
 * Callers:
 *     IppNeighborSetStartOrContinueTimer @ 0x1400425D8 (IppNeighborSetStartOrContinueTimer.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x140044328 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     IppPathSetStartOrContinueTimer @ 0x140044388 (IppPathSetStartOrContinueTimer.c)
 *     IppStartNeighborTimer @ 0x140047ABC (IppStartNeighborTimer.c)
 *     IppResetMulticastTimer @ 0x140047AEC (IppResetMulticastTimer.c)
 *     IppUpdateSitePrefixTimer @ 0x14004B498 (IppUpdateSitePrefixTimer.c)
 *     IppCommitSetAllRouteParameters @ 0x140095378 (IppCommitSetAllRouteParameters.c)
 *     IppStartRouterDiscovery @ 0x140098B50 (IppStartRouterDiscovery.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x140099128 (IppStartLinkLocalAddressConfiguration.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x140099C40 (IppRestartLinkLocalAddressConfiguration.c)
 *     Ipv6pRestartRouterDnsTimer @ 0x14009E130 (Ipv6pRestartRouterDnsTimer.c)
 *     IppStartUnicastRouteTimer @ 0x14009E5A4 (IppStartUnicastRouteTimer.c)
 *     IppStartMfeTimer @ 0x1400D16EC (IppStartMfeTimer.c)
 *     IppStartEchoRequestTimer @ 0x1400D3B44 (IppStartEchoRequestTimer.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1400D5718 (IppProcessMulticastDiscoveryQuery.c)
 *     IppInvalidateDestinationCache @ 0x1400D81C8 (IppInvalidateDestinationCache.c)
 *     IppStartPhysicalInterfaceRequestTimer @ 0x1400DF258 (IppStartPhysicalInterfaceRequestTimer.c)
 *     IppInsertReassembly @ 0x1400F6D1C (IppInsertReassembly.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x140102964 (Ipv6pHandleRouterAdvertisement.c)
 *     IppUpdateInterface @ 0x140103838 (IppUpdateInterface.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x140103CE0 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppStartUnicastAddressTimer @ 0x140115450 (IppStartUnicastAddressTimer.c)
 *     IppStartDadAnnouncementTimer @ 0x140125FCC (IppStartDadAnnouncementTimer.c)
 *     IppStartForwarding @ 0x14012F060 (IppStartForwarding.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x14013C760 (Ipv6pHandleNeighborSolicitation.c)
 *     IppStopForwarding @ 0x140178658 (IppStopForwarding.c)
 *     IppRestartMfeTimer @ 0x140184ED8 (IppRestartMfeTimer.c)
 *     Icmpv4HandleRouterSolicitation @ 0x140192034 (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pStartAdvertising @ 0x140192CE0 (Ipv4pStartAdvertising.c)
 *     Ipv4pStopAdvertising @ 0x140192DB0 (Ipv4pStopAdvertising.c)
 *     Ipv6pAddPotentialRouter @ 0x140195208 (Ipv6pAddPotentialRouter.c)
 *     Ipv6pHandleRouterSolicitation @ 0x140195D78 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pRestartRouterPref64Timer @ 0x140196478 (Ipv6pRestartRouterPref64Timer.c)
 * Callees:
 *     IppTimerReschedule @ 0x140044A6C (IppTimerReschedule.c)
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
