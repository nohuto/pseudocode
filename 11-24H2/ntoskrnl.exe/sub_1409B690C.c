/*
 * XREFs of sub_1409B690C
 * Callers:
 *     sub_14090B720
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     sub_1409B6C3C
 *     sub_1409B6DB8
 *     sub_1409B7510
 */

__int64 __fastcall sub_1409B690C(__int64 a1, __int64 a2, unsigned int a3)
{
  int v3; // esi
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v6; // rdi
  volatile signed __int64 *v7; // rcx
  __int64 *v8; // rax
  __int64 *v9; // rsi
  volatile signed __int64 *v10; // [rsp+48h] [rbp+20h] BYREF

  v10 = 0LL;
  if ( a3 < 0x10 )
  {
    v3 = -1073741811;
  }
  else
  {
    v3 = sub_1409B6C3C(a1, a2, a3, &v10);
    if ( v3 >= 0 )
    {
      CurrentThread = KeGetCurrentThread();
      v6 = (unsigned __int64 *)(v10 + 1);
      v7 = v10 + 1;
      --CurrentThread->SpecialApcDisable;
      v8 = KeAbPreAcquire((__int64)v7, 0LL, 0LL);
      v9 = v8;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v6, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v6, (char *)v8, (__int64)v6);
      }
      if ( v9 )
      {
        *((_BYTE *)v9 + 10) = 1;
      }
      v3 = sub_1409B7510((__int64)v10);
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v6);
      }
      KeAbPostRelease((ULONG_PTR)v6);
      KeLeaveGuardedRegion();
    }
  }
  sub_1409B6DB8(v10);
  return (unsigned int)v3;
}
