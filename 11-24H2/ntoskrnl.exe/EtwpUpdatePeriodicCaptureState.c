/*
 * XREFs of EtwpUpdatePeriodicCaptureState
 * Callers:
 *     NtTraceControl
 * Callees:
 *     __security_check_cookie
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpCheckNotificationAccess
 *     EtwpReleaseLoggerContext
 *     ExAllocatePool2
 *     ExAllocateTimer
 *     ExCancelTimer
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExSetTimer
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memmove
 *     PsGetCurrentServerSiloGlobals
 */

__int64 __fastcall EtwpUpdatePeriodicCaptureState(__int64 a1, unsigned int a2, unsigned __int16 a3, const void *a4)
{
  __int64 v4; // r15
  int v5; // esi
  struct _ETW_SILODRIVERSTATE **CurrentServerSiloGlobals; // rax
  unsigned int v8; // edx
  unsigned int *v9; // rax
  unsigned int *v10; // rbp
  int i; // ebx
  __int64 *v12; // rax
  __int64 *v13; // rdi
  char *v14; // rdi
  char *Pool2; // rax
  PEX_TIMER *v16; // r14
  PVOID v17; // rax
  PEX_TIMER Timer; // rax
  _EX_TIMER *v19; // rcx
  LONGLONG v20; // rdx
  _EXT_SET_PARAMETERS_V0 Parameters; // [rsp+28h] [rbp-50h] BYREF

  v4 = a3;
  Parameters = 0LL;
  v5 = 0;
  CurrentServerSiloGlobals = (struct _ETW_SILODRIVERSTATE **)PsGetCurrentServerSiloGlobals();
  v9 = EtwpAcquireLoggerContextByLoggerId(CurrentServerSiloGlobals[104], v8, 0);
  v10 = v9;
  if ( v9 )
  {
    if ( (v9[204] & 0x40) != 0 )
    {
      v5 = -1073741162;
LABEL_32:
      EtwpReleaseLoggerContext(v10, 0);
      return (unsigned int)v5;
    }
    for ( i = 0; i < (int)v4; ++i )
    {
      v5 = EtwpCheckNotificationAccess((__int64)a4 + 16 * i, v10 + 69);
      if ( v5 < 0 )
      {
        v5 = -1073741790;
        goto LABEL_32;
      }
    }
    v12 = KeAbPreAcquire((__int64)(v10 + 172), 0LL);
    v13 = v12;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v10 + 172, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v10 + 86, (char *)v12, (__int64)(v10 + 172));
    }
    if ( v13 )
    {
      *((_BYTE *)v13 + 10) = 1;
    }
    v14 = (char *)*((_QWORD *)v10 + 168);
    if ( v14 )
    {
      goto LABEL_36;
    }
    if ( !(_WORD)v4 )
    {
LABEL_29:
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v10 + 86, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v10 + 86);
      }
      KeAbPostRelease((ULONG_PTR)(v10 + 172));
      goto LABEL_32;
    }
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'UwtE');
    *((_QWORD *)v10 + 168) = Pool2;
    v14 = Pool2;
    if ( Pool2 )
    {
LABEL_36:
      v16 = (PEX_TIMER *)(v14 + 8);
      if ( *((_QWORD *)v14 + 3) )
      {
        if ( *v16 )
        {
          ExCancelTimer(*v16, 0LL);
          *((_DWORD *)v14 + 16) = 0;
        }
        ExFreePoolWithTag(*((PVOID *)v14 + 3), 0);
        *((_QWORD *)v14 + 3) = 0LL;
        *((_WORD *)v14 + 8) = 0;
      }
      if ( !(_WORD)v4 )
      {
        goto LABEL_29;
      }
      v17 = ExAllocatePool2(POOL_FLAG_PAGED, 16 * v4, 'UwtE');
      *((_QWORD *)v14 + 3) = v17;
      if ( v17 )
      {
        *((_WORD *)v14 + 8) = v4;
        memmove(v17, a4, 16 * v4);
        if ( !*v16 )
        {
          Timer = ExAllocateTimer((PEXT_CALLBACK)PeriodicCaptureStateTimerCallback, v10, 8u);
          *v16 = Timer;
          if ( !Timer )
          {
            ExFreePoolWithTag(*((PVOID *)v14 + 3), 0);
            *((_QWORD *)v14 + 3) = 0LL;
            *((_WORD *)v14 + 8) = 0;
            goto LABEL_17;
          }
          *((_QWORD *)v14 + 7) = v10;
          *((_QWORD *)v14 + 6) = SendCaptureStateNotificationsWorker;
          *((_QWORD *)v14 + 4) = 0LL;
        }
        Parameters.NoWakeTolerance = -1LL;
        v19 = *v16;
        v20 = -10000000LL * a2;
        *(_QWORD *)v14 = v20;
        ExSetTimer(v19, v20, 0LL, &Parameters);
        *((_DWORD *)v14 + 16) = 1;
        goto LABEL_29;
      }
    }
LABEL_17:
    v5 = -1073741801;
    goto LABEL_29;
  }
  return (unsigned int)-1073741811;
}
