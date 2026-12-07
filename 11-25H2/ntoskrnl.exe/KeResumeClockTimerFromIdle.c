/*
 * XREFs of KeResumeClockTimerFromIdle
 * Callers:
 *     PpmIdleExecuteTransition
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwTraceKernelEvent
 *     KeYieldProcessorEx
 *     KiAdjustTimersAfterDripsExit
 *     KiEventClockStateChange
 *     KiGetNextClockOwner
 *     KiGetPastDueIRTimerInfo
 *     KiGetPendingTick
 *     KiLowerIrqlProcessIrqlFlags
 *     KiOnlyClockInterruptPending
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiResetForceIdle
 *     KiRestoreClockTickRate
 *     KiSendClockInterruptToTargetProcessor
 *     KiSetClockTimer
 *     KiSetClockTimerKTimerDeadlines
 *     KiSetPendingTick
 *     KiSetVpThreadHrTimerActive
 *     KiUpdateTimeAssist
 *     RtlGetInterruptTimePrecise
 */

char __fastcall KeResumeClockTimerFromIdle(char a1, char a2, _DWORD *a3)
{
  _UNKNOWN **v3; // rax
  struct _KPRCB *CurrentPrcb; // rbx
  char v8; // r15
  signed __int32 v9; // eax
  __int64 v10; // rdi
  unsigned __int8 v11; // r8
  unsigned __int8 v12; // r9
  char v13; // r10
  __int64 v14; // r8
  unsigned __int8 v15; // r10
  char *v16; // rcx
  __int64 v17; // r9
  int v18; // eax
  unsigned int NextClockOwner; // eax
  int v20; // edx
  unsigned int Number; // ecx
  unsigned int v22; // r14d
  __int32 v23; // esi
  BOOL v24; // ecx
  __int64 v25; // rcx
  unsigned __int8 CurrentIrql; // si
  __int64 NextTickDueTime; // rax
  __int64 v28; // rcx
  int v29; // edx
  __int64 InterruptTimePrecise; // rdi
  unsigned __int8 v31; // si
  char ClockOwner; // r8
  unsigned __int8 v34; // [rsp+48h] [rbp-69h] BYREF
  char v35; // [rsp+49h] [rbp-68h] BYREF
  char v36; // [rsp+4Ah] [rbp-67h] BYREF
  unsigned __int8 v37; // [rsp+4Bh] [rbp-66h] BYREF
  unsigned __int8 ClockArmedForIdle; // [rsp+4Ch] [rbp-65h] BYREF
  char v39; // [rsp+4Dh] [rbp-64h] BYREF
  unsigned __int64 v40; // [rsp+50h] [rbp-61h] BYREF
  __int64 v41; // [rsp+58h] [rbp-59h] BYREF
  __int64 v42; // [rsp+60h] [rbp-51h] BYREF
  int v43; // [rsp+68h] [rbp-49h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+70h] [rbp-41h] BYREF
  __int64 v45; // [rsp+78h] [rbp-39h] BYREF
  int v46; // [rsp+80h] [rbp-31h]
  int v47; // [rsp+84h] [rbp-2Dh]
  _QWORD v48[2]; // [rsp+88h] [rbp-29h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v49; // [rsp+98h] [rbp-19h] BYREF
  unsigned __int8 *p_ClockArmedForIdle; // [rsp+B8h] [rbp+7h]
  __int64 v51; // [rsp+C0h] [rbp+Fh]
  char *v52; // [rsp+C8h] [rbp+17h]
  __int64 v53; // [rsp+D0h] [rbp+1Fh]
  _UNKNOWN *retaddr; // [rsp+110h] [rbp+5Fh] BYREF

  v3 = &retaddr;
  v42 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  PerformanceCounter.QuadPart = 0LL;
  v34 = 0;
  v37 = 0;
  v43 = 0;
  if ( (_BYTE)KiDynamicTickDisableReason )
  {
    return (char)v3;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v8 = 0;
  v36 = 0;
  v35 = 0;
  if ( a3 )
  {
    *a3 = -1;
  }
  while ( 1 )
  {
    v9 = KiClockState;
    if ( KiClockState == 1 )
    {
      v9 = _InterlockedCompareExchange(&KiClockState, 3, 1);
      if ( v9 == 1 )
      {
        break;
      }
    }
    if ( v9 != 3 )
    {
      goto LABEL_42;
    }
    KeYieldProcessorEx(&v43);
  }
  KiUpdateTimeAssist(0LL, 1, (__int64 *)&v40, (volatile unsigned __int64 *)&PerformanceCounter.QuadPart);
  KiClockTimerOneShotEndTime = v40;
  if ( KeMinimumIncrement - 1 + (int)v40 - (int)KiLastNonHrTimerExpiration >= (unsigned int)KeNonHrTimeIncrement )
  {
    KiLastNonHrTimerExpiration = v40;
  }
  v10 = v40;
  if ( (int)v40 - (int)KiLastPseudoHrTimerExpiration + KeMinimumIncrement - 1 >= (unsigned int)KePseudoHrTimeIncrement )
  {
    KiLastPseudoHrTimerExpiration = v40;
  }
  if ( KiClockLatencyMeasurementEnabled )
  {
    if ( a3
      && (_DWORD)KiClockTimerOwner == CurrentPrcb->Number
      && v40 >= KiClockTimerNextTickTime
      && KiOnlyClockInterruptPending((__int64)&v36, &v35) )
    {
      *a3 = v10 - KiClockTimerNextTickTime;
    }
    KiClockLatencyMeasurementEnabled = 0;
  }
  if ( v10 - KiClockTimerOneShotStartTime < (unsigned __int64)qword_140F22388 )
  {
    qword_140F22388 = v10 - KiClockTimerOneShotStartTime;
  }
  if ( v10 - KiClockTimerOneShotStartTime > (unsigned __int64)qword_140F22380 )
  {
    qword_140F22380 = v10 - KiClockTimerOneShotStartTime;
  }
  if ( KiConsiderTimerRebasing )
  {
    if ( (unsigned int)KiGetPastDueIRTimerInfo(v10, a2, &v34, &v37) && KiOnlyClockInterruptPending((__int64)&v36, &v35) )
    {
      v11 = v37;
      v12 = v34;
      if ( ExpIRTimerExpiryCounts )
      {
        if ( v34 >= 0x14u )
        {
          v12 = 0;
          v11 = 0;
        }
        v13 = -(v11 < (unsigned __int8)byte_140E09450[24 * v12]);
        v14 = (unsigned __int8)(v11 & v13);
        v15 = v12 & v13;
        if ( v15 )
        {
          v16 = byte_140E09450;
          v17 = v15;
          do
          {
            v18 = (unsigned __int8)*v16;
            v16 += 24;
            v14 = (unsigned int)(v18 + v14);
            --v17;
          }
          while ( v17 );
        }
        ++*(_DWORD *)(ExpIRTimerExpiryCounts + 4 * v14);
      }
      v10 = v40;
    }
    KiAdjustTimersAfterDripsExit((__int64)CurrentPrcb, v10);
    KiConsiderTimerRebasing = 0;
  }
  NextClockOwner = KiGetNextClockOwner((__int64)CurrentPrcb);
  Number = CurrentPrcb->Number;
  v22 = NextClockOwner;
  if ( Number == NextClockOwner )
  {
    if ( v10 + (unsigned __int64)(unsigned int)KiLastRequestedTimeIncrement <= KiClockTimerNextTickTime )
    {
      if ( KiClockTimerPerCpu )
      {
        CurrentPrcb->ClockOwner = 1;
        LODWORD(KiClockTimerOwner) = Number;
        if ( !KiGetPendingTick() )
        {
          guard_dispatch_icall_no_overrides(v25);
        }
      }
      if ( CurrentPrcb->ClockOwner && KiClockTimerPerCpuTickScheduling )
      {
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(0xFuLL);
        if ( KiIrqlFlags )
        {
          LOBYTE(v20) = 15;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v20);
        }
        KiSetClockTimer(
          (__int64)CurrentPrcb,
          v10,
          -(__int64)(unsigned int)KeQuantumEndTimerIncrement,
          KeMinimumIncrement,
          3,
          1,
          0);
        KiSetClockTimerKTimerDeadlines((__int64)CurrentPrcb, v10, 1);
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
      }
      v23 = 0;
      KiRestoreClockTickRate(v10, &v41, (int *)&v42);
      if ( KiClockTimerPerCpuTickScheduling )
      {
        NextTickDueTime = CurrentPrcb->ClockTimerState.NextTickDueTime;
      }
      else
      {
        NextTickDueTime = v10 + (unsigned int)KeTimeIncrement;
      }
      KiClockTimerNextTickTime = NextTickDueTime;
      KiEventClockStateChange(0, 1, &v42, &v41);
      goto LABEL_39;
    }
  }
  else
  {
    v8 = 1;
  }
  ++qword_140F22378;
  v23 = 2;
  KiEventClockStateChange(2, 1, 0LL, 0LL);
  if ( v8 )
  {
    LODWORD(KiClockTimerOwner) = v22;
    KiSendClockInterruptToTargetProcessor(v22);
  }
LABEL_39:
  v47 = 0;
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x100000) != 0 )
  {
    v46 = KiClockTimerOwner;
    v48[0] = &v45;
    v45 = v10;
    v48[1] = 16LL;
    EtwTraceKernelEvent((int)v48, 1, 0x40100000u, 3928, 1538);
  }
  _InterlockedExchange(&KiClockState, v23);
LABEL_42:
  if ( (_DWORD)KiClockTimerOwner == CurrentPrcb->Number )
  {
    if ( CurrentPrcb->ClockOwner )
    {
      goto LABEL_46;
    }
    CurrentPrcb->ClockOwner = 1;
  }
  if ( !CurrentPrcb->ClockOwner )
  {
LABEL_65:
    KiSetVpThreadHrTimerActive(*((_QWORD *)&KiProcessorBlock + CurrentPrcb->Number), 0);
    goto LABEL_66;
  }
LABEL_46:
  if ( !a1 && KiForceIdleReset )
  {
    KiForceIdleReset = 0;
    v24 = KiOnlyClockInterruptPending((__int64)&v36, &v35) == 0;
    KiResetForceIdle(v24, 0);
  }
  if ( !CurrentPrcb->ClockOwner )
  {
    goto LABEL_65;
  }
LABEL_66:
  LOBYTE(v3) = KiGetPendingTick();
  if ( !(_BYTE)v3 )
  {
    if ( !CurrentPrcb->ClockOwner && !KiClockTimerPerCpuTickScheduling )
    {
      goto LABEL_84;
    }
    LOBYTE(v3) = guard_dispatch_icall_no_overrides(v28);
  }
  if ( !KiClockTimerPerCpuTickScheduling )
  {
    goto LABEL_84;
  }
  if ( (unsigned int)dword_140E070D8 > 5 )
  {
    ClockArmedForIdle = CurrentPrcb->ClockTimerState.ClockArmedForIdle;
    v51 = 1LL;
    p_ClockArmedForIdle = &ClockArmedForIdle;
    v39 = a1;
    v52 = &v39;
    v53 = 1LL;
    LOBYTE(v3) = tlgWriteTransfer_EtwWriteTransfer(
                   (__int64)&dword_140E070D8,
                   (unsigned __int8 *)byte_140048490,
                   0LL,
                   0LL,
                   4u,
                   &v49);
  }
  if ( !CurrentPrcb->ClockTimerState.ClockArmedForIdle )
  {
LABEL_84:
    if ( CurrentPrcb->ClockOwner )
    {
      return (char)v3;
    }
    goto LABEL_85;
  }
  InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  v40 = InterruptTimePrecise;
  v31 = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(v29) = 15;
    KiRaiseIrqlProcessIrqlFlags(v31, v29);
  }
  KiSetClockTimer(
    (__int64)CurrentPrcb,
    InterruptTimePrecise,
    -(__int64)(unsigned int)KeQuantumEndTimerIncrement,
    KeMinimumIncrement,
    3,
    1,
    0);
  ClockOwner = CurrentPrcb->ClockOwner;
  if ( ClockOwner || !KiSerializeTimerExpiration )
  {
    KiSetClockTimerKTimerDeadlines((__int64)CurrentPrcb, InterruptTimePrecise, ClockOwner);
  }
  KiRestoreClockTickRate(InterruptTimePrecise, &v41, (int *)&v42);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v31);
  }
  LOBYTE(v3) = v31;
  __writecr8(v31);
  if ( CurrentPrcb->ClockOwner )
  {
    KiClockTimerNextTickTime = CurrentPrcb->ClockTimerState.NextTickDueTime;
    LOBYTE(v3) = KiClockState;
    if ( KiClockState == 2 )
    {
      _InterlockedExchange(&KiClockState, 0);
      LOBYTE(v3) = KiEventClockStateChange(0, 2, &v42, &v41);
    }
    goto LABEL_84;
  }
LABEL_85:
  if ( (CurrentPrcb->PendingTickFlags & 1) != 0 && !KiClockTimerPerCpuTickScheduling )
  {
    guard_dispatch_icall_no_overrides(v28);
    LOBYTE(v3) = KiSetPendingTick(0);
    CurrentPrcb->ClockTimerState.ClockActive = 0;
  }
  return (char)v3;
}
