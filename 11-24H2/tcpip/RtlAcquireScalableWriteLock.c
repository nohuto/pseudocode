/*
 * XREFs of RtlAcquireScalableWriteLock @ 0x1400CDCD0
 * Callers:
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1400219A0 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     Ipv4pUpdatePathMtu @ 0x1400607F8 (Ipv4pUpdatePathMtu.c)
 *     IpNlpSetPathInfo @ 0x1400AC430 (IpNlpSetPathInfo.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1400D92D4 (IppCommitSetAllInterfaceParameters.c)
 *     IppRedirectPath @ 0x1401255BC (IppRedirectPath.c)
 *     Ipv6pUninitializeRouterContext @ 0x14012BF10 (Ipv6pUninitializeRouterContext.c)
 *     IpNlpSuspectPathReachability @ 0x14013DA40 (IpNlpSuspectPathReachability.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x140161550 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleEnumEndpoints @ 0x140163228 (WfpAleEnumEndpoints.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1401779AC (IppCommitSetAllSubInterfaceParameters.c)
 *     IppFlushPaths @ 0x140179994 (IppFlushPaths.c)
 *     Ipv6pResetAutoConfiguredPref64Settings @ 0x1401962BC (Ipv6pResetAutoConfiguredPref64Settings.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x140196A74 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pUpdatePref64 @ 0x140197140 (Ipv6pUpdatePref64.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x140197A10 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     Ipv6pUpdatePathMtu @ 0x140197AC8 (Ipv6pUpdatePathMtu.c)
 *     InetCreateOrReferenceCompartmentById @ 0x1401B47DC (InetCreateOrReferenceCompartmentById.c)
 *     InetDereferenceCompartmentById @ 0x1401B499C (InetDereferenceCompartmentById.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireScalableWriteLock(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  int v3; // edx
  _DWORD *v4; // rax

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, a2);
  v3 = 0;
  if ( *(int *)(a1 + 8) >= 0 )
  {
    v4 = (_DWORD *)(a1 + 64);
    do
    {
      while ( *v4 )
        ;
      ++v3;
      v4 += 16;
    }
    while ( v3 <= *(_DWORD *)(a1 + 8) );
  }
}
