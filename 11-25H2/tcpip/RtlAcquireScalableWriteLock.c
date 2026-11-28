/*
 * XREFs of RtlAcquireScalableWriteLock @ 0x1400C9F20
 * Callers:
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1400219A0 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     Ipv4pUpdatePathMtu @ 0x140060878 (Ipv4pUpdatePathMtu.c)
 *     IpNlpSetPathInfo @ 0x1400AC7F0 (IpNlpSetPathInfo.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1400D61F4 (IppCommitSetAllInterfaceParameters.c)
 *     IppRedirectPath @ 0x14012585C (IppRedirectPath.c)
 *     Ipv6pUninitializeRouterContext @ 0x14012C1B0 (Ipv6pUninitializeRouterContext.c)
 *     IpNlpSuspectPathReachability @ 0x14013DBD0 (IpNlpSuspectPathReachability.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x140161330 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleEnumEndpoints @ 0x140163008 (WfpAleEnumEndpoints.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x14017779C (IppCommitSetAllSubInterfaceParameters.c)
 *     IppFlushPaths @ 0x140179784 (IppFlushPaths.c)
 *     Ipv6pResetAutoConfiguredPref64Settings @ 0x1401960AC (Ipv6pResetAutoConfiguredPref64Settings.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x140196864 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pUpdatePref64 @ 0x140196F30 (Ipv6pUpdatePref64.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x140197800 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     Ipv6pUpdatePathMtu @ 0x1401978B8 (Ipv6pUpdatePathMtu.c)
 *     InetCreateOrReferenceCompartmentById @ 0x1401B44FC (InetCreateOrReferenceCompartmentById.c)
 *     InetDereferenceCompartmentById @ 0x1401B46BC (InetDereferenceCompartmentById.c)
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
