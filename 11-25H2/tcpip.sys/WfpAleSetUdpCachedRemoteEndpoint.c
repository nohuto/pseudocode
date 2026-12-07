/*
 * XREFs of WfpAleSetUdpCachedRemoteEndpoint
 * Callers:
 *     WfpAleFastUdpInspection
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     WfpAleDereferenceEndpoint
 */

void __fastcall WfpAleSetUdpCachedRemoteEndpoint(KSPIN_LOCK *a1, KSPIN_LOCK a2)
{
  __int64 v4; // rcx
  bool v5; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  AleAcquireEndpointLockEx(a1, &LockHandle, (__int64)"WfpAleSetUdpCachedRemoteEndpoint");
  v4 = a1[92];
  if ( v4 )
  {
    WfpAleDereferenceEndpoint(v4, 18);
  }
  v5 = gAleDebugEnabled == 0;
  a1[92] = a2;
  if ( !v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 152) + 72LL));
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 152) + 16LL));
  }
  AleReleaseEndpointLock((__int64)a1, &LockHandle);
}
