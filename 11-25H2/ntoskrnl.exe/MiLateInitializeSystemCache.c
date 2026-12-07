/*
 * XREFs of MiLateInitializeSystemCache
 * Callers:
 *     MiObtainSystemCacheView
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 *     MiInitializeSystemCache
 *     MiReleaseSpinLockExclusive
 *     MiUnlockSystemCacheInit
 */

__int64 __fastcall MiLateInitializeSystemCache(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rbp
  unsigned __int64 *v2; // rbx
  __int64 *v4; // rax
  __int64 *v5; // rsi
  unsigned int v6; // ebx
  KIRQL v7; // al

  CurrentThread = KeGetCurrentThread();
  v2 = (unsigned __int64 *)(a1 + 2416);
  --CurrentThread->SpecialApcDisable;
  v4 = KeAbPreAcquire(a1 + 2416, 0LL, 0LL);
  v5 = v4;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v2, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v2, (char *)v4, (__int64)v2);
  }
  v6 = 1;
  if ( v5 )
  {
    *((_BYTE *)v5 + 10) = 1;
  }
  if ( !*(_BYTE *)(a1 + 18524) )
  {
    if ( (unsigned int)MiInitializeSystemCache(a1) )
    {
      v7 = ExAcquireSpinLockExclusive(&dword_140E2F538);
      *(_BYTE *)(a1 + 18524) = 1;
      MiReleaseSpinLockExclusive(&dword_140E2F538, v7);
    }
    else
    {
      v6 = 0;
    }
  }
  MiUnlockSystemCacheInit(a1, (__int64)CurrentThread);
  return v6;
}
