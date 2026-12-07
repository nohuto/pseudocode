/*
 * XREFs of HalpPmuArbiterPeriodicWorkItem
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     HalpNotifyActorIfPmuAvailable
 *     HalpReleasePmuAccessRequest
 *     HalpRequestPmuAccess
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KeQueryPerformanceCounter
 */

void HalpPmuArbiterPeriodicWorkItem()
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v1; // rax
  signed __int8 v2; // cf
  __int64 *v3; // rbx
  __int64 v4; // rbx
  __int128 v5; // rtt
  LARGE_INTEGER PerformanceFrequency; // [rsp+38h] [rbp+10h] BYREF

  PerformanceFrequency.QuadPart = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v1 = KeAbPreAcquire((__int64)&HalpPmuArbiter, 0LL, 0LL);
  v2 = _interlockedbittestandset64((volatile signed __int32 *)&HalpPmuArbiter, 0LL);
  v3 = v1;
  if ( v2 )
  {
    ExfAcquirePushLockExclusiveEx(&HalpPmuArbiter, (char *)v1, (__int64)&HalpPmuArbiter);
  }
  if ( v3 )
  {
    *((_BYTE *)v3 + 10) = 1;
  }
  if ( dword_140FC2E90 == 3 && !dword_140FC2E8C )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&HalpPmuArbiter, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&HalpPmuArbiter);
    }
    KeAbPostRelease((ULONG_PTR)&HalpPmuArbiter);
    KeLeaveCriticalRegion();
    goto LABEL_17;
  }
  if ( dword_140FC2E90 == 2
    && (unsigned int)dword_140FC2EA8 > 1
    && (v4 = *((_QWORD *)&xmmword_140FC2EF0 + 1),
        v5 = 1000 * (*(_QWORD *)&KeQueryPerformanceCounter(&PerformanceFrequency) - v4),
        (__int64)(v5 / PerformanceFrequency.QuadPart) >= (unsigned int)dword_140FC2F00) )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&HalpPmuArbiter, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&HalpPmuArbiter);
    }
    KeAbPostRelease((ULONG_PTR)&HalpPmuArbiter);
    KeLeaveCriticalRegion();
    if ( (int)HalpRequestPmuAccess() >= 0 )
    {
      HalpReleasePmuAccessRequest();
LABEL_17:
      HalpNotifyActorIfPmuAvailable(0LL, 0);
    }
  }
  else
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&HalpPmuArbiter, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&HalpPmuArbiter);
    }
    KeAbPostRelease((ULONG_PTR)&HalpPmuArbiter);
    KeLeaveCriticalRegion();
  }
  _InterlockedExchange(&dword_140FC2ED8, 0);
}
