/*
 * XREFs of KasaniReportTelemetry
 * Callers:
 *     KasanDriverUnloadImage
 *     KasaniTelemetryThread
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KasaniSendReport
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 */

__int64 KasaniReportTelemetry()
{
  _DWORD *v0; // rbx
  __int64 v1; // rdi
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v3; // rax
  __int64 *v4; // rsi
  _BYTE *v5; // rbx

  v0 = (_DWORD *)qword_140FCFC78;
  if ( qword_140FCFC78 )
  {
    LODWORD(v1) = 64;
  }
  else
  {
    v0 = &KasaniReportsBoot;
    LODWORD(v1) = 4;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v3 = KeAbPreAcquire((__int64)&KasaniTelemetryLock, 0LL, 0LL);
  v4 = v3;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&KasaniTelemetryLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&KasaniTelemetryLock, (char *)v3, (__int64)&KasaniTelemetryLock);
  }
  if ( v4 )
  {
    *((_BYTE *)v4 + 10) = 1;
  }
  if ( *v0 <= (int)v1 )
  {
    LODWORD(v1) = *v0;
  }
  v1 = (int)v1;
  if ( (int)v1 > 0 )
  {
    v5 = (char *)v0 + 42;
    do
    {
      if ( !*v5 && *(v5 - 1) )
      {
        KasaniSendReport((__int64)(v5 - 34));
        *v5 = 1;
      }
      v5 += 168;
      --v1;
    }
    while ( v1 );
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&KasaniTelemetryLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&KasaniTelemetryLock);
  }
  KeAbPostRelease((ULONG_PTR)&KasaniTelemetryLock);
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
