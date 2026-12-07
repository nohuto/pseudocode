/*
 * XREFs of HalpRegisterPmuNotification
 * Callers:
 *     HalpSetSystemInformation
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExAllocatePool2
 *     ExAllocateTimer
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExReleaseRundownProtection_0
 *     ExSetTimer
 *     HalpNotifyActorIfPmuAvailable
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall HalpRegisterPmuNotification(__int64 a1)
{
  unsigned int v2; // edi
  _QWORD *Pool2; // rax
  _QWORD *v4; // rsi
  int v5; // eax
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v7; // rax
  signed __int8 v8; // cf
  __int64 *v9; // rbp
  PVOID *i; // rcx
  _QWORD *v11; // rax

  if ( *(_WORD *)a1 != 1 )
  {
    return (unsigned int)-1073741735;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'forP');
  v4 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  Pool2[2] = *(_QWORD *)(a1 + 8);
  Pool2[3] = *(_QWORD *)(a1 + 16);
  v5 = *(_DWORD *)(a1 + 4);
  v4[6] = 0LL;
  *((_DWORD *)v4 + 8) = v5;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v7 = KeAbPreAcquire((__int64)&HalpPmuArbiter, 0LL, 0LL);
  v8 = _interlockedbittestandset64((volatile signed __int32 *)&HalpPmuArbiter, 0LL);
  v9 = v7;
  if ( v8 )
  {
    ExfAcquirePushLockExclusiveEx(&HalpPmuArbiter, (char *)v7, (__int64)&HalpPmuArbiter);
  }
  if ( v9 )
  {
    *((_BYTE *)v9 + 10) = 1;
  }
  for ( i = (PVOID *)qword_140FC2EF8; i != &qword_140FC2EF8; i = (PVOID *)*i )
  {
    if ( *((_DWORD *)i + 8) == *(_DWORD *)(a1 + 4) )
    {
      goto LABEL_15;
    }
  }
  if ( (_QWORD)xmmword_140FC2F50 && *(_DWORD *)(xmmword_140FC2F50 + 32) == *(_DWORD *)(a1 + 4) )
  {
LABEL_15:
    v2 = -1073741811;
LABEL_19:
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&HalpPmuArbiter, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&HalpPmuArbiter);
    }
    KeAbPostRelease((ULONG_PTR)&HalpPmuArbiter);
    KeLeaveCriticalRegion();
    ExFreePoolWithTag(v4, 0);
    return v2;
  }
  if ( dword_140FC2EF0 == 1 )
  {
    stru_140FC2F18.Parameter = 0LL;
    stru_140FC2F18.List.Flink = 0LL;
    stru_140FC2F18.WorkerRoutine = (void (__fastcall *)(void *))HalpPmuArbiterPeriodicWorkItem;
    dword_140FC2EF0 = 3;
    qword_140FC2F10 = ExAllocateTimer((PEXT_CALLBACK)HalpPmuArbiterPeriodicTimerCallback, 0LL, 0x80000000);
    if ( !qword_140FC2F10 )
    {
      v2 = -1073741670;
      goto LABEL_19;
    }
    ExSetTimer(
      qword_140FC2F10,
      -(__int64)(unsigned int)(10000 * dword_140FC2F60),
      (unsigned int)(10000 * dword_140FC2F60),
      0LL);
  }
  v11 = (_QWORD *)qword_140FC2F00;
  if ( *(PVOID **)qword_140FC2F00 != &qword_140FC2EF8 )
  {
    __fastfail(3u);
  }
  *v4 = &qword_140FC2EF8;
  v4[1] = v11;
  *v11 = v4;
  ++dword_140FC2F08;
  qword_140FC2F00 = (__int64)v4;
  ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)v4 + 6);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&HalpPmuArbiter, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&HalpPmuArbiter);
  }
  KeAbPostRelease((ULONG_PTR)&HalpPmuArbiter);
  KeLeaveCriticalRegion();
  HalpNotifyActorIfPmuAvailable((PVOID *)v4, 0);
  ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)v4 + 6);
  return 0;
}
