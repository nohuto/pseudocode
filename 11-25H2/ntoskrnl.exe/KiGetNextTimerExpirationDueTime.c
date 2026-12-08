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
        __int64 a4,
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
  unsigned __int64 TimerDueTime; // rdx
  __int64 *v18; // r8
  __int64 *v19; // r14
  struct _KPRCB *v20; // rax
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  char result; // al
  char v24; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v25[7]; // [rsp+31h] [rbp-1Fh] BYREF
  unsigned __int64 v26; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int64 v27; // [rsp+40h] [rbp-10h] BYREF
  struct _KPRCB *v28; // [rsp+48h] [rbp-8h] BYREF
  char v29; // [rsp+90h] [rbp+40h] BYREF
  char v30; // [rsp+98h] [rbp+48h]
  char v31; // [rsp+A8h] [rbp+58h]

  v31 = a4;
  v30 = a2;
  v28 = 0LL;
  v9 = 0;
  v27 = 0LL;
  v10 = -1LL;
  v11 = 0LL;
  v29 = 0;
  v12 = 0;
  v26 = -1LL;
  v13 = a4;
  v15 = a1;
  v24 = 0;
  v25[0] = 0;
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
  if ( (_BYTE)a4 )
  {
    v19 = (__int64 *)ExpWakeTimerList;
    v18 = &ExpWakeTimerList;
    v12 = 12;
    TimerDueTime = -1LL;
    while ( v19 != &ExpWakeTimerList )
    {
      a1 = (struct _KPRCB *)(v19 - 33);
      v19 = (__int64 *)*v19;
      if ( (a1->ProcessorState.SpecialRegisters.KernelDr2 & 4) != 0 )
      {
        if ( a1->ProcessorState.SpecialRegisters.Cr0 )
        {
          TimerDueTime = KeQueryTimerDueTime((__int64)a1);
          v18 = &ExpWakeTimerList;
        }
        if ( TimerDueTime && TimerDueTime < v10 )
        {
          v10 = TimerDueTime;
        }
      }
    }
    v13 = v31;
    v26 = v10;
  }
  else
  {
    v9 = 4;
    NextTimerDueTime = KiFindNextTimerDueTime((__int64)a1, a3, a2, &v26);
    v10 = v26;
    v11 = NextTimerDueTime;
  }
  if ( KiGroupSchedulingEnabled )
  {
    if ( v30 )
    {
      if ( !(unsigned int)KeIsEmptyAffinityEx(KiGroupSchedulingOverQuotaMask) )
      {
LABEL_23:
        if ( KiGenerationEndTick * (unsigned __int64)KeMaximumIncrement < v10 )
        {
          v10 = KiGenerationEndTick * KeMaximumIncrement;
          v26 = v10;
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
    KiGetNextTimer2ExpirationDueTime(v13, a6, &v27, (unsigned __int64 *)&v28, &v29);
    a4 = 6LL;
    if ( v27 < v11 )
    {
      v11 = v27;
      v9 = 6;
    }
    a1 = v28;
    if ( (unsigned __int64)v28 < v10 )
    {
      v10 = (unsigned __int64)v28;
      v26 = (unsigned __int64)v28;
      if ( v29 )
      {
        v12 = 7;
        KiGetPastDueIRTimerInfo((unsigned __int64)v28, a6, &v24, v25);
      }
      else
      {
        v12 = 6;
      }
    }
  }
  if ( !KiGlobalTimerResolutionRequests )
  {
    v10 = v26;
    a1 = (struct _KPRCB *)(unsigned int)KeNonHrTimeIncrement;
    v18 = (__int64 *)((unsigned int)KeNonHrTimeIncrement
                    - (unsigned __int64)(unsigned int)(KeMinimumIncrement - 1)
                    + KiLastNonHrTimerExpiration);
    if ( KePseudoHrTimeIncrement < (unsigned int)KeNonHrTimeIncrement && v26 < (unsigned __int64)v18 )
    {
      TimerDueTime = (unsigned int)KePseudoHrTimeIncrement;
      v10 = (unsigned int)KePseudoHrTimeIncrement + a3;
      if ( v10 < (unsigned __int64)v18 )
      {
        v20 = (struct _KPRCB *)((unsigned int)KePseudoHrTimeIncrement + a3);
        a4 = (__int64)v20;
        do
        {
          a1 = (struct _KPRCB *)((unsigned int)KePseudoHrTimeIncrement + a4);
          a4 = (__int64)a1;
          if ( (unsigned __int64)v20 + (unsigned int)KePseudoHrTimeIncrement > v26 + (unsigned int)KeNonHrTimeIncrement )
          {
            break;
          }
          v10 = (unsigned __int64)a1;
          v20 = a1;
        }
        while ( a1 < (struct _KPRCB *)v18 );
      }
    }
  }
  if ( v10 < v11 )
  {
    v11 = v10;
    v9 = v12;
  }
  if ( v30 )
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
    v21 = guard_dispatch_icall_no_overrides((__int64)a1, TimerDueTime, v18, a4);
    if ( v21 )
    {
      if ( v11 > v21 )
      {
        v11 = v21;
        v9 = 9;
        if ( a3 > v21 )
        {
          v11 = a3;
        }
      }
    }
  }
LABEL_52:
  v22 = a9;
  *a7 = v11;
  result = (char)a8;
  *a8 = v9;
  if ( v22 )
  {
    result = 0;
    *(_QWORD *)v22 = 0LL;
    *(_DWORD *)v22 = v9;
    if ( v9 == 7 )
    {
      *(_BYTE *)(v22 + 4) = v24;
      result = v25[0];
      *(_BYTE *)(v22 + 5) = v25[0];
    }
    else if ( !v9 )
    {
      *(_DWORD *)v22 = 11;
    }
  }
  return result;
}
