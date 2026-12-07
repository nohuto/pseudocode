/*
 * XREFs of PspSetProcessTimerDelayForWin32
 * Callers:
 *     PspApplyTimerDelayProcess
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     PsGetSessionIdEx
 *     PsInvokeWin32Callout
 */

__int64 __fastcall PspSetProcessTimerDelayForWin32(__int64 a1)
{
  signed __int64 *v1; // rbx
  __int64 *v3; // rdi
  unsigned __int64 v5; // rbx
  __int128 v6; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+30h] [rbp-28h]
  int v8; // [rsp+38h] [rbp-20h]
  int v9; // [rsp+3Ch] [rbp-1Ch]
  int SessionId; // [rsp+60h] [rbp+8h] BYREF

  v1 = (signed __int64 *)(a1 + 456);
  v6 = 0uLL;
  v3 = KeAbPreAcquire(a1 + 456, 0LL, 0LL);
  if ( _InterlockedCompareExchange64(v1, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v1, 0, v3, (__int64)v1);
  }
  if ( v3 )
  {
    *((_BYTE *)v3 + 10) = 1;
  }
  if ( *(_QWORD *)(a1 + 664) )
  {
    if ( _InterlockedCompareExchange64(v1, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v1);
    }
    KeAbPostRelease((ULONG_PTR)v1);
    v5 = *(_QWORD *)(a1 + 1776);
    SessionId = PsGetSessionIdEx(a1);
    v7 = a1;
    v8 = v5 & 0x3FFFFFFF;
    v9 = (v5 >> 30) & 0x3FFFFFFF;
    return PsInvokeWin32Callout(41, &v6, 1, (__int64)&SessionId);
  }
  else
  {
    if ( _InterlockedCompareExchange64(v1, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v1);
    }
    KeAbPostRelease((ULONG_PTR)v1);
    return 0LL;
  }
}
