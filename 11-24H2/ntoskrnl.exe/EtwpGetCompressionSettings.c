/*
 * XREFs of EtwpGetCompressionSettings
 * Callers:
 *     NtTraceControl
 * Callees:
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpReleaseLoggerContext
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     PsGetCurrentServerSiloGlobals
 */

__int64 __fastcall EtwpGetCompressionSettings(unsigned __int16 *a1, unsigned int *a2)
{
  unsigned int v2; // ebx
  unsigned int v4; // edi
  struct _ETW_SILODRIVERSTATE **CurrentServerSiloGlobals; // rax
  unsigned int *v6; // rax
  unsigned int *v7; // rsi
  signed __int64 *v8; // rbx
  __int64 *v9; // rbp

  v2 = *a1;
  v4 = 0;
  CurrentServerSiloGlobals = (struct _ETW_SILODRIVERSTATE **)PsGetCurrentServerSiloGlobals();
  v6 = EtwpAcquireLoggerContextByLoggerId(CurrentServerSiloGlobals[104], v2, 0);
  v7 = v6;
  if ( v6 )
  {
    *a2 = v2;
    v8 = (signed __int64 *)(v6 + 352);
    v9 = KeAbPreAcquire((__int64)(v6 + 352), 0LL);
    if ( _InterlockedCompareExchange64(v8, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v8, 0, v9, (__int64)v8);
    }
    if ( v9 )
    {
      *((_BYTE *)v9 + 10) = 1;
    }
    a2[1] = v7[360];
    a2[2] = v7[359];
    a2[3] = v7[361];
    if ( _InterlockedCompareExchange64(v8, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v8);
    }
    KeAbPostRelease((ULONG_PTR)v8);
    EtwpReleaseLoggerContext(v7, 0);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v4;
}
