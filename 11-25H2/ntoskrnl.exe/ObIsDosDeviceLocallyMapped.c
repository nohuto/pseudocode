/*
 * XREFs of ObIsDosDeviceLocallyMapped
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     PsGetCurrentServerSiloGlobals
 */

__int64 __fastcall ObIsDosDeviceLocallyMapped(int a1, bool *a2)
{
  __int64 v2; // rsi
  char *CurrentServerSiloGlobals; // rax
  struct _KTHREAD *CurrentThread; // rcx
  char *v6; // rbp
  signed __int64 *v7; // rbx
  __int64 *v8; // rdi

  v2 = (unsigned int)(a1 - 1);
  if ( (unsigned int)v2 > 0x19 )
  {
    return 3221225485LL;
  }
  CurrentServerSiloGlobals = (char *)PsGetCurrentServerSiloGlobals();
  CurrentThread = KeGetCurrentThread();
  v6 = CurrentServerSiloGlobals;
  v7 = (signed __int64 *)(CurrentServerSiloGlobals + 120);
  --CurrentThread->SpecialApcDisable;
  v8 = KeAbPreAcquire((__int64)(CurrentServerSiloGlobals + 120), 0LL, 0LL);
  if ( _InterlockedCompareExchange64(v7, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v7, 0, v8, (__int64)v7);
  }
  if ( v8 )
  {
    *((_BYTE *)v8 + 10) = 1;
  }
  *a2 = *(_DWORD *)&v6[4 * v2 + 12] != 0;
  if ( _InterlockedCompareExchange64(v7, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v7);
  }
  KeAbPostRelease((ULONG_PTR)v7);
  KeLeaveGuardedRegion();
  return 0LL;
}
