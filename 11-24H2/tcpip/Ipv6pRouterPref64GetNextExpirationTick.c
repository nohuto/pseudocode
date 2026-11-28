/*
 * XREFs of Ipv6pRouterPref64GetNextExpirationTick @ 0x1401964F4
 * Callers:
 *     Ipv6pInterfaceSetGetNextExpirationTick @ 0x140043150 (Ipv6pInterfaceSetGetNextExpirationTick.c)
 * Callees:
 *     TtGetNextExpirationTickAndTryToSuspendTimerWheel @ 0x140043040 (TtGetNextExpirationTickAndTryToSuspendTimerWheel.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1400BD4D0 (RtlAcquireWriteLockAtDpcLevel.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1400F2F50 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 */

__int64 __fastcall Ipv6pRouterPref64GetNextExpirationTick(__int64 a1)
{
  __int64 v2; // rdi
  unsigned int NextExpirationTickAndTryToSuspendTimerWheel; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v6; // [rsp+38h] [rbp-20h] BYREF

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
