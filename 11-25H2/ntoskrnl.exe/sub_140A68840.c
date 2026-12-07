/*
 * XREFs of sub_140A68840
 * Callers:
 *     sub_140A68628
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     sub_1409B3A28
 *     sub_140A6895C
 */

__int64 __fastcall sub_140A68840(__int64 a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v3; // rdi
  int v6; // r12d
  __int64 *v7; // rax
  __int64 *v8; // rsi
  unsigned int i; // esi
  __int64 v11; // rbp

  CurrentThread = KeGetCurrentThread();
  v3 = (unsigned __int64 *)(a1 + 176);
  --CurrentThread->SpecialApcDisable;
  v6 = 0;
  v7 = KeAbPreAcquire(a1 + 176, 0LL, 0LL);
  v8 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v3, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v3, (char *)v7, (__int64)v3);
  }
  if ( v8 )
  {
    *((_BYTE *)v8 + 10) = 1;
  }
  for ( i = 0; i < *(_DWORD *)(a1 + 140); ++i )
  {
    v11 = *(_QWORD *)(*(_DWORD *)(a1 + 136) * i + *(_QWORD *)(a1 + 152));
    if ( v11 )
    {
      if ( *(_QWORD *)(v11 + 32) == a2 )
      {
        v6 = sub_140A6895C(a1 + 136, 0LL, 0, i, 0LL);
        if ( v6 >= 0 )
        {
          sub_1409B3A28((volatile signed __int64 *)v11);
          --i;
        }
      }
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v3, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v3);
  }
  KeAbPostRelease((ULONG_PTR)v3);
  KeLeaveGuardedRegion();
  return (unsigned int)v6;
}
