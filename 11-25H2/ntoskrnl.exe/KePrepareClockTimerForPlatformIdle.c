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

char __fastcall KePrepareClockTimerForPlatformIdle(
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
  ULONGLONG v13; // rax
  __int64 v14; // r9
  unsigned __int64 v15; // rsi
  ULONGLONG InterruptTimePrecise; // r12
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rax
  bool v19; // zf
  bool v20; // cf
  char v21; // dl
  __int64 *v22; // r10
  __int64 v23; // r10
  __int64 v24; // r11
  char v26; // [rsp+58h] [rbp-B0h]
  char v27; // [rsp+59h] [rbp-AFh]
  int v28; // [rsp+5Ch] [rbp-ACh] BYREF
  ULONGLONG v29; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v31; // [rsp+70h] [rbp-98h] BYREF
  int v32; // [rsp+78h] [rbp-90h] BYREF
  int v33; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v34; // [rsp+80h] [rbp-88h] BYREF
  int v35; // [rsp+88h] [rbp-80h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+90h] [rbp-78h] BYREF
  __int64 v37; // [rsp+98h] [rbp-70h]
  _QWORD *v38; // [rsp+A0h] [rbp-68h]
  int *v39; // [rsp+A8h] [rbp-60h] BYREF
  int v40; // [rsp+B0h] [rbp-58h]
  int v41; // [rsp+B4h] [rbp-54h]
  struct _EVENT_DATA_DESCRIPTOR v42; // [rsp+B8h] [rbp-50h] BYREF
  int *v43; // [rsp+D8h] [rbp-30h]
  __int64 v44; // [rsp+E0h] [rbp-28h]
  int *v45; // [rsp+E8h] [rbp-20h]
  __int64 v46; // [rsp+F0h] [rbp-18h]
  int *v47; // [rsp+F8h] [rbp-10h]
  __int64 v48; // [rsp+100h] [rbp-8h]

  v7 = 0;
  v30 = 0LL;
  v8 = a4;
  CurrentPrcb = KeGetCurrentPrcb();
  v29 = 0LL;
  PerformanceCounter.QuadPart = 0LL;
  v12 = 4;
  v37 = a6;
  LOBYTE(v13) = (_BYTE)a7;
  v38 = a7;
  v27 = a2;
  v26 = a1;
  v28 = 13;
  if ( !KiDynamicTickInitialized || (_BYTE)KiDynamicTickDisableReason )
  {
LABEL_26:
    if ( KiClockTimerPerCpuTickScheduling )
    {
      LOBYTE(v13) = KePrepareClockTimerForIdle(0LL);
    }
    goto LABEL_28;
  }
  LOBYTE(v13) = KiLastRequestedTimeIncrement;
  if ( a4 <= (unsigned int)KiLastRequestedTimeIncrement )
  {
LABEL_4:
    v7 = 2;
    goto LABEL_26;
  }
  if ( a4 > KiMaxDynamicTickDuration )
  {
    ++dword_140F22368;
    v8 = KiMaxDynamicTickDuration;
  }
  v12 = _InterlockedExchange(&KiClockState, 3);
  LOBYTE(v13) = PoAllProcessorsDeepIdle();
  if ( !(_BYTE)v13 )
  {
    v7 = 1;
    goto LABEL_26;
  }
  if ( !a1 )
  {
    LOBYTE(v13) = KeIsForceIdleEngaged();
    if ( (_BYTE)v13 )
    {
      v7 = 6;
      goto LABEL_26;
    }
  }
  LOBYTE(v14) = a1;
  KiGetNextTimerExpirationDueTime(
    (unsigned __int64)CurrentPrcb,
    1,
    *(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart,
    v14,
    v27,
    a3,
    &v29,
    &v28,
    v37);
  v15 = v29;
  if ( a5 )
  {
    InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  }
  else
  {
    v13 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart + (unsigned int)KiLastRequestedTimeIncrement;
    if ( v29 <= v13 )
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
      LOBYTE(v13) = KeMaximumIncrement;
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
    v13 = RtlGetInterruptTimePrecise(&PerformanceCounter);
    InterruptTimePrecise = v13;
    if ( v15 <= v13 + (unsigned int)KiLastRequestedTimeIncrement )
    {
      goto LABEL_25;
    }
  }
  v13 = InterruptTimePrecise + (unsigned int)KiMinDynamicTickDuration;
  if ( v15 <= v13 )
  {
LABEL_25:
    v7 = 4;
    goto LABEL_26;
  }
  v17 = v15 - InterruptTimePrecise;
  v31 = v15 - InterruptTimePrecise;
  if ( v15 - InterruptTimePrecise > v8 )
  {
    v18 = v17 - v8;
    v17 = v8;
    v31 = v8;
    v29 = v15 - v18;
  }
  if ( a5 )
  {
    if ( !v26 )
    {
      v17 = v31;
      if ( v31 > (unsigned int)KiClockLatencyMaxDynamicTickDuration )
      {
        v17 = (unsigned int)KiClockLatencyMaxDynamicTickDuration;
        v29 -= v31 - (unsigned int)KiClockLatencyMaxDynamicTickDuration;
        v31 = (unsigned int)KiClockLatencyMaxDynamicTickDuration;
      }
    }
  }
  guard_dispatch_icall_no_overrides(1LL, v17, &v30);
  KiLogClockIncrementUpdate((__int64)CurrentPrcb, InterruptTimePrecise, v17, v30, 1);
  KiSetPendingTick(1);
  KiClockTimerOneShotStartTime = InterruptTimePrecise;
  KiEventClockStateChange(1, v12, &v30, (__int64 *)&v31);
  if ( (unsigned int)dword_140E070D8 > 5 )
  {
    v32 = v17;
    v43 = &v32;
    v33 = v30;
    v44 = 4LL;
    v45 = &v33;
    v34 = v28;
    v47 = &v34;
    v46 = 4LL;
    v48 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E070D8, (unsigned __int8 *)&word_14004824E, 0LL, 0LL, 5u, &v42);
  }
  if ( a5 )
  {
    KiClockLatencyMeasurementEnabled = 1;
  }
  if ( KeIsForceIdleEngaged() )
  {
    KiForceIdleReset = 1;
  }
  v19 = KiClockTimerPerCpuTickScheduling == 0;
  CurrentPrcb->ClockOwner = 0;
  if ( !v19 )
  {
    KiCancelClockTimerKTimerDeadlines((__int64)CurrentPrcb);
  }
  ++qword_140F22370;
  v12 = 1;
  v20 = v17 < qword_140F223A8;
  CurrentPrcb->ClockTimerState.OneShotState = KClockTimerOneShotArmed;
  if ( v20 )
  {
    qword_140F223A8 = v17;
  }
  if ( v17 > qword_140F223A0 )
  {
    qword_140F223A0 = v17;
  }
  if ( v26 )
  {
    KiConsiderTimerRebasing = 1;
  }
  LOBYTE(v13) = KeNumberProcessors_0;
  v21 = KiHrTimerActiveCount > 0;
  if ( (_DWORD)KeNumberProcessors_0 )
  {
    v22 = (__int64 *)&KiProcessorBlock;
    do
    {
      LOBYTE(v13) = KiSetVpThreadHrTimerActive(*v22, v21);
      v22 = (__int64 *)(v23 + 8);
    }
    while ( v24 != 1 );
  }
  KiClockTimerNextTickTime = InterruptTimePrecise + v30;
  CurrentPrcb->ClockTimerState.NextTickDueTime = InterruptTimePrecise + v30;
  CurrentPrcb->ClockTimerState.ClockArmedForIdle = 1;
LABEL_28:
  if ( v38 )
  {
    LOBYTE(v13) = KiClockTimerNextTickTime;
    *v38 = KiClockTimerNextTickTime;
  }
  if ( v12 != 4 )
  {
    _InterlockedExchange(&KiClockState, v12);
  }
  if ( v7 )
  {
    v35 = v7;
    if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x100000) != 0 )
    {
      v41 = 0;
      v39 = &v35;
      v40 = 1;
      LOBYTE(v13) = EtwTraceKernelEvent((int)&v39, 1, 0x40100000u, 3929, 1538);
    }
  }
  return v13;
}
