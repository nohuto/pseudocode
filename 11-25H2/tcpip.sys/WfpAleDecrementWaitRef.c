/*
 * XREFs of WfpAleDecrementWaitRef
 * Callers:
 *     AleAcceptRedirectRecordFree
 *     AleRedirectRecordFree
 *     WfpAleCaptureSecurityInformation
 *     WfpAleFreeSecurityInformation
 *     WfpAlepCopyPeerTokenInformation
 *     WfpAlepEndpointCleanupWorkQueueRoutine
 *     WfpAlepFreePeerTokenInformation
 *     WfpAlepFreeRemoteEndpointsForEndpointContext
 *     WfpAleQueryTokenById
 *     WfpAleReleaseEndpointContext
 *     WfpAleReleaseTokenInformationById
 *     WfpAleSetOrClearPeerTokenInformation
 *     WfpAleTokenCleanupWorkQueueRoutine
 *     WfpAleVerifyIdentitiesEqual
 *     WfpCreateProcessNotifyRoutine
 *     WfpExitProcessNotifyRoutine
 *     WfpLookupSecurityDescriptorAndUpdateCount
 * Callees:
 *     _guard_dispatch_icall
 *     WfpAleFreeRemoteEndpoint
 *     WfpAlepEndpointCleanup
 *     WfpAlepTokenInformationCleanup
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
    {
      v3 |= 2u;
    }
    v2 = *(_DWORD *)a1;
  }
  while ( v2 != _InterlockedCompareExchange((volatile signed __int32 *)a1, v3, v2) );
  if ( v3 < 4 && (v3 & 3) != 1 )
  {
    v4 = *(void **)(a1 + 24);
    v5 = *(KSPIN_LOCK **)(a1 + 8);
    v6 = *(__int64 (__fastcall **)(PKSPIN_LOCK))(a1 + 16);
    if ( (char *)v6 == (char *)WfpAlepEndpointCleanup )
    {
      WfpAlepEndpointCleanup(v5);
    }
    else if ( (char *)v6 == (char *)WfpAlepTokenInformationCleanup )
    {
      WfpAlepTokenInformationCleanup((__int64)v5);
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
      {
        ExFreePoolWithTag(v4, 0);
      }
    }
  }
}
