/*
 * XREFs of IppMulticastDiscoveryGetNextExpirationTick @ 0x140042FD0
 * Callers:
 *     Ipv4pInterfaceSetGetNextExpirationTick @ 0x140042A50 (Ipv4pInterfaceSetGetNextExpirationTick.c)
 *     Ipv6pInterfaceSetGetNextExpirationTick @ 0x140043150 (Ipv6pInterfaceSetGetNextExpirationTick.c)
 * Callees:
 *     TtGetNextExpirationTickAndTryToSuspendTimerWheel @ 0x140043040 (TtGetNextExpirationTickAndTryToSuspendTimerWheel.c)
 */

__int64 __fastcall IppMulticastDiscoveryGetNextExpirationTick(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned int NextExpirationTickAndTryToSuspendTimerWheel; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = a1 + 376;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
    ;
  NextExpirationTickAndTryToSuspendTimerWheel = TtGetNextExpirationTickAndTryToSuspendTimerWheel(a2);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return NextExpirationTickAndTryToSuspendTimerWheel;
}
