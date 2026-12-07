/*
 * XREFs of sub_1409075F0
 * Callers:
 *     sub_1409073F0
 *     sub_140907574
 *     sub_1409076D8
 *     sub_140907940
 *     sub_1409080FC
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     sub_140908F90
 *     sub_140A42C3C
 */

__int64 __fastcall sub_1409075F0(__int64 a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rax
  signed __int64 *v3; // rbx
  __int64 *v6; // rdi
  int v7; // eax
  __int64 v8; // rsi
  int v9; // edi
  int v11; // [rsp+60h] [rbp+8h] BYREF
  __int64 v12; // [rsp+70h] [rbp+18h] BYREF

  CurrentThread = KeGetCurrentThread();
  v3 = (signed __int64 *)(a1 + 224);
  --CurrentThread->SpecialApcDisable;
  v6 = KeAbPreAcquire(a1 + 224, 0LL, 0LL);
  if ( _InterlockedCompareExchange64(v3, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v3, 0, v6, (__int64)v3);
  }
  if ( v6 )
  {
    *((_BYTE *)v6 + 10) = 1;
  }
  v12 = 0LL;
  v7 = sub_140908F90(a1 + 184, a2, 8u, &v12, &v11);
  v8 = 0LL;
  v9 = v7;
  if ( v7 >= 0 )
  {
    v8 = v12;
  }
  if ( _InterlockedCompareExchange64(v3, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v3);
  }
  KeAbPostRelease((ULONG_PTR)v3);
  KeLeaveGuardedRegion();
  if ( v9 >= 0 )
  {
    return (unsigned int)sub_140A42C3C(v8, a2);
  }
  return (unsigned int)v9;
}
