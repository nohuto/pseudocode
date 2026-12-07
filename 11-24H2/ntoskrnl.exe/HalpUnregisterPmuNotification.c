/*
 * XREFs of HalpUnregisterPmuNotification
 * Callers:
 *     HalpSetSystemInformation
 * Callees:
 *     ExDeleteTimer
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExWaitForRundownProtectionRelease
 *     HalpNotifyActorIfPmuAvailable
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall HalpUnregisterPmuNotification(__int64 a1)
{
  _EX_RUNDOWN_REF *v1; // rsi
  char v2; // r15
  char v4; // bp
  int v5; // edi
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v7; // rax
  signed __int8 v8; // cf
  __int64 *v9; // rdi
  _EX_RUNDOWN_REF *i; // rcx
  int v11; // eax
  _EX_RUNDOWN_REF *v12; // rcx
  struct _KTHREAD *v13; // rcx
  __int64 *v14; // rax
  __int64 *v15; // rdi
  unsigned __int64 Count; // rcx
  _EX_RUNDOWN_REF **v17; // rax

  v1 = 0LL;
  v2 = 0;
  v4 = 1;
  if ( *(_WORD *)a1 != 1 )
  {
    return (unsigned int)-1073741735;
  }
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
  if ( !dword_140FC2EA8 || dword_140FC2E90 == 1 )
  {
LABEL_38:
    v5 = -1073741275;
  }
  else
  {
    for ( i = (_EX_RUNDOWN_REF *)qword_140FC2E98; ; i = (_EX_RUNDOWN_REF *)i->Count )
    {
      v11 = *(_DWORD *)(a1 + 4);
      if ( i == (_EX_RUNDOWN_REF *)&qword_140FC2E98 )
      {
        break;
      }
      v1 = i;
      if ( LODWORD(i[4].Count) == v11 )
      {
        LOBYTE(i[7].Count) = 1;
        goto LABEL_17;
      }
    }
    v12 = (_EX_RUNDOWN_REF *)xmmword_140FC2EF0;
    if ( *(_DWORD *)(xmmword_140FC2EF0 + 32) != v11 )
    {
      goto LABEL_38;
    }
    *(_BYTE *)(xmmword_140FC2EF0 + 56) = 1;
    v1 = v12;
    v2 = 1;
    if ( dword_140FC2E90 == 2 )
    {
      xmmword_140FC2EF0 = 0LL;
      dword_140FC2E90 = 3;
    }
LABEL_17:
    if ( (dword_140FC2E90 == 4 || dword_140FC2E90 == 5) && dword_140FC2EE8 == *(_DWORD *)(a1 + 4) )
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&HalpPmuArbiter, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&HalpPmuArbiter);
      }
      KeAbPostRelease((ULONG_PTR)&HalpPmuArbiter);
      KeLeaveCriticalRegion();
      ExWaitForRundownProtectionRelease(v1 + 6);
      _InterlockedExchange64((volatile __int64 *)&v1[6], 1LL);
      v13 = KeGetCurrentThread();
      --v13->KernelApcDisable;
      v14 = KeAbPreAcquire((__int64)&HalpPmuArbiter, 0LL, 0LL);
      v8 = _interlockedbittestandset64((volatile signed __int32 *)&HalpPmuArbiter, 0LL);
      v15 = v14;
      if ( v8 )
      {
        ExfAcquirePushLockExclusiveEx(&HalpPmuArbiter, (char *)v14, (__int64)&HalpPmuArbiter);
      }
      if ( v15 )
      {
        *((_BYTE *)v15 + 10) = 1;
      }
    }
    if ( !v2 )
    {
      Count = v1->Count;
      v17 = (_EX_RUNDOWN_REF **)v1[1].Count;
      if ( *(_EX_RUNDOWN_REF **)(v1->Count + 8) != v1 || *v17 != v1 )
      {
        __fastfail(3u);
      }
      *v17 = (_EX_RUNDOWN_REF *)Count;
      *(_QWORD *)(Count + 8) = v17;
    }
    if ( --dword_140FC2EA8 )
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&HalpPmuArbiter, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&HalpPmuArbiter);
      }
      KeAbPostRelease((ULONG_PTR)&HalpPmuArbiter);
      KeLeaveCriticalRegion();
      v4 = 0;
      HalpNotifyActorIfPmuAvailable(0LL, 0);
    }
    else
    {
      ExDeleteTimer(qword_140FC2EB0, 1u, 0, 0LL);
      qword_140FC2EB0 = 0LL;
      dword_140FC2E90 = 1;
    }
    v5 = 0;
    if ( !v4 )
    {
      goto LABEL_42;
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&HalpPmuArbiter, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&HalpPmuArbiter);
  }
  KeAbPostRelease((ULONG_PTR)&HalpPmuArbiter);
  KeLeaveCriticalRegion();
  if ( v5 >= 0 )
  {
LABEL_42:
    ExWaitForRundownProtectionRelease(v1 + 6);
    ExFreePoolWithTag(v1, 0);
  }
  return (unsigned int)v5;
}
