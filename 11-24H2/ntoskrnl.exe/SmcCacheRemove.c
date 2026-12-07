/*
 * XREFs of SmcCacheRemove
 * Callers:
 *     SmcCacheDelete
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExWaitForRundownProtectionRelease
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

_EX_RUNDOWN_REF __fastcall SmcCacheRemove(__int64 a1, unsigned int a2)
{
  struct _KTHREAD *CurrentThread; // rax
  _EX_RUNDOWN_REF *v3; // rdi
  unsigned int v4; // r15d
  _EX_RUNDOWN_REF v5; // r14
  __int64 *v6; // rax
  __int64 *v7; // rbp

  CurrentThread = KeGetCurrentThread();
  v3 = (_EX_RUNDOWN_REF *)(a1 + 32LL * (a2 & 0xF));
  v4 = a2 >> 4;
  --CurrentThread->KernelApcDisable;
  v5.Count = 0LL;
  v6 = KeAbPreAcquire((__int64)&v3[2], 0LL, 0LL);
  v7 = v6;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&v3[2], 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&v3[2].Count, (char *)v6, (__int64)&v3[2]);
  }
  if ( v7 )
  {
    *((_BYTE *)v7 + 10) = 1;
  }
  if ( v4 == (v3[3].Count & 0xFFF) && v3->Count )
  {
    ExWaitForRundownProtectionRelease(v3 + 1);
    v5.Count = v3->Count;
    v3->Count = 0LL;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&v3[2], 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&v3[2]);
  }
  KeAbPostRelease((ULONG_PTR)&v3[2]);
  KeLeaveCriticalRegion();
  return v5;
}
