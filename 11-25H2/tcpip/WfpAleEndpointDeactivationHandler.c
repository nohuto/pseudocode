/*
 * XREFs of WfpAleEndpointDeactivationHandler @ 0x1401027F8
 * Callers:
 *     RawCloseEndpoint @ 0x140102568 (RawCloseEndpoint.c)
 *     TcpCloseListener @ 0x1401026FC (TcpCloseListener.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x14005A080 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A200 (AleReleaseEndpointLock.c)
 *     AleNotifyEndpointDeactivate @ 0x14005A508 (AleNotifyEndpointDeactivate.c)
 *     WfpAleDisableWaitRef @ 0x14005A630 (WfpAleDisableWaitRef.c)
 */

void __fastcall WfpAleEndpointDeactivationHandler(__int64 a1, int a2, __int64 a3)
{
  int v4; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = *(_DWORD *)(a3 + 48);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v4 & 4) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a3 + 352) + 32LL) + 36LL));
  if ( (unsigned int)(a2 - 3) > 2 || (unsigned int)AleNotifyEndpointDeactivate(a3, a1, a2) != 259 )
  {
    AleAcquireEndpointLockEx((PKSPIN_LOCK)a3, &LockHandle, (__int64)"WfpAleEndpointDeactivationHandler");
    WfpAleDisableWaitRef(a3 + 128);
    AleReleaseEndpointLock(a3, &LockHandle);
  }
}
