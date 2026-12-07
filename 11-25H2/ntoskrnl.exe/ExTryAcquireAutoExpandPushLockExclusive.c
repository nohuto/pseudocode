/*
 * XREFs of ExTryAcquireAutoExpandPushLockExclusive
 * Callers:
 *     <none>
 * Callees:
 *     ExfTryToWakePushLock
 *     ExpTryAcquireFannedOutPushLockExclusive
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeBugCheckEx
 */

char __fastcall ExTryAcquireAutoExpandPushLockExclusive(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter1)
{
  __int64 *v2; // rsi
  char v4; // di
  int v6; // ecx

  v2 = 0LL;
  if ( (BugCheckParameter1 & 0xFFFFFFF8) != 0 )
  {
    KeBugCheckEx(0x152u, (unsigned int)BugCheckParameter1, BugCheckParameter2, 0LL, 0LL);
  }
  if ( (BugCheckParameter1 & 2) == 0 )
  {
    v2 = KeAbPreAcquire(BugCheckParameter2, 0LL, 1LL);
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)BugCheckParameter2, 0LL) )
  {
    v4 = 0;
    if ( (*(_DWORD *)(BugCheckParameter2 + 12) & 0xF0000u) < 0xF0000 )
    {
      *(_DWORD *)(BugCheckParameter2 + 12) += 0x10000;
    }
  }
  else
  {
    v6 = *(_DWORD *)(BugCheckParameter2 + 8);
    v4 = 1;
    if ( (v6 & 1) != 0 )
    {
      v4 = ExpTryAcquireFannedOutPushLockExclusive(v6 & 0xFFFFFFF8);
      if ( !v4
        && (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
      }
    }
  }
  if ( v2 )
  {
    if ( v4 )
    {
      *((_BYTE *)v2 + 10) = 1;
    }
    else
    {
      KeAbPostReleaseEx(BugCheckParameter2, (ULONG_PTR)v2);
    }
  }
  return v4;
}
