/*
 * XREFs of WfpAleRemoveSecurityRealmIdFromEndpoint
 * Callers:
 *     IPSecAleConnectCalloutClassify
 *     IPSecInboundAcceptAuthorizeCalloutClassify
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     WfpNamedPoolFree
 */

void __fastcall WfpAleRemoveSecurityRealmIdFromEndpoint(__int64 a1)
{
  bool v1; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  if ( a1 )
  {
    v1 = (*(_DWORD *)(a1 + 200) & 0x4000) == 0;
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( !v1 )
    {
      AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &LockHandle, (__int64)"WfpAleRemoveSecurityRealmIdFromEndpoint");
      WfpNamedPoolFree('RSpI', (PVOID *)(a1 + 272));
      *(_QWORD *)(a1 + 272) = 0LL;
      *(_DWORD *)(a1 + 264) = 0;
      AleReleaseEndpointLock(a1, &LockHandle);
      _InterlockedAnd((volatile signed __int32 *)(a1 + 200), 0xFFFFBFFF);
    }
  }
}
