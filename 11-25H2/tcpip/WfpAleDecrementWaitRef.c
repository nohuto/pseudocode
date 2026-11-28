/*
 * XREFs of WfpAleDecrementWaitRef @ 0x140041030
 * Callers:
 *     WfpExitProcessNotifyRoutine @ 0x14003ED70 (WfpExitProcessNotifyRoutine.c)
 *     WfpAleReleaseEndpointContext @ 0x14003F900 (WfpAleReleaseEndpointContext.c)
 *     WfpCreateProcessNotifyRoutine @ 0x14003FA70 (WfpCreateProcessNotifyRoutine.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x140040660 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x140040890 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     WfpAleTokenCleanupWorkQueueRoutine @ 0x140040EB0 (WfpAleTokenCleanupWorkQueueRoutine.c)
 *     WfpAleFreeSecurityInformation @ 0x140041600 (WfpAleFreeSecurityInformation.c)
 *     WfpAleQueryTokenById @ 0x1400CAC80 (WfpAleQueryTokenById.c)
 *     WfpAleReleaseTokenInformationById @ 0x1400CAD80 (WfpAleReleaseTokenInformationById.c)
 *     WfpAleCaptureSecurityInformation @ 0x1400E1370 (WfpAleCaptureSecurityInformation.c)
 *     WfpAlepCopyPeerTokenInformation @ 0x1400F2984 (WfpAlepCopyPeerTokenInformation.c)
 *     AleRedirectRecordFree @ 0x140119B80 (AleRedirectRecordFree.c)
 *     WfpAlepFreePeerTokenInformation @ 0x14011A03C (WfpAlepFreePeerTokenInformation.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x14012B234 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpAleVerifyIdentitiesEqual @ 0x14013A3A4 (WfpAleVerifyIdentitiesEqual.c)
 *     AleAcceptRedirectRecordFree @ 0x14015FAD8 (AleAcceptRedirectRecordFree.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1401695C8 (WfpAleSetOrClearPeerTokenInformation.c)
 * Callees:
 *     WfpAleFreeRemoteEndpoint @ 0x14003F3A0 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepEndpointCleanup @ 0x140041130 (WfpAlepEndpointCleanup.c)
 *     WfpAlepTokenInformationCleanup @ 0x1400414E0 (WfpAlepTokenInformationCleanup.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall WfpAleDecrementWaitRef(__int64 a1)
{
  char v1; // r8
  signed __int32 v2; // edx
  unsigned __int32 v3; // ecx
  void *v4; // rbx
  KSPIN_LOCK *v5; // rcx
  __int64 (__fastcall *v6)(PKSPIN_LOCK); // rax

  v1 = *(_BYTE *)(a1 + 4);
  do
  {
    v3 = *(_DWORD *)a1 & 3 | (4 * (*(_DWORD *)a1 >> 2) - 4);
    if ( v1 && v3 < 4 )
      v3 |= 2u;
    v2 = *(_DWORD *)a1;
  }
  while ( v2 != _InterlockedCompareExchange((volatile signed __int32 *)a1, v3, v2) );
  if ( v3 < 4 && (v3 & 3) != 1 )
  {
    v4 = *(void **)(a1 + 24);
    v5 = *(KSPIN_LOCK **)(a1 + 8);
    v6 = *(__int64 (__fastcall **)(PKSPIN_LOCK))(a1 + 16);
    if ( v6 == WfpAlepEndpointCleanup )
    {
      WfpAlepEndpointCleanup(v5);
    }
    else if ( (char *)v6 == (char *)WfpAlepTokenInformationCleanup )
    {
      WfpAlepTokenInformationCleanup(v5);
    }
    else if ( v6 == WfpAleFreeRemoteEndpoint )
    {
      WfpAleFreeRemoteEndpoint(v5);
    }
    else
    {
      v6(v5);
    }
    if ( gAleDebugEnabled && v4 != (void *)0xBADBADFABADBADFALL )
    {
      if ( v4 )
        ExFreePoolWithTag(v4, 0);
    }
  }
}
