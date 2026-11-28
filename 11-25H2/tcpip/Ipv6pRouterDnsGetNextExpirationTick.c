/*
 * XREFs of Ipv6pRouterDnsGetNextExpirationTick @ 0x140043E5C
 * Callers:
 *     Ipv6pInterfaceSetGetNextExpirationTick @ 0x140043150 (Ipv6pInterfaceSetGetNextExpirationTick.c)
 * Callees:
 *     TtGetNextExpirationTickAndTryToSuspendTimerWheel @ 0x140043040 (TtGetNextExpirationTickAndTryToSuspendTimerWheel.c)
 */

__int64 __fastcall Ipv6pRouterDnsGetNextExpirationTick(__int64 a1)
{
  __int64 v1; // rsi
  unsigned int NextExpirationTickAndTryToSuspendTimerWheel; // ebx
  __int64 v4; // rdi
  int v6; // edx
  _DWORD *v7; // rcx
  struct _KLOCK_QUEUE_HANDLE v8; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-20h] BYREF

  v1 = a1 + 376;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v8, 0, sizeof(v8));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  NextExpirationTickAndTryToSuspendTimerWheel = 0;
  while ( *(_DWORD *)(v1 + 8) )
    ;
  v4 = *(_QWORD *)(a1 + 1016);
  if ( v4 )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4, &v8);
    v6 = 0;
    if ( *(int *)(v4 + 8) >= 0 )
    {
      v7 = (_DWORD *)(v4 + 64);
      do
      {
        while ( *v7 )
          ;
        ++v6;
        v7 += 16;
      }
      while ( v6 <= *(_DWORD *)(v4 + 8) );
    }
    NextExpirationTickAndTryToSuspendTimerWheel = TtGetNextExpirationTickAndTryToSuspendTimerWheel(*(_QWORD *)(v4 + 360));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v8);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return NextExpirationTickAndTryToSuspendTimerWheel;
}
