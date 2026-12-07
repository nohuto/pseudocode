/*
 * XREFs of IommupHvCreateSvmPasidSpace
 * Callers:
 *     IommupGetSystemContext
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall IommupHvCreateSvmPasidSpace(int a1)
{
  int v1; // ebx
  __int64 *v4; // rax
  signed __int8 v5; // cf
  __int64 *v6; // rsi

  v1 = 0;
  if ( !IommupHvSvmEnabled )
  {
    return 3221225659LL;
  }
  if ( IommupHvSvmPasidSpaceCreated )
  {
    return a1 != IommupHvSvmDomain ? 0xC00000BB : 0;
  }
  v4 = KeAbPreAcquire((__int64)&IommupHvGlobalPushLock, 0LL, 0LL);
  v5 = _interlockedbittestandset64((volatile signed __int32 *)&IommupHvGlobalPushLock, 0LL);
  v6 = v4;
  if ( v5 )
  {
    ExfAcquirePushLockExclusiveEx(&IommupHvGlobalPushLock, (char *)v4, (__int64)&IommupHvGlobalPushLock);
  }
  if ( v6 )
  {
    *((_BYTE *)v6 + 10) = 1;
  }
  if ( IommupHvSvmPasidSpaceCreated )
  {
    if ( IommupHvSvmDomain != a1 )
    {
      v1 = -1073741637;
    }
    goto LABEL_15;
  }
  if ( IommupHvPasidSpaceCreated )
  {
    goto LABEL_14;
  }
  v1 = guard_dispatch_icall_no_overrides(0LL, (unsigned int)IommupHvMaximumAsids);
  if ( v1 >= 0 )
  {
    IommupHvPasidSpaceCreated = 1;
LABEL_14:
    IommupHvSvmDomain = a1;
    IommupHvSvmPasidSpaceCreated = 1;
  }
LABEL_15:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&IommupHvGlobalPushLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&IommupHvGlobalPushLock);
  }
  KeAbPostRelease((ULONG_PTR)&IommupHvGlobalPushLock);
  return (unsigned int)v1;
}
