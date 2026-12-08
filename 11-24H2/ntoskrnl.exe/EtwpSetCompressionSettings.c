/*
 * XREFs of EtwpSetCompressionSettings
 * Callers:
 *     NtTraceControl
 * Callees:
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpReleaseLoggerContext
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     PsGetCurrentServerSiloGlobals
 */

__int64 __fastcall EtwpSetCompressionSettings(unsigned int *a1)
{
  unsigned int v2; // edi
  struct _ETW_SILODRIVERSTATE **CurrentServerSiloGlobals; // rax
  unsigned int *v4; // rax
  unsigned int *v5; // rsi
  unsigned __int64 *v6; // rbx
  __int64 *v7; // rax
  __int64 *v8; // rbp

  v2 = 0;
  CurrentServerSiloGlobals = (struct _ETW_SILODRIVERSTATE **)PsGetCurrentServerSiloGlobals();
  v4 = EtwpAcquireLoggerContextByLoggerId(CurrentServerSiloGlobals[104], *a1, 0);
  v5 = v4;
  if ( v4 )
  {
    v6 = (unsigned __int64 *)(v4 + 352);
    v7 = KeAbPreAcquire((__int64)(v4 + 352), 0LL);
    v8 = v7;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v6, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v6, (char *)v7, (__int64)v6);
    }
    if ( v8 )
    {
      *((_BYTE *)v8 + 10) = 1;
    }
    v5[360] = a1[1];
    v5[359] = a1[2];
    v5[361] = a1[3];
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v6);
    }
    KeAbPostRelease((ULONG_PTR)v6);
    EtwpReleaseLoggerContext(v5, 0);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v2;
}
