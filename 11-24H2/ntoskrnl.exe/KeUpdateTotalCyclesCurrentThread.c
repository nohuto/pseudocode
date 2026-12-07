/*
 * XREFs of KeUpdateTotalCyclesCurrentThread
 * Callers:
 *     KeEnableProfiling
 *     PsQueryTotalCycleTimeProcess
 * Callees:
 *     HalRequestSoftwareInterrupt
 *     KeQueryPerformanceCounter
 *     KiEndCounterAccumulation
 *     KiQueryEffectivePriorityThread
 *     KiRemoveSystemWorkPriorityKick
 *     KiUpdateThreadHgsFeedback
 */

unsigned __int64 __fastcall KeUpdateTotalCyclesCurrentThread(__int64 a1, unsigned __int64 *a2)
{
  struct _KPRCB *CurrentPrcb; // rbx
  __int64 v4; // rdi
  LARGE_INTEGER v5; // rbp
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // r14
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int8 QpcToTscIncrementShift; // cl
  unsigned __int64 QpcToTscIncrement; // rax
  LARGE_INTEGER v11; // rdx
  unsigned __int64 StartCyclesQpc; // r8
  unsigned __int128 v13; // rax
  LARGE_INTEGER v14; // r8
  int v15; // r12d
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rcx
  char v18; // bp
  __int64 v19; // r13
  unsigned int SelectedPercent; // r12d
  unsigned int v21; // eax
  unsigned int v22; // ecx
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // r9
  _PROC_PERF_DOMAIN *Domain; // rcx
  _PROC_PERF_CONSTRAINT *Constraint; // rax
  unsigned int LatestFrequencyPercent; // edx
  unsigned int v29; // r8d
  unsigned __int16 *FrequencyBucketThresholds; // rcx
  unsigned __int8 ArchitecturalEfficiencyClass; // r10
  __int64 v32; // rax
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  int v35; // ecx
  __int64 v36; // rdx
  __int64 v37; // rax
  LARGE_INTEGER v38; // rbp
  unsigned __int64 v39; // r15
  unsigned __int64 v40; // r14
  unsigned __int64 v41; // r11
  LARGE_INTEGER v42; // rax
  unsigned __int8 v43; // cl
  LARGE_INTEGER v44; // rdx
  unsigned __int64 v45; // rdx
  _PROC_PERF_DOMAIN *v46; // rcx
  _PROC_PERF_CONSTRAINT *v47; // rax
  unsigned int v48; // ecx
  unsigned __int16 *v49; // rdx
  __int64 v50; // rax
  __int64 v51; // rax
  __int64 v52; // r8
  unsigned int *v53; // r9
  __int64 v54; // r11
  _QWORD *v55; // r10
  bool v56; // zf
  struct _KPRCB *v57; // rcx
  signed __int32 *SchedulerAssist; // r8
  __int64 v60; // rcx
  _QWORD *v61; // rax
  LARGE_INTEGER v62; // r8
  unsigned __int128 v63; // rax
  int v64; // edx
  char *v65; // rdx
  __int64 v66; // rax
  signed __int32 v67; // eax
  signed __int32 v68; // ett
  int v69; // ecx
  unsigned int v70; // edx
  __int64 v71; // rcx
  __int64 v73; // [rsp+B0h] [rbp+18h]
  unsigned __int64 v74; // [rsp+B8h] [rbp+20h]

  _disable();
  CurrentPrcb = KeGetCurrentPrcb();
  v4 = 0LL;
  v5.QuadPart = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  CurrentPrcb->NestingLevel = 1;
  if ( CurrentPrcb->CycleAccumulationInitialized )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    QpcToTscIncrementShift = CurrentPrcb->QpcToTscIncrementShift;
    v5 = PerformanceCounter;
    QpcToTscIncrement = CurrentPrcb->QpcToTscIncrement;
    v11 = v5;
    if ( QpcToTscIncrementShift )
    {
      v11.QuadPart = v5.QuadPart << QpcToTscIncrementShift;
    }
    v7 = (((unsigned __int64)v11.QuadPart * (unsigned __int128)QpcToTscIncrement) >> 64) - CurrentPrcb->StartCycles;
    v6 = ((unsigned __int64)v11.QuadPart * (unsigned __int128)QpcToTscIncrement) >> 64;
    if ( KiTickAccumulationFromAccountingPeriods )
    {
      StartCyclesQpc = CurrentPrcb->StartCyclesQpc;
      if ( SharedUserData.QpcFrequency )
      {
        if ( SharedUserData.QpcInterruptTimeIncrementShift )
        {
          v13 = (StartCyclesQpc << SharedUserData.QpcInterruptTimeIncrementShift)
              * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
          v14.QuadPart = v5.QuadPart << SharedUserData.QpcInterruptTimeIncrementShift;
        }
        else
        {
          v13 = StartCyclesQpc * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
          v14 = v5;
        }
        v15 = ((unsigned __int64)(((((unsigned __int64)v14.QuadPart
                                   * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64)
                                 * (unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount)
            - ((unsigned __int64)((*((unsigned __int64 *)&v13 + 1)
                                 * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount);
        if ( v15 )
        {
          if ( (*(_DWORD *)(a1 + 116) & 0x400) != 0
            || (((unsigned __int64)v5.QuadPart >> 4) & 0x1F) >= (unsigned int)__popcnt(*(unsigned int *)(a1 + 1100)) )
          {
            CurrentPrcb->KernelTime += v15;
            *(_DWORD *)(a1 + 652) += v15;
          }
          else
          {
            CurrentPrcb->UserTime += v15;
            *(_DWORD *)(a1 + 732) += v15;
          }
          if ( (_KTHREAD *)a1 != CurrentPrcb->IdleThread && (int)KiQueryEffectivePriorityThread(a1, CurrentPrcb) < 8 )
          {
            CurrentPrcb->AvailableTime += v15;
          }
        }
      }
    }
  }
  CurrentPrcb->StartCyclesQpc = v5.QuadPart;
  CurrentPrcb->StartCycles = v6;
  v16 = v7 + *(_QWORD *)(a1 + 72);
  *(_QWORD *)(a1 + 72) = v16;
  v74 = v16;
  if ( (_KTHREAD *)a1 != CurrentPrcb->IdleThread )
  {
    v17 = ((v7 * CurrentPrcb->CpuCycleScalingFactor) >> 16) + *(unsigned int *)(a1 + 80);
    if ( v17 > 0xFFFFFFFF )
    {
      LODWORD(v17) = -1;
    }
    *(_DWORD *)(a1 + 80) = v17;
  }
  v18 = *(_BYTE *)(a1 + 2);
  v19 = 1LL;
  SelectedPercent = 100;
  if ( (v18 & 0xBE) != 0 )
  {
    if ( v18 < 0 )
    {
      v21 = (*(_DWORD *)(*(_QWORD *)(a1 + 544) + 400LL) >> 13) & 0x3FFFF;
      _BitScanReverse(&v22, v21);
      v23 = (*(_DWORD *)(*(_QWORD *)(a1 + 544) + 400LL) >> 4) & 0x1FF;
      v24 = *(_QWORD *)(*((_QWORD *)CurrentPrcb->ExSaPageArray + v22 - 2) + 8LL * (v21 ^ (1 << v22)) + 8);
      *(_QWORD *)(v24 + 8 * v23) += v7;
      v18 &= ~0x80u;
    }
    if ( (v18 & 0x10) != 0 )
    {
      v65 = (char *)CurrentPrcb + 8 * *(unsigned __int8 *)(a1 + 124);
      *((_QWORD *)v65 + 4305) += v7;
      v18 &= ~0x10u;
    }
    if ( (v18 & 0x20) != 0 )
    {
      v25 = *(_QWORD *)(a1 + 1672);
      if ( v25 )
      {
        Domain = CurrentPrcb->PowerState.CheckContext.Domain;
        Constraint = CurrentPrcb->PowerState.CheckContext.Constraint;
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
        v29 = 0;
        FrequencyBucketThresholds = CurrentPrcb->PowerState.FrequencyBucketThresholds;
        do
        {
          if ( LatestFrequencyPercent <= *FrequencyBucketThresholds )
          {
            break;
          }
          ++v29;
          ++FrequencyBucketThresholds;
        }
        while ( v29 < 3 );
        ArchitecturalEfficiencyClass = CurrentPrcb->PowerState.ArchitecturalEfficiencyClass;
        v32 = v25 + (ArchitecturalEfficiencyClass != 0 ? 8 : 0);
        *(_QWORD *)(v32 + 16LL * v29) += v7;
        v33 = *(_DWORD *)(v25 + 192);
        if ( KiTimelineBitmapTime > v33 )
        {
          LODWORD(v73) = KiTimelineBitmapTime;
          if ( KiTimelineBitmapTime - v33 >= 0x20 )
          {
            HIDWORD(v73) = 1;
          }
          else
          {
            HIDWORD(v73) = (*(_DWORD *)(v25 + 196) << (KiTimelineBitmapTime - v33)) | 1;
          }
          *(_QWORD *)(v25 + 192) = v73;
        }
        else
        {
          v34 = v33 - KiTimelineBitmapTime;
          if ( v34 < 0x20 )
          {
            *(_DWORD *)(v25 + 196) |= 1 << v34;
          }
        }
        if ( !KiEfficiencyClassSystem )
        {
          v35 = *(unsigned __int8 *)(a1 + 516);
          if ( ((v35 - 2) & 0xFFFFFFFB) == 0 || (_BYTE)v35 == 5 )
          {
            *(_QWORD *)(v25 + 16LL * v29 + 8) += v7;
          }
        }
        if ( *(_QWORD *)(a1 + 1616) )
        {
          v36 = ArchitecturalEfficiencyClass != 0 ? 8 : 0;
          *(_QWORD *)(v36 + v25 + 16 * (v29 + 8LL)) += v7;
          v37 = 64LL;
          if ( ArchitecturalEfficiencyClass )
          {
            v37 = 72LL;
          }
          _InterlockedAdd64(
            (volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(a1 + 1616) + 1672LL) + v37 + 16LL * v29),
            v7);
        }
      }
      v18 &= ~0x20u;
    }
    if ( (v18 & 0x40) != 0 )
    {
      v66 = *(_QWORD *)(a1 + 968);
      if ( v66 )
      {
        *(_BYTE *)(v66 + 64) = 0;
      }
    }
    if ( KiHgsPlusEnabled )
    {
      KiUpdateThreadHgsFeedback(CurrentPrcb, a1, v7, 0);
    }
    if ( CurrentPrcb->CyclesByThreadType
      && *(_UNKNOWN **)(a1 + 544) != &KiInitialProcess
      && *(unsigned __int8 *)(a1 + 516) < 7u )
    {
      v69 = 0;
      v70 = *(_DWORD *)(a1 + 80);
      if ( v70 <= *(_DWORD *)(a1 + 84) )
      {
        v70 = *(_DWORD *)(a1 + 84);
      }
      LOBYTE(v69) = v70 >= KiDynamicHeteroCpuPolicyExpectedCycles;
      v71 = *(unsigned __int8 *)(a1 + 517)
          + KiHgsPlusConfiguration * (v69 + 2 * (unsigned int)*(unsigned __int8 *)(a1 + 516));
      CurrentPrcb->CyclesByThreadType[v71] += v7;
    }
    if ( (v18 & 0xBE) != 0 )
    {
      v60 = *(_QWORD *)(a1 + 104);
      if ( v60 )
      {
        v61 = (_QWORD *)(v60 + CurrentPrcb->ScbOffset);
        do
        {
          *v61 += v7;
          v61 = (_QWORD *)v61[52];
        }
        while ( v61 );
      }
      if ( (*(_BYTE *)(a1 + 2) & 8) != 0
        && *(_UNKNOWN **)(a1 + 544) != &KiInitialProcess
        && (*(_QWORD *)(*(_QWORD *)(a1 + 576) + 8LL * CurrentPrcb->SchedulerSubNode->Affinity.Group + 8) & CurrentPrcb->SchedulerSubNode->Affinity.Mask) != CurrentPrcb->SchedulerSubNode->Affinity.Mask )
      {
        CurrentPrcb->AffinitizedCycles += v7;
      }
      if ( *(_QWORD *)(a1 + 360) )
      {
        KiEndCounterAccumulation(a1);
      }
    }
  }
  if ( a2 )
  {
    *a2 = v6;
  }
  v38.QuadPart = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  if ( CurrentPrcb->CycleAccumulationInitialized )
  {
    v42 = KeQueryPerformanceCounter(0LL);
    v43 = CurrentPrcb->QpcToTscIncrementShift;
    v38 = v42;
    v44 = v42;
    if ( v43 )
    {
      v44.QuadPart = v42.QuadPart << v43;
    }
    v39 = ((unsigned __int64)v44.QuadPart * (unsigned __int128)CurrentPrcb->QpcToTscIncrement) >> 64;
    v45 = CurrentPrcb->StartCyclesQpc;
    v41 = v39 - CurrentPrcb->StartCycles;
    v40 = v42.QuadPart - v45;
    if ( KiTickAccumulationFromAccountingPeriods && SharedUserData.QpcFrequency )
    {
      v62 = v42;
      if ( SharedUserData.QpcInterruptTimeIncrementShift )
      {
        v63 = (v45 << SharedUserData.QpcInterruptTimeIncrementShift)
            * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
        v62.QuadPart = v38.QuadPart << SharedUserData.QpcInterruptTimeIncrementShift;
      }
      else
      {
        v63 = v45 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
      }
      v64 = ((unsigned __int64)(((((unsigned __int64)v62.QuadPart
                                 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64)
                               * (unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount)
          - ((unsigned __int64)((*((unsigned __int64 *)&v63 + 1)
                               * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount);
      if ( v64 )
      {
        CurrentPrcb->KernelTime += v64;
        CurrentPrcb->InterruptTime += v64;
      }
    }
  }
  CurrentPrcb->CycleTimeQpc += v40;
  CurrentPrcb->CycleTime += v41;
  if ( (*(_BYTE *)(a1 + 2) & 0x20) != 0 )
  {
    v46 = CurrentPrcb->PowerState.CheckContext.Domain;
    v47 = CurrentPrcb->PowerState.CheckContext.Constraint;
    if ( v46 && v47 )
    {
      if ( v47->Selection.Autonomous )
      {
        SelectedPercent = v47->LatestFrequencyPercent;
      }
      else
      {
        SelectedPercent = v47->Selection.SelectedPercent;
        if ( SelectedPercent >= v46->GuaranteedPercent )
        {
          SelectedPercent = v46->GuaranteedPercent;
        }
      }
    }
    v48 = 0;
    v49 = CurrentPrcb->PowerState.FrequencyBucketThresholds;
    do
    {
      if ( SelectedPercent <= *v49 )
      {
        break;
      }
      ++v48;
      ++v49;
    }
    while ( v48 < 3 );
    LOBYTE(v4) = CurrentPrcb->PowerState.ArchitecturalEfficiencyClass != 0;
    CurrentPrcb->Cycles[v48][v4] += v41;
  }
  if ( (*(_BYTE *)(a1 + 2) & 0x40) != 0 )
  {
    v50 = *(_QWORD *)(a1 + 968);
    if ( v50 )
    {
      *(_BYTE *)(v50 + 64) = 1;
    }
  }
  CurrentPrcb->StartCyclesQpc = v38.QuadPart;
  CurrentPrcb->StartCycles = v39;
  if ( (*(_BYTE *)(a1 + 2) & 2) != 0 )
  {
    v51 = *(_QWORD *)(a1 + 360);
    v52 = *(_QWORD *)(v51 + 32);
    if ( v52 )
    {
      if ( KiHwCountersCount )
      {
        v53 = (unsigned int *)&KiHwCounters;
        v54 = (unsigned int)KiHwCountersCount;
        v55 = (_QWORD *)(v51 + 48);
        do
        {
          if ( (v52 & v19) != 0 )
          {
            *v55 = __readpmc(*v53);
          }
          v19 *= 2LL;
          v55 += 3;
          ++v53;
          --v54;
        }
        while ( v54 );
      }
    }
  }
  v56 = CurrentPrcb->InterruptRequest == 0;
  CurrentPrcb->NestingLevel = 0;
  if ( !v56 )
  {
    CurrentPrcb->InterruptRequest = 0;
    HalRequestSoftwareInterrupt(2);
  }
  v57 = KeGetCurrentPrcb();
  SchedulerAssist = (signed __int32 *)v57->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v67 = *SchedulerAssist;
    do
    {
      v68 = v67;
      v67 = _InterlockedCompareExchange(SchedulerAssist, v67 & 0xFFDFFFFF, v67);
    }
    while ( v68 != v67 );
    if ( (v67 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)v57);
    }
  }
  _enable();
  return v74;
}
