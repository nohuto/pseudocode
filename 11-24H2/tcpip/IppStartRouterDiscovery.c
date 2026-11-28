/*
 * XREFs of IppStartRouterDiscovery @ 0x140098B50
 * Callers:
 *     IppReconnectSubInterface @ 0x140099480 (IppReconnectSubInterface.c)
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1400D839C (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1400D92D4 (IppCommitSetAllInterfaceParameters.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x140103BF4 (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppCreateSubInterface @ 0x14010F924 (IppCreateSubInterface.c)
 *     IpSetAllInterfaceUnprivilegedParameters @ 0x140177430 (IpSetAllInterfaceUnprivilegedParameters.c)
 *     IppHandlePrefixSharingChanged @ 0x140177C0C (IppHandlePrefixSharingChanged.c)
 *     IppRouteTimeout @ 0x140180D78 (IppRouteTimeout.c)
 *     Ipv6pRemovePotentialRouter @ 0x140196148 (Ipv6pRemovePotentialRouter.c)
 *     Ipv6pStartAdvertising @ 0x140196FE0 (Ipv6pStartAdvertising.c)
 *     Ipv6pStopAdvertising @ 0x140197060 (Ipv6pStopAdvertising.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x140047D24 (IppTimerUpdateNextExpirationTick.c)
 *     IppScheduleActiveReferenceProcessing @ 0x14009737C (IppScheduleActiveReferenceProcessing.c)
 */

void __fastcall IppStartRouterDiscovery(__int64 a1)
{
  unsigned __int64 v2; // rsi
  unsigned int v3; // edx
  unsigned int v4; // edi
  __int64 *i; // r14
  unsigned int v6; // edx

  v2 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( (*(_BYTE *)(a1 + 392) & 2) != 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 2) != 0 )
    {
      v4 = v2 + 1;
      *(_DWORD *)(a1 + 476) = v2 + 1;
      if ( (_DWORD)v2 == -1 )
      {
        v4 = 1;
        *(_DWORD *)(a1 + 476) = 1;
      }
      *(_DWORD *)(a1 + 472) = 3;
      IppTimerUpdateNextExpirationTick(v2, v4);
    }
    else
    {
      *(_DWORD *)(a1 + 476) = 0;
      *(_DWORD *)(a1 + 472) = 0;
    }
    *(_DWORD *)(a1 + 480) = v2 - 6;
  }
  else
  {
    IppScheduleActiveReferenceProcessing(a1, 0LL, 0, 1, 2);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 2) != 0 )
    {
      v3 = v2 + 1;
      *(_DWORD *)(a1 + 476) = v2 + 1;
      if ( (_DWORD)v2 == -1 )
      {
        *(_DWORD *)(a1 + 476) = 1;
        v3 = 1;
      }
      *(_DWORD *)(a1 + 472) = 3;
      IppTimerUpdateNextExpirationTick(v2, v3);
    }
    else
    {
      for ( i = *(__int64 **)(a1 + 456); i != (__int64 *)(a1 + 456); i = (__int64 *)*i )
      {
        *((_DWORD *)i + 5) = v2 + 1;
        v6 = v2 + 1;
        if ( (_DWORD)v2 == -1 )
        {
          *((_DWORD *)i + 5) = 1;
          v6 = 1;
        }
        *((_DWORD *)i + 4) = 3;
        IppTimerUpdateNextExpirationTick(v2, v6);
      }
    }
    *(_BYTE *)(a1 + 480) = 0;
  }
}
