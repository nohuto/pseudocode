/*
 * XREFs of IppTimerUpdateNextExpirationTick
 * Callers:
 *     Icmpv4HandleRouterSolicitation
 *     IppCommitSetAllRouteParameters
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer
 *     IppInsertReassembly
 *     IppInvalidateDestinationCache
 *     IppNeighborSetStartOrContinueTimer
 *     IppPathSetStartOrContinueTimer
 *     IppProcessMulticastDiscoveryQuery
 *     IppResetMulticastTimer
 *     IppRestartLinkLocalAddressConfiguration
 *     IppRestartMfeTimer
 *     IppStartDadAnnouncementTimer
 *     IppStartEchoRequestTimer
 *     IppStartForwarding
 *     IppStartLinkLocalAddressConfiguration
 *     IppStartMfeTimer
 *     IppStartNeighborTimer
 *     IppStartPhysicalInterfaceRequestTimer
 *     IppStartRouterDiscovery
 *     IppStartUnicastAddressTimer
 *     IppStartUnicastRouteTimer
 *     IppStopForwarding
 *     IppUpdateInterface
 *     IppUpdateInterfaceConfigurationFlags
 *     IppUpdateSitePrefixTimer
 *     Ipv4pStartAdvertising
 *     Ipv4pStopAdvertising
 *     Ipv6pAddPotentialRouter
 *     Ipv6pHandleNeighborSolicitation
 *     Ipv6pHandleRouterAdvertisement
 *     Ipv6pHandleRouterSolicitation
 *     Ipv6pRestartRouterDnsTimer
 *     Ipv6pRestartRouterPref64Timer
 * Callees:
 *     IppTimerReschedule
 */

void __fastcall IppTimerUpdateNextExpirationTick(unsigned int a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // r8
  __int64 v5; // rdx
  ULONGLONG UnbiasedInterruptTime; // rax

  v2 = a1;
  v3 = a2;
  KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
  if ( IppTimerInitialWakeupComplete )
  {
    if ( IppTimerAperiodicMode )
    {
      v5 = (unsigned int)IppTimerNextExpirationTick;
      if ( (_DWORD)v3 )
      {
        if ( IppTimerNextExpirationTick && (int)v3 - IppTimerNextExpirationTick >= 0 )
        {
          UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
          v5 = v3 - v2;
          v4 = 5000000 * (v3 - v2);
          if ( v4 >= (__int64)(IppTimerLastSetUnbiasedInterruptTime - IppTimerLastSetDueTime - UnbiasedInterruptTime) )
          {
            goto LABEL_11;
          }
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
            {
              IppTimerNextExpirationTick = 1;
            }
          }
          LOBYTE(v5) = IppTimerAperiodicMode;
          IppTimerReschedule((unsigned int)v2, v5, v4);
        }
      }
    }
  }
LABEL_11:
  KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
}
