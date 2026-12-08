/*
 * XREFs of KiGetNextTimerExpirationDueTime
 * Callers:
 *     KeEstimateClockTickDuration
 *     KePrepareClockTimerForPlatformIdle
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeCheckProcessorAffinityEx
 *     KeIsEmptyAffinityEx
 *     KeQueryTimerDueTime
 *     KiFindNextTimerDueTime
 *     KiGetNextTimer2ExpirationDueTime
 *     KiGetPastDueIRTimerInfo
 */

char __fastcall KiGetNextTimerExpirationDueTime(
        struct _KPRCB *a1,
        char a2,
        unsigned __int64 a3,
        char a4,
        char a5,
        char a6,
        unsigned __int64 *a7,
        int *a8,
        __int64 a9)
{
  int v9; // esi
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rdi
  int v12; // r12d
  char v13; // r14
  struct _KPRCB *v15; // r13
  __int64 NextTimerDueTime; // rax
  __int64 *v17; // r14
  unsigned __int64 TimerDueTime; // rdx
  unsigned __int64 v19; // r8
  struct _KPRCB *v20; // rax
  struct _KPRCB *v21; // r9
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  char result; // al
  char v25; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v26[7]; // [rsp+31h] [rbp-1Fh] BYREF
  unsigned __int64 v27; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int64 v28; // [rsp+40h] [rbp-10h] BYREF
  struct _KPRCB *v29; // [rsp+48h] [rbp-8h] BYREF
  char v30; // [rsp+90h] [rbp+40h] BYREF
  char v31; // [rsp+98h] [rbp+48h]
  char v32; // [rsp+A8h] [rbp+58h]

  v32 = a4;
  v31 = a2;
  v29 = 0LL;
  v9 = 0;
  v28 = 0LL;
  v10 = -1LL;
  v11 = 0LL;
  v30 = 0;
  v12 = 0;
  v27 = -1LL;
  v13 = a4;
  v15 = a1;
  v25 = 0;
  v26[0] = 0;
  if ( a1->NextThread )
  {
    v9 = 1;
    goto LABEL_52;
  }
  if ( !a1->ClockOwner && !KiSerializeTimerExpiration && PoSkipTickMode == 2 )
  {
    v9 = 2;
    goto LABEL_52;
  }
  v11 = -1LL;
  if ( a4 )
  {
    v17 = (__int64 *)ExpWakeTimerList;
    v12 = 12;
    TimerDueTime = -1LL;
    while ( v17 != &ExpWakeTimerList )
    {
      a1 = (struct _KPRCB *)(v17 - 33);
      v17 = (__int64 *)*v17;
      if ( (a1->ProcessorState.SpecialRegisters.KernelDr2 & 4) != 0 )
      {
        if ( a1->ProcessorState.SpecialRegisters.Cr0 )
        {
          TimerDueTime = KeQueryTimerDueTime((__int64)a1);
        }
        if ( TimerDueTime && TimerDueTime < v10 )
        {
          v10 = TimerDueTime;
        }
      }
    }
    v13 = v32;
    v27 = v10;
  }
  else
  {
    v9 = 4;
    NextTimerDueTime = KiFindNextTimerDueTime((__int64)a1, a3, a2, &v27);
    v10 = v27;
    v11 = NextTimerDueTime;
  }
  if ( KiGroupSchedulingEnabled )
  {
    if ( v31 )
    {
      if ( !(unsigned int)KeIsEmptyAffinityEx(KiGroupSchedulingOverQuotaMask) )
      {
LABEL_23:
        if ( KiGenerationEndTick * (unsigned __int64)KeMaximumIncrement < v10 )
        {
          v10 = KiGenerationEndTick * KeMaximumIncrement;
          v27 = v10;
          v12 = 5;
        }
      }
    }
    else if ( (unsigned int)KeCheckProcessorAffinityEx(KiGroupSchedulingOverQuotaMask, v15->Number) )
    {
      goto LABEL_23;
    }
  }
  if ( v15->ClockOwner )
  {
    KiGetNextTimer2ExpirationDueTime(v13, a6, &v28, (unsigned __int64 *)&v29, &v30);
    if ( v28 < v11 )
    {
      v11 = v28;
      v9 = 6;
    }
    a1 = v29;
    if ( (unsigned __int64)v29 < v10 )
    {
      v10 = (unsigned __int64)v29;
      v27 = (unsigned __int64)v29;
      if ( v30 )
      {
        v12 = 7;
        KiGetPastDueIRTimerInfo((unsigned __int64)v29, a6, &v25, v26);
      }
      else
      {
        v12 = 6;
      }
    }
  }
  if ( !KiGlobalTimerResolutionRequests )
  {
    v10 = v27;
    a1 = (struct _KPRCB *)(unsigned int)KeNonHrTimeIncrement;
    v19 = (unsigned int)KeNonHrTimeIncrement
        - (unsigned __int64)(unsigned int)(KeMinimumIncrement - 1)
        + KiLastNonHrTimerExpiration;
    if ( KePseudoHrTimeIncrement < (unsigned int)KeNonHrTimeIncrement && v27 < v19 )
    {
      v10 = (unsigned int)KePseudoHrTimeIncrement + a3;
      if ( v10 < v19 )
      {
        v20 = (struct _KPRCB *)((unsigned int)KePseudoHrTimeIncrement + a3);
        v21 = v20;
        do
        {
          a1 = (struct _KPRCB *)((char *)v21 + (unsigned int)KePseudoHrTimeIncrement);
          v21 = a1;
          if ( (unsigned __int64)v20 + (unsigned int)KePseudoHrTimeIncrement > v27 + (unsigned int)KeNonHrTimeIncrement )
          {
            break;
          }
          v10 = (unsigned __int64)a1;
          v20 = a1;
        }
        while ( (unsigned __int64)a1 < v19 );
      }
    }
  }
  if ( v10 < v11 )
  {
    v11 = v10;
    v9 = v12;
  }
  if ( v31 )
  {
    if ( !(_BYTE)KdDebuggerNotPresent )
    {
      if ( (_BYTE)KdDebuggerEnabled )
      {
        if ( a3 < v11 )
        {
          a1 = (struct _KPRCB *)(unsigned int)(10000 * KiDebugPollInterval);
          if ( v11 - a3 > (unsigned __int64)a1 )
          {
            v11 = (unsigned __int64)a1 + a3;
            v9 = 8;
          }
        }
      }
    }
  }
  if ( v15->ClockOwner )
  {
    LOBYTE(a1) = a5;
    v22 = guard_dispatch_icall_no_overrides(a1);
    if ( v22 )
    {
      if ( v11 > v22 )
      {
        v11 = v22;
        v9 = 9;
        if ( a3 > v22 )
        {
          v11 = a3;
        }
      }
    }
  }
LABEL_52:
  v23 = a9;
  *a7 = v11;
  result = (char)a8;
  *a8 = v9;
  if ( v23 )
  {
    result = 0;
    *(_QWORD *)v23 = 0LL;
    *(_DWORD *)v23 = v9;
    if ( v9 == 7 )
    {
      *(_BYTE *)(v23 + 4) = v25;
      result = v26[0];
      *(_BYTE *)(v23 + 5) = v26[0];
    }
    else if ( !v9 )
    {
      *(_DWORD *)v23 = 11;
    }
  }
  return result;
}
