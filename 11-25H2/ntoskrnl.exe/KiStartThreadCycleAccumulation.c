/*
 * XREFs of KiStartThreadCycleAccumulation
 * Callers:
 *     KeUpdateThreadTag
 *     KiResumeThreadCycleAccumulation
 *     KiSwapThread
 *     PpmCheckCustomRun
 * Callees:
 *     HalRequestSoftwareInterrupt
 *     KeQueryPerformanceCounter
 */

void __fastcall KiStartThreadCycleAccumulation(struct _KPRCB *a1, _KTHREAD *a2, char a3)
{
  __int64 v6; // rdi
  unsigned __int64 QuadPart; // rbp
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // r11
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int8 QpcToTscIncrementShift; // cl
  LARGE_INTEGER v13; // rdx
  unsigned __int64 StartCyclesQpc; // rdx
  _PROC_PERF_DOMAIN *Domain; // rax
  _PROC_PERF_CONSTRAINT *Constraint; // r8
  unsigned int LatestFrequencyPercent; // r8d
  unsigned int v18; // ecx
  unsigned __int16 *FrequencyBucketThresholds; // rdx
  _BYTE *SchedulerAssist; // rax
  _QWORD *SparePtr; // rax
  __int64 v22; // r9
  __int64 v23; // r8
  unsigned int *v24; // r10
  __int64 v25; // rdi
  _QWORD *v26; // r11
  bool v27; // zf
  LARGE_INTEGER v28; // r8
  unsigned __int128 v29; // rax
  int v30; // edx

  v6 = 0LL;
  QuadPart = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  if ( a1->CycleAccumulationInitialized )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    QpcToTscIncrementShift = a1->QpcToTscIncrementShift;
    QuadPart = PerformanceCounter.QuadPart;
    v13 = PerformanceCounter;
    if ( QpcToTscIncrementShift )
    {
      v13.QuadPart = PerformanceCounter.QuadPart << QpcToTscIncrementShift;
    }
    v8 = ((unsigned __int64)v13.QuadPart * (unsigned __int128)a1->QpcToTscIncrement) >> 64;
    StartCyclesQpc = a1->StartCyclesQpc;
    v10 = v8 - a1->StartCycles;
    v9 = PerformanceCounter.QuadPart - StartCyclesQpc;
    if ( KiTickAccumulationFromAccountingPeriods && SharedUserData.QpcFrequency )
    {
      v28 = PerformanceCounter;
      if ( SharedUserData.QpcInterruptTimeIncrementShift )
      {
        v29 = (StartCyclesQpc << SharedUserData.QpcInterruptTimeIncrementShift)
            * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
        v28.QuadPart = QuadPart << SharedUserData.QpcInterruptTimeIncrementShift;
      }
      else
      {
        v29 = StartCyclesQpc * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
      }
      v30 = ((unsigned __int64)(((((unsigned __int64)v28.QuadPart
                                 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64)
                               * (unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount)
          - ((unsigned __int64)((*((unsigned __int64 *)&v29 + 1)
                               * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount);
      if ( v30 )
      {
        if ( a3 != 0 )
        {
          a1->KernelTime += v30;
          a1->DpcTime += v30;
        }
        else if ( !a3 || -(a3 != 0) == 1 )
        {
          a1->KernelTime += v30;
          a1->InterruptTime += v30;
        }
      }
    }
  }
  a1->CycleTimeQpc += v9;
  a1->CycleTime += v10;
  if ( (a2->Header.Size & 0x20) != 0 )
  {
    Domain = a1->PowerState.CheckContext.Domain;
    Constraint = a1->PowerState.CheckContext.Constraint;
    if ( Domain && Constraint )
    {
      if ( Constraint->Selection.Autonomous )
      {
        LatestFrequencyPercent = Constraint->LatestFrequencyPercent;
      }
      else
      {
        LatestFrequencyPercent = Constraint->Selection.SelectedPercent;
        if ( LatestFrequencyPercent >= Domain->GuaranteedPercent )
        {
          LatestFrequencyPercent = Domain->GuaranteedPercent;
        }
      }
    }
    else
    {
      LatestFrequencyPercent = 100;
    }
    v18 = 0;
    FrequencyBucketThresholds = a1->PowerState.FrequencyBucketThresholds;
    do
    {
      if ( LatestFrequencyPercent <= *FrequencyBucketThresholds )
      {
        break;
      }
      ++v18;
      ++FrequencyBucketThresholds;
    }
    while ( v18 < 3 );
    LOBYTE(v6) = a1->PowerState.ArchitecturalEfficiencyClass != 0;
    a1->Cycles[v18][v6] += v10;
  }
  if ( (a2->Header.Size & 0x40) != 0 )
  {
    SchedulerAssist = a2->SchedulerAssist;
    if ( SchedulerAssist )
    {
      SchedulerAssist[64] = 1;
    }
  }
  a1->StartCyclesQpc = QuadPart;
  a1->StartCycles = v8;
  if ( (a2->Header.Size & 2) != 0 )
  {
    SparePtr = a2->WaitBlock[0].SparePtr;
    v22 = SparePtr[4];
    if ( v22 )
    {
      v23 = 1LL;
      if ( KiHwCountersCount )
      {
        v24 = KiHwCounters;
        v25 = (unsigned int)KiHwCountersCount;
        v26 = SparePtr + 6;
        do
        {
          if ( (v22 & v23) != 0 )
          {
            *v26 = __readpmc(*v24);
          }
          v23 *= 2LL;
          v26 += 3;
          ++v24;
          --v25;
        }
        while ( v25 );
      }
    }
  }
  v27 = a1->InterruptRequest == 0;
  a1->NestingLevel = 0;
  if ( !v27 )
  {
    a1->InterruptRequest = 0;
    if ( !a3 )
    {
      HalRequestSoftwareInterrupt(2);
    }
  }
}
