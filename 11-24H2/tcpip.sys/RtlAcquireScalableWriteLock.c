/*
 * XREFs of RtlAcquireScalableWriteLock
 * Callers:
 *     InetCreateOrReferenceCompartmentById
 *     InetDereferenceCompartmentById
 *     IpNlpSetPathInfo
 *     IpNlpSuspectPathReachability
 *     IppCommitSetAllInterfaceParameters
 *     IppCommitSetAllSubInterfaceParameters
 *     IppFlushPaths
 *     IppRedirectPath
 *     Ipv4pPathMtuDiscoveryTimeout
 *     Ipv4pUpdatePathMtu
 *     Ipv6pPathMtuDiscoveryTimeout
 *     Ipv6pResetAutoConfiguredPref64Settings
 *     Ipv6pSendRouterAdvertisementOnSubInterface
 *     Ipv6pUninitializeRouterContext
 *     Ipv6pUpdatePathMtu
 *     Ipv6pUpdatePref64
 *     WfpAleEnumEndpoints
 *     WfpAlepFindEndpointsForEDPPolicyChange
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireScalableWriteLock(__int64 a1, _KLOCK_QUEUE_HANDLE *a2)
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
      {
        ;
      }
      ++v3;
      v4 += 16;
    }
    while ( v3 <= *(_DWORD *)(a1 + 8) );
  }
}
