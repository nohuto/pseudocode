/*
 * XREFs of WfpAleSetUdpCachedRemoteEndpoint @ 0x14012A524
 * Callers:
 *     WfpAleFastUdpInspection @ 0x14007D5C0 (WfpAleFastUdpInspection.c)
 * Callees:
 *     WfpAleDereferenceEndpoint @ 0x14003F940 (WfpAleDereferenceEndpoint.c)
 *     AleAcquireEndpointLockEx @ 0x14005A080 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A200 (AleReleaseEndpointLock.c)
 */

void __fastcall WfpAleSetUdpCachedRemoteEndpoint(KSPIN_LOCK *a1, KSPIN_LOCK a2)
{
  __int64 v4; // rcx
  bool v5; // zf
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  AleAcquireEndpointLockEx(a1, &LockHandle, (__int64)"WfpAleSetUdpCachedRemoteEndpoint");
  v4 = a1[92];
  if ( v4 )
    WfpAleDereferenceEndpoint(v4, 18);
  v5 = gAleDebugEnabled == 0;
  a1[92] = a2;
  if ( !v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 152) + 72LL));
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 152) + 16LL));
  }
  AleReleaseEndpointLock((__int64)a1, &LockHandle);
}
