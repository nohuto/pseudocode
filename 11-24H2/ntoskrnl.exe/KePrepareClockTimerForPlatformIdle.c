/*
 * XREFs of KePrepareClockTimerForPlatformIdle
 * Callers:
 *     PpmIdleExecuteTransition
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwTraceKernelEvent
 *     KeIsForceIdleEngaged
 *     KePrepareClockTimerForIdle
 *     KiCancelClockTimerKTimerDeadlines
 *     KiEventClockStateChange
 *     KiGetNextTimerExpirationDueTime
 *     KiLogClockIncrementUpdate
 *     KiSetPendingTick
 *     KiSetVpThreadHrTimerActive
 *     PoAllProcessorsDeepIdle
 *     RtlGetInterruptTimePrecise
 */

void __fastcall KePrepareClockTimerForPlatformIdle(
        char a1,
        char a2,
        char a3,
        unsigned __int64 a4,
        char a5,
        __int64 a6,
        _QWORD *a7)
{
  int v7; // edi
  unsigned __int64 v8; // r15
  struct _KPRCB *CurrentPrcb; // r13
  __int32 v12; // r14d
  unsigned __int64 v13; // rsi
  ULONGLONG InterruptTimePrecise; // r12
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rax
  bool v17; // zf
  bool v18; // cf
  char v19; // dl
  __int64 *v20; // r10
  __int64 v21; // r10
  __int64 v22; // r11
  char v23; // [rsp+58h] [rbp-B0h]
  char v24; // [rsp+59h] [rbp-AFh]
  int v25; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned __int64 v26; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v28; // [rsp+70h] [rbp-98h] BYREF
  int v29; // [rsp+78h] [rbp-90h] BYREF
  int v30; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v31; // [rsp+80h] [rbp-88h] BYREF
  int v32; // [rsp+88h] [rbp-80h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+90h] [rbp-78h] BYREF
  __int64 v34; // [rsp+98h] [rbp-70h]
  _QWORD *v35; // [rsp+A0h] [rbp-68h]
  int *v36; // [rsp+A8h] [rbp-60h] BYREF
  int v37; // [rsp+B0h] [rbp-58h]
  int v38; // [rsp+B4h] [rbp-54h]
  struct _EVENT_DATA_DESCRIPTOR v39; // [rsp+B8h] [rbp-50h] BYREF
  int *v40; // [rsp+D8h] [rbp-30h]
  __int64 v41; // [rsp+E0h] [rbp-28h]
  int *v42; // [rsp+E8h] [rbp-20h]
  __int64 v43; // [rsp+F0h] [rbp-18h]
  int *v44; // [rsp+F8h] [rbp-10h]
  __int64 v45; // [rsp+100h] [rbp-8h]

  v7 = 0;
  v27 = 0LL;
  v8 = a4;
  CurrentPrcb = KeGetCurrentPrcb();
  v26 = 0LL;
  PerformanceCounter.QuadPart = 0LL;
  v12 = 4;
  v34 = a6;
  v35 = a7;
  v24 = a2;
  v23 = a1;
  v25 = 13;
  if ( !KiDynamicTickInitialized || (_BYTE)KiDynamicTickDisableReason )
  {
LABEL_26:
    if ( KiClockTimerPerCpuTickScheduling )
    {
      KePrepareClockTimerForIdle(0LL);
    }
    goto LABEL_28;
  }
  if ( a4 <= (unsigned int)KiLastRequestedTimeIncrement )
  {
LABEL_4:
    v7 = 2;
    goto LABEL_26;
  }
  if ( a4 > KiMaxDynamicTickDuration )
  {
    ++dword_140F22448;
    v8 = KiMaxDynamicTickDuration;
  }
  v12 = _InterlockedExchange(&KiClockState, 3);
  if ( !PoAllProcessorsDeepIdle() )
  {
    v7 = 1;
    goto LABEL_26;
  }
  if ( !a1 && KeIsForceIdleEngaged() )
  {
    v7 = 6;
    goto LABEL_26;
  }
  KiGetNextTimerExpirationDueTime(
    (unsigned __int64)CurrentPrcb,
    1,
    *(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart,
    a1,
    v24,
    a3,
    &v26,
    &v25,
    v34);
  v13 = v26;
  if ( a5 )
  {
    InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  }
  else
  {
    if ( v26 <= *(_QWORD *)&SharedUserData.InterruptTime.LowPart
              + (unsigned __int64)(unsigned int)KiLastRequestedTimeIncrement )
    {
      goto LABEL_4;
    }
    if ( !a1 && KiClockTimerHighLatency )
    {
      if ( KiClockTimerOneShotStartTime )
      {
        if ( (unsigned __int64)(KiClockTimerOneShotEndTime - KiClockTimerOneShotStartTime) < 0x2710 )
        {
          ++KiDynamicTickCancellations;
        }
        KiClockTimerOneShotStartTime = 0LL;
      }
      if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart - KiClockTimerOneShotEndTime >= (unsigned __int64)KeMaximumIncrement )
      {
        KiDynamicTickCancellations = 0;
      }
      else if ( (unsigned int)KiDynamicTickCancellations > 3 )
      {
        v7 = 3;
        goto LABEL_26;
      }
    }
    InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
    if ( v13 <= InterruptTimePrecise + (unsigned int)KiLastRequestedTimeIncrement )
    {
      goto LABEL_25;
    }
  }
  if ( v13 <= InterruptTimePrecise + (unsigned int)KiMinDynamicTickDuration )
  {
LABEL_25:
    v7 = 4;
    goto LABEL_26;
  }
  v15 = v13 - InterruptTimePrecise;
  v28 = v13 - InterruptTimePrecise;
  if ( v13 - InterruptTimePrecise > v8 )
  {
    v16 = v15 - v8;
    v15 = v8;
    v28 = v8;
    v26 = v13 - v16;
  }
  if ( a5 )
  {
    if ( !v23 )
    {
      v15 = v28;
      if ( v28 > (unsigned int)KiClockLatencyMaxDynamicTickDuration )
      {
        v15 = (unsigned int)KiClockLatencyMaxDynamicTickDuration;
        v26 -= v28 - (unsigned int)KiClockLatencyMaxDynamicTickDuration;
        v28 = (unsigned int)KiClockLatencyMaxDynamicTickDuration;
      }
    }
  }
  guard_dispatch_icall_no_overrides(1LL);
  KiLogClockIncrementUpdate((__int64)CurrentPrcb, InterruptTimePrecise, v15, v27, 1);
  KiSetPendingTick(1);
  KiClockTimerOneShotStartTime = InterruptTimePrecise;
  KiEventClockStateChange(1, v12, &v27, (__int64 *)&v28);
  if ( (unsigned int)dword_140E070A0 > 5 )
  {
    v29 = v15;
    v40 = &v29;
    v30 = v27;
    v41 = 4LL;
    v42 = &v30;
    v31 = v25;
    v44 = &v31;
    v43 = 4LL;
    v45 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E070A0, (unsigned __int8 *)&byte_140048377, 0LL, 0LL, 5u, &v39);
  }
  if ( a5 )
  {
    KiClockLatencyMeasurementEnabled = 1;
  }
  if ( KeIsForceIdleEngaged() )
  {
    KiForceIdleReset = 1;
  }
  v17 = KiClockTimerPerCpuTickScheduling == 0;
  CurrentPrcb->ClockOwner = 0;
  if ( !v17 )
  {
    KiCancelClockTimerKTimerDeadlines((__int64)CurrentPrcb);
  }
  ++qword_140F22450;
  v12 = 1;
  v18 = v15 < qword_140F22488;
  CurrentPrcb->ClockTimerState.OneShotState = KClockTimerOneShotArmed;
  if ( v18 )
  {
    qword_140F22488 = v15;
  }
  if ( v15 > qword_140F22480 )
  {
    qword_140F22480 = v15;
  }
  if ( v23 )
  {
    KiConsiderTimerRebasing = 1;
  }
  v19 = KiHrTimerActiveCount > 0;
  if ( (_DWORD)KeNumberProcessors_0 )
  {
    v20 = KiProcessorBlock;
    do
    {
      KiSetVpThreadHrTimerActive(*v20, v19);
      v20 = (__int64 *)(v21 + 8);
    }
    while ( v22 != 1 );
  }
  KiClockTimerNextTickTime = InterruptTimePrecise + v27;
  CurrentPrcb->ClockTimerState.NextTickDueTime = InterruptTimePrecise + v27;
  CurrentPrcb->ClockTimerState.ClockArmedForIdle = 1;
LABEL_28:
  if ( v35 )
  {
    *v35 = KiClockTimerNextTickTime;
  }
  if ( v12 != 4 )
  {
    _InterlockedExchange(&KiClockState, v12);
  }
  if ( v7 )
  {
    v32 = v7;
    if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x100000) != 0 )
    {
      v38 = 0;
      v36 = &v32;
      v37 = 1;
      EtwTraceKernelEvent((char *)&v36, 1u, 0x40100000u, 3929, 1538);
    }
  }
}
