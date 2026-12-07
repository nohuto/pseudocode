/*
 * XREFs of KiCalibrateTimeAdjustment
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     HalCalibratePerformanceCounter
 *     KeDisableInterrupts
 *     KeInsertQueueDpc
 *     KeQueryPerformanceCounter
 *     KeRebaselineInterruptTime
 *     KeRemoveQueueDpc
 *     KiPollFreezeExecution
 *     KiRebaselineProcessorStartCycles
 *     KiRemoveSystemWorkPriorityKick
 *     KiUpdateSystemTime
 *     RtlWriteAcquireTickLock
 *     RtlWriteReleaseTickLock
 */

void __fastcall KiCalibrateTimeAdjustment(ULONG_PTR Argument)
{
  struct _KPRCB *CurrentPrcb; // r14
  int v3; // eax
  __int64 v4; // r12
  bool v5; // r15
  struct _KPRCB *v6; // rax
  __int64 v7; // rbx
  struct _KPRCB *v8; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  bool v12; // al
  __int64 v13; // rdi
  unsigned __int64 v14; // rbx
  LARGE_INTEGER v15; // r9
  unsigned __int64 v16; // kr00_8
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned __int64 v20; // [rsp+30h] [rbp-40h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+38h] [rbp-38h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+40h] [rbp-30h] BYREF
  __int64 v23; // [rsp+48h] [rbp-28h]
  _QWORD v24[2]; // [rsp+50h] [rbp-20h] BYREF

  PerformanceCounter.QuadPart = 0LL;
  CurrentPrcb = KeGetCurrentPrcb();
  v3 = *(_DWORD *)(Argument + 4);
  v4 = MmWriteableSharedUserData;
  PerformanceFrequency.QuadPart = 0LL;
  if ( CurrentPrcb->Number == v3 )
  {
    v12 = KeDisableInterrupts();
    v13 = *(_QWORD *)(Argument + 8);
    v5 = v12;
    v23 = v13;
    v14 = v13 + *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    v15 = KeQueryPerformanceCounter(&PerformanceFrequency);
    if ( *(_BYTE *)Argument )
    {
      LODWORD(v20) = (PerformanceFrequency.QuadPart * __PAIR64__(HIDWORD(v23), v13)) >> 32;
      HIDWORD(v20) = PerformanceFrequency.HighPart * HIDWORD(v23)
                   + (((unsigned int)v13 * (unsigned __int64)(unsigned int)PerformanceFrequency.HighPart
                     + (((unsigned int)v13 * (unsigned __int64)PerformanceFrequency.LowPart) >> 32)
                     + PerformanceFrequency.LowPart * (unsigned __int64)HIDWORD(v23)) >> 32);
      v16 = v20;
      LODWORD(v20) = v13 * PerformanceFrequency.LowPart;
      *(_DWORD *)(Argument + 20) = v16 / 0x989680;
      HIDWORD(v20) = v16 % 0x989680;
      *(_DWORD *)(Argument + 16) = v20 / 0x989680;
      *(_QWORD *)(Argument + 16) += v15.QuadPart;
    }
    v17 = *(_QWORD *)(Argument + 8);
    KiTickOffset = KeMaximumIncrement - v14 % KeMaximumIncrement;
    *(_QWORD *)(MmWriteableSharedUserData + 944) += v17;
    if ( (SharedUserData.InterruptTimeBias & 0x8000000000000000uLL) != 0LL )
    {
      __fastfail(5u);
    }
    RtlWriteAcquireTickLock((signed __int64 *)(v4 + 832));
    *(_DWORD *)(MmWriteableSharedUserData + 16) = HIDWORD(v14);
    *(_QWORD *)(MmWriteableSharedUserData + 8) = v14;
    *(_DWORD *)(MmWriteableSharedUserData + 808) = HIDWORD(v18);
    *(_QWORD *)(MmWriteableSharedUserData + 800) = v18;
    *(_QWORD *)(MmWriteableSharedUserData + 848) = v19;
    KiInterruptTimeErrorAccumulator = 0LL;
    RtlWriteReleaseTickLock((__int64 *)(v4 + 832));
    *(_DWORD *)(Argument + 28) = 0;
  }
  else
  {
    v5 = KeDisableInterrupts();
    do
    {
      KiPollFreezeExecution();
    }
    while ( *(_DWORD *)(Argument + 28) );
  }
  if ( KiSerializeTimerExpiration )
  {
    if ( !CurrentPrcb->ClockOwner )
    {
      goto LABEL_9;
    }
    v6 = *(struct _KPRCB **)&KiProcessorBlock;
  }
  else
  {
    v6 = CurrentPrcb;
  }
  if ( v6 != (struct _KPRCB *)-16640LL )
  {
    KeRemoveQueueDpc(&CurrentPrcb->TimerExpirationDpc);
    KeInsertQueueDpc(
      &CurrentPrcb->TimerExpirationDpc,
      (PVOID)((unsigned int)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 18) - 256),
      0LL);
  }
LABEL_9:
  CurrentPrcb->LastTick = SharedUserData.TickCount.LowPart;
  v7 = *(_QWORD *)(Argument + 8);
  if ( *(_BYTE *)Argument )
  {
    HalCalibratePerformanceCounter((volatile signed __int32 *)(Argument + 24), *(_QWORD *)(Argument + 16));
    KeRebaselineInterruptTime();
    if ( CurrentPrcb->CycleAccumulationInitialized )
    {
      KiRebaselineProcessorStartCycles((__int64)CurrentPrcb);
    }
    if ( (xmmword_140FC7B50 & 0x8000) != 0 )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      v24[1] = 8LL;
      v24[0] = &PerformanceCounter;
      EtwTraceKernelEvent((int)v24, 1, 0x80008000, 4658, 5249026);
    }
  }
  if ( CurrentPrcb->ClockOwner )
  {
    KiUpdateSystemTime(v7, 0LL, 3);
  }
  if ( v5 )
  {
    v8 = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)v8->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v10 = *SchedulerAssist;
      do
      {
        v11 = v10;
        v10 = _InterlockedCompareExchange(SchedulerAssist, v10 & 0xFFDFFFFF, v10);
      }
      while ( v11 != v10 );
      if ( (v10 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v8);
      }
    }
    _enable();
  }
}
