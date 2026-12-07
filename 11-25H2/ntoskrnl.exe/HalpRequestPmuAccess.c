/*
 * XREFs of HalpRequestPmuAccess
 * Callers:
 *     HalAllocateHardwareCounters
 *     HalpAllocatePmcCounterSetEx
 *     HalpPmuArbiterPeriodicWorkItem
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExReleaseRundownProtection_0
 *     HalpAcquirePmuAccessRequest
 *     HalpPmuArbiterNotifyActor
 *     HalpPmuArbiterUpdateActiveActorTime
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PsGetCurrentThreadId
 */

__int64 HalpRequestPmuAccess()
{
  char v0; // r15
  int v1; // esi
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v3; // rax
  signed __int8 v4; // cf
  __int64 *v5; // rbp
  _EX_RUNDOWN_REF *v6; // r14
  struct _KTHREAD *v7; // rax
  __int64 *v8; // rax
  __int64 *v9; // rbp
  _EX_RUNDOWN_REF **v10; // rcx

  v0 = 0;
  v1 = 0;
  if ( ((dword_140FC2EF0 - 1) & 0xFFFFFFFD) == 0 )
  {
    return (unsigned int)HalpAcquirePmuAccessRequest();
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v3 = KeAbPreAcquire((__int64)&HalpPmuArbiter, 0LL, 0LL);
  v4 = _interlockedbittestandset64((volatile signed __int32 *)&HalpPmuArbiter, 0LL);
  v5 = v3;
  if ( v4 )
  {
    ExfAcquirePushLockExclusiveEx(&HalpPmuArbiter, (char *)v3, (__int64)&HalpPmuArbiter);
  }
  if ( v5 )
  {
    *((_BYTE *)v5 + 10) = 1;
  }
  if ( dword_140FC2EF0 == 2 )
  {
    v6 = (_EX_RUNDOWN_REF *)xmmword_140FC2F50;
    dword_140FC2EF0 = 4;
    dword_140FC2F48 = *(_DWORD *)(xmmword_140FC2F50 + 32);
    qword_140FC2F40 = (__int64)PsGetCurrentThreadId();
    ExAcquireRundownProtection_0(v6 + 6);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&HalpPmuArbiter, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&HalpPmuArbiter);
    }
    KeAbPostRelease((ULONG_PTR)&HalpPmuArbiter);
    KeLeaveCriticalRegion();
    HalpPmuArbiterNotifyActor((__int64)v6, 1);
    v7 = KeGetCurrentThread();
    --v7->KernelApcDisable;
    v8 = KeAbPreAcquire((__int64)&HalpPmuArbiter, 0LL, 0LL);
    v4 = _interlockedbittestandset64((volatile signed __int32 *)&HalpPmuArbiter, 0LL);
    v9 = v8;
    if ( v4 )
    {
      ExfAcquirePushLockExclusiveEx(&HalpPmuArbiter, (char *)v8, (__int64)&HalpPmuArbiter);
    }
    if ( v9 )
    {
      *((_BYTE *)v9 + 10) = 1;
    }
    if ( dword_140FC2EF0 == 4 )
    {
      v1 = -2147483631;
      if ( *(_BYTE *)(xmmword_140FC2F50 + 56) )
      {
        goto LABEL_21;
      }
      dword_140FC2EF0 = 2;
    }
    else if ( dword_140FC2EF0 == 5 )
    {
      HalpPmuArbiterUpdateActiveActorTime();
      if ( *(_BYTE *)(xmmword_140FC2F50 + 56) )
      {
LABEL_33:
        xmmword_140FC2F50 = 0LL;
        dword_140FC2EF0 = 3;
        goto LABEL_25;
      }
LABEL_21:
      v10 = (_EX_RUNDOWN_REF **)qword_140FC2F00;
      if ( *(PVOID **)qword_140FC2F00 != &qword_140FC2EF8 )
      {
        __fastfail(3u);
      }
      v6->Count = (unsigned __int64)&qword_140FC2EF8;
      v6[1].Count = (unsigned __int64)v10;
      *v10 = v6;
      qword_140FC2F00 = (__int64)v6;
      goto LABEL_33;
    }
LABEL_25:
    dword_140FC2F48 = 0;
    qword_140FC2F40 = 0LL;
    ExReleaseRundownProtection_0(v6 + 6);
    goto LABEL_26;
  }
  if ( dword_140FC2EF0 != 4 )
  {
    if ( dword_140FC2EF0 != 5 )
    {
      goto LABEL_26;
    }
    goto LABEL_9;
  }
  if ( (HANDLE)qword_140FC2F40 != PsGetCurrentThreadId() )
  {
LABEL_9:
    v1 = -2147483631;
    goto LABEL_26;
  }
  dword_140FC2EF0 = 5;
  v0 = 1;
LABEL_26:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&HalpPmuArbiter, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&HalpPmuArbiter);
  }
  KeAbPostRelease((ULONG_PTR)&HalpPmuArbiter);
  KeLeaveCriticalRegion();
  if ( v1 >= 0 && !v0 )
  {
    return (unsigned int)HalpAcquirePmuAccessRequest();
  }
  return (unsigned int)v1;
}
