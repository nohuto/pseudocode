/*
 * XREFs of HalpNotifyActorIfPmuAvailable
 * Callers:
 *     HalFreeHardwareCounters
 *     HalpFreePmcCounterSet
 *     HalpPmuArbiterPeriodicWorkItem
 *     HalpRegisterPmuNotification
 *     HalpUnregisterPmuNotification
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExReleaseRundownProtection_0
 *     HalpAcquirePmuAccessRequest
 *     HalpPmuArbiterNotifyActor
 *     HalpPmuArbiterUpdateActiveActorTime
 *     HalpReleasePmuAccessRequest
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KeQueryPerformanceCounter
 *     PsGetCurrentThreadId
 */

void __fastcall HalpNotifyActorIfPmuAvailable(PVOID *i, char a2)
{
  char v2; // r15
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v6; // rax
  signed __int8 v7; // cf
  __int64 *v8; // rbp
  struct _KTHREAD *v9; // rax
  __int64 *v10; // rax
  __int64 *v11; // rbp
  PVOID *v12; // rcx
  PVOID **v13; // rax
  _QWORD *v14; // rdi
  _QWORD *v15; // rcx

  v2 = 0;
  if ( !a2 && (dword_140FC2EEC || (unsigned int)(dword_140FC2EF0 - 3) > 1) )
  {
    return;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v6 = KeAbPreAcquire((__int64)&HalpPmuArbiter, 0LL);
  v7 = _interlockedbittestandset64((volatile signed __int32 *)&HalpPmuArbiter, 0LL);
  v8 = v6;
  if ( v7 )
  {
    ExfAcquirePushLockExclusiveEx(&HalpPmuArbiter, (char *)v6, (__int64)&HalpPmuArbiter);
  }
  if ( v8 )
  {
    *((_BYTE *)v8 + 10) = 1;
  }
  if ( dword_140FC2EF0 == 2 )
  {
    if ( !a2 )
    {
      goto LABEL_41;
    }
    v14 = (_QWORD *)xmmword_140FC2F50;
    HalpPmuArbiterUpdateActiveActorTime();
    v15 = (_QWORD *)qword_140FC2F00;
    if ( *(PVOID **)qword_140FC2F00 == &qword_140FC2EF8 )
    {
      *v14 = &qword_140FC2EF8;
      v14[1] = v15;
      *v15 = v14;
      qword_140FC2F00 = (__int64)v14;
      xmmword_140FC2F50 = 0LL;
      dword_140FC2EF0 = 3;
      goto LABEL_41;
    }
    goto LABEL_39;
  }
  if ( dword_140FC2EF0 != 3 )
  {
    if ( dword_140FC2EF0 == 4 && (HANDLE)qword_140FC2F40 == PsGetCurrentThreadId() )
    {
      dword_140FC2EF0 = 5;
    }
    goto LABEL_41;
  }
  if ( (int)HalpAcquirePmuAccessRequest() >= 0 && !dword_140FC2EEC )
  {
    v2 = 1;
    if ( !i )
    {
      for ( i = (PVOID *)qword_140FC2EF8; i != &qword_140FC2EF8; i = (PVOID *)*i )
      {
        if ( !*((_BYTE *)i + 56) )
        {
          goto LABEL_21;
        }
      }
      goto LABEL_41;
    }
LABEL_21:
    dword_140FC2EF0 = 4;
    qword_140FC2F40 = (__int64)PsGetCurrentThreadId();
    dword_140FC2F48 = *((_DWORD *)i + 8);
    ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)i + 6);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&HalpPmuArbiter, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&HalpPmuArbiter);
    }
    KeAbPostRelease((ULONG_PTR)&HalpPmuArbiter);
    KeLeaveCriticalRegion();
    HalpPmuArbiterNotifyActor((__int64)i, 0);
    v9 = KeGetCurrentThread();
    --v9->KernelApcDisable;
    v10 = KeAbPreAcquire((__int64)&HalpPmuArbiter, 0LL);
    v7 = _interlockedbittestandset64((volatile signed __int32 *)&HalpPmuArbiter, 0LL);
    v11 = v10;
    if ( v7 )
    {
      ExfAcquirePushLockExclusiveEx(&HalpPmuArbiter, (char *)v10, (__int64)&HalpPmuArbiter);
    }
    if ( v11 )
    {
      *((_BYTE *)v11 + 10) = 1;
    }
    if ( dword_140FC2EF0 == 4 )
    {
      dword_140FC2EF0 = 3;
      goto LABEL_36;
    }
    if ( dword_140FC2EF0 != 5 )
    {
LABEL_36:
      dword_140FC2F48 = 0;
      qword_140FC2F40 = 0LL;
      ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)i + 6);
      goto LABEL_41;
    }
    if ( *((_BYTE *)i + 56) )
    {
      dword_140FC2EF0 = 3;
LABEL_34:
      v2 = 0;
      goto LABEL_36;
    }
    v12 = (PVOID *)*i;
    if ( *((PVOID **)*i + 1) == i )
    {
      v13 = (PVOID **)i[1];
      if ( *v13 == i )
      {
        *v13 = v12;
        v12[1] = v13;
        *(_QWORD *)&xmmword_140FC2F50 = i;
        *((LARGE_INTEGER *)&xmmword_140FC2F50 + 1) = KeQueryPerformanceCounter(0LL);
        dword_140FC2EF0 = 2;
        goto LABEL_34;
      }
    }
LABEL_39:
    __fastfail(3u);
  }
LABEL_41:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&HalpPmuArbiter, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&HalpPmuArbiter);
  }
  KeAbPostRelease((ULONG_PTR)&HalpPmuArbiter);
  KeLeaveCriticalRegion();
  if ( v2 )
  {
    HalpReleasePmuAccessRequest();
  }
}
