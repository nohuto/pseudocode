/*
 * XREFs of WfpAleRemoveSecurityRealmIdFromEndpoint @ 0x14018B0F8
 * Callers:
 *     IPSecAleConnectCalloutClassify @ 0x140264D80 (IPSecAleConnectCalloutClassify.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x140267A90 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x14005A080 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A200 (AleReleaseEndpointLock.c)
 *     WfpNamedPoolFree @ 0x1400E5FD0 (WfpNamedPoolFree.c)
 */

void __fastcall WfpAleRemoveSecurityRealmIdFromEndpoint(__int64 a1)
{
  bool v1; // zf
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  if ( a1 )
  {
    v1 = (*(_DWORD *)(a1 + 200) & 0x4000) == 0;
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( !v1 )
    {
      AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &LockHandle, (__int64)"WfpAleRemoveSecurityRealmIdFromEndpoint");
      WfpNamedPoolFree(0x52537049u, (PVOID *)(a1 + 272));
      *(_QWORD *)(a1 + 272) = 0LL;
      *(_DWORD *)(a1 + 264) = 0;
      AleReleaseEndpointLock(a1, &LockHandle);
      _InterlockedAnd((volatile signed __int32 *)(a1 + 200), 0xFFFFBFFF);
    }
  }
}
