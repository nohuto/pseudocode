/*
 * XREFs of IppMulticastDiscoveryGetNextExpirationTick
 * Callers:
 *     Ipv4pInterfaceSetGetNextExpirationTick
 *     Ipv6pInterfaceSetGetNextExpirationTick
 * Callees:
 *     TtGetNextExpirationTickAndTryToSuspendTimerWheel
 */

__int64 __fastcall IppMulticastDiscoveryGetNextExpirationTick(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned int NextExpirationTickAndTryToSuspendTimerWheel; // ebx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = a1 + 376;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
  {
    ;
  }
  NextExpirationTickAndTryToSuspendTimerWheel = TtGetNextExpirationTickAndTryToSuspendTimerWheel(a2);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return NextExpirationTickAndTryToSuspendTimerWheel;
}
