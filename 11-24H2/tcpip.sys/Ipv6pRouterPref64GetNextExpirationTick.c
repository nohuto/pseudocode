/*
 * XREFs of Ipv6pRouterPref64GetNextExpirationTick
 * Callers:
 *     Ipv6pInterfaceSetGetNextExpirationTick
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel
 *     RtlAcquireWriteLockAtDpcLevel
 *     TtGetNextExpirationTickAndTryToSuspendTimerWheel
 */

__int64 __fastcall Ipv6pRouterPref64GetNextExpirationTick(__int64 a1)
{
  __int64 v2; // rdi
  unsigned int NextExpirationTickAndTryToSuspendTimerWheel; // ebx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE v6; // [rsp+38h] [rbp-20h] BYREF

  memset(&v6, 0, sizeof(v6));
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireWriteLockAtDpcLevel(a1 + 376, &v6);
  v2 = *(_QWORD *)(a1 + 1016);
  NextExpirationTickAndTryToSuspendTimerWheel = 0;
  if ( v2 )
  {
    RtlAcquireScalableWriteLockAtDpcLevel(v2, &LockHandle);
    NextExpirationTickAndTryToSuspendTimerWheel = TtGetNextExpirationTickAndTryToSuspendTimerWheel(*(_QWORD *)(v2 + 392));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v6);
  return NextExpirationTickAndTryToSuspendTimerWheel;
}
