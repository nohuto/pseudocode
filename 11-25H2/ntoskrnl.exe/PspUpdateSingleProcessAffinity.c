/*
 * XREFs of PspUpdateSingleProcessAffinity
 * Callers:
 *     PspSetProcessAffinityUpdateMode
 *     PsUpdateActiveProcessAffinity
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     PspSetProcessAffinitySafe
 *     PspUpdatePebForAffinityChange
 */

void __fastcall PspUpdateSingleProcessAffinity(__int64 a1, __int64 a2, struct _KAFFINITY_EX *a3)
{
  signed __int64 *v6; // rbx
  int v7; // ebp
  __int64 *v8; // rsi
  __int64 v9; // [rsp+68h] [rbp+10h] BYREF

  if ( (*(_DWORD *)(a2 + 496) & 0x80000) != 0 )
  {
    v6 = (signed __int64 *)(a2 + 456);
    LODWORD(v9) = 0;
    v7 = 0;
    v8 = KeAbPreAcquire(a2 + 456, 0LL, 0LL);
    if ( _InterlockedCompareExchange64(v6, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v6, 0, v8, (__int64)v6);
    }
    if ( v8 )
    {
      *((_BYTE *)v8 + 10) = 1;
    }
    if ( (*(_DWORD *)(a2 + 496) & 0x80000) != 0 )
    {
      v7 = PspSetProcessAffinitySafe((struct _KPROCESS *)a2, 2, a3, 0LL, (int *)&v9);
    }
    if ( _InterlockedCompareExchange64(v6, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v6);
    }
    KeAbPostRelease((ULONG_PTR)v6);
    if ( v7 >= 0 )
    {
      if ( (_DWORD)v9 )
      {
        PspUpdatePebForAffinityChange(a1, a2);
      }
    }
  }
}
