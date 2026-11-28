/*
 * XREFs of RtlAcquireScalableReadLockAtDpcLevel @ 0x1400430D0
 * Callers:
 *     IppCompartmentSetGetNextExpirationTick @ 0x140042600 (IppCompartmentSetGetNextExpirationTick.c)
 *     IppFindAlternateRoutesForPathAtDpc @ 0x140076FB4 (IppFindAlternateRoutesForPathAtDpc.c)
 *     IpGetAllRouteParameters @ 0x14013AF20 (IpGetAllRouteParameters.c)
 *     IpNlpSuspectPathReachability @ 0x14013DA40 (IpNlpSuspectPathReachability.c)
 *     TcpGenerateFastopenCookie @ 0x14014E974 (TcpGenerateFastopenCookie.c)
 *     IppSetAllRouteState @ 0x14017A104 (IppSetAllRouteState.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireScalableReadLockAtDpcLevel(PKSPIN_LOCK SpinLock, unsigned int a2)
{
  KSPIN_LOCK v3; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = ((a2 & (_DWORD)SpinLock[1]) + 1LL) << 6;
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)((char *)SpinLock + v3));
  if ( !KeTestSpinLock(SpinLock) )
  {
    _InterlockedDecrement((volatile signed __int32 *)((char *)SpinLock + v3));
    KeAcquireInStackQueuedSpinLockAtDpcLevel(SpinLock, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)((char *)SpinLock + v3));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
