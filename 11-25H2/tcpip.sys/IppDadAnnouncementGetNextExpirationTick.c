/*
 * XREFs of IppDadAnnouncementGetNextExpirationTick
 * Callers:
 *     Ipv4pInterfaceSetGetNextExpirationTick
 *     Ipv6pInterfaceSetGetNextExpirationTick
 * Callees:
 *     TtGetNextExpirationTickAndTryToSuspendTimerWheel
 */

__int64 __fastcall IppDadAnnouncementGetNextExpirationTick(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int NextExpirationTickAndTryToSuspendTimerWheel; // ebx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = a1 + 376;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(v1 + 8) )
  {
    ;
  }
  NextExpirationTickAndTryToSuspendTimerWheel = TtGetNextExpirationTickAndTryToSuspendTimerWheel(*(_QWORD *)(a1 + 704));
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return NextExpirationTickAndTryToSuspendTimerWheel;
}
