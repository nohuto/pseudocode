/*
 * XREFs of KiCaptureTotalCyclesCurrentThread
 * Callers:
 *     KeYieldExecution
 *     KiCheckForThreadDispatch
 *     KiDispatchInterrupt
 *     KiExecuteSmtIsolationThread
 *     KiExitDispatcher
 *     KiGroupSchedulingGenerationEnd
 *     KiHandleDeferredPreemption
 *     KiIdleSchedule
 *     KiQuantumEnd
 *     KiSwapThread
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpHpetQueryCounter
 *     HalpTimerGetInternalData
 *     HalpTimerScaleCounter
 *     HvlpGetRegister64
 *     KiEndCounterAccumulation
 *     KiRemoveSystemWorkPriorityKick
 *     KiUpdateThreadHgsFeedback
 */

void __fastcall KiCaptureTotalCyclesCurrentThread(struct _KPRCB *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r14
  int v5; // r15d
  unsigned __int64 v6; // r11
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rdi
  __int64 v9; // r13
  unsigned __int64 v10; // rbx
  __int64 v11; // rcx
  unsigned __int64 v12; // rax
  __int64 v13; // rdx
  unsigned __int8 QpcToTscIncrementShift; // cl
  unsigned __int64 v15; // rdx
  unsigned __int64 QpcToTscIncrement; // rax
  unsigned __int64 StartCyclesQpc; // rdx
  unsigned __int64 v18; // r8
  unsigned __int128 v19; // rax
  int v20; // r8d
  unsigned __int64 v21; // rcx
  char v22; // bl
  unsigned int v23; // eax
  unsigned int v24; // ecx
  __int64 v25; // r9
  __int64 v26; // rdx
  __int64 v27; // r8
  _PROC_PERF_DOMAIN *Domain; // rax
  _PROC_PERF_CONSTRAINT *Constraint; // rdx
  unsigned int LatestFrequencyPercent; // edx
  unsigned int v31; // r9d
  unsigned __int16 *FrequencyBucketThresholds; // rcx
  unsigned __int8 ArchitecturalEfficiencyClass; // r10
  __int64 v34; // rdx
  unsigned int v35; // ecx
  unsigned int v36; // ecx
  int v37; // ecx
  __int64 v38; // rdx
  __int64 v39; // rdx
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  __int64 v42; // rcx
  _QWORD *v43; // rax
  __int64 v44; // rax
  __int64 v45; // rcx
  unsigned __int64 v46; // rdx
  unsigned __int64 v47; // rax
  int v48; // r9d
  unsigned __int64 v49; // rdx
  unsigned __int32 v50; // eax
  __int64 v51; // rdx
  unsigned __int32 v52; // ett
  char *v53; // rdx
  __int64 v54; // rax
  __int64 v55; // rcx
  __int64 v56; // rdx
  int v57; // r9d
  __int64 v58; // rax
  unsigned __int64 v59; // rdx
  unsigned __int64 v60; // rax
  int v61; // r9d
  signed __int64 v62; // rdx
  __int64 v63; // r11
  __int64 v64; // r8
  __int64 v65; // rdi
  __int64 v66; // rcx
  __int64 v67; // rax
  unsigned __int64 v68; // r11
  signed __int64 v69; // rax
  __int64 v70; // r8
  int v71; // r10d
  __int64 v72; // rdx
  __int64 v73; // r9
  __int64 v74; // rcx
  unsigned __int64 v75; // r9
  signed __int64 v76; // rdx
  __int64 v77; // rdi
  __int64 InternalData; // rcx
  __int64 Counter; // rax
  unsigned __int64 v80; // r10
  signed __int64 v81; // rax
  int v82; // r8d
  __int64 v83; // rdx
  __int64 v84; // r9
  __int64 v85; // rcx
  unsigned __int64 v86; // r9
  __int64 v87; // rax
  __int64 v88; // rax
  unsigned int v89; // ecx
  __int64 v90; // rcx
  signed __int32 v91[8]; // [rsp+8h] [rbp-39h] BYREF
  __int64 (__fastcall *v92)(); // [rsp+28h] [rbp-19h] BYREF
  __int64 (__fastcall *v93)(); // [rsp+30h] [rbp-11h] BYREF
  __int64 v94; // [rsp+38h] [rbp-9h]
  __int64 v95; // [rsp+40h] [rbp-1h]
  unsigned __int64 v96; // [rsp+48h] [rbp+7h]
  unsigned __int64 v97; // [rsp+50h] [rbp+Fh]

  v4 = a2;
  _disable();
  v5 = 0;
  a1->NestingLevel = 1;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  if ( !a1->CycleAccumulationInitialized )
  {
    goto LABEL_17;
  }
  v9 = HalpPerformanceCounter;
  if ( *(_DWORD *)(HalpPerformanceCounter + 228) == 5 )
  {
    v10 = 10000000LL;
    if ( HalpTimerReferencePage )
    {
      if ( (*(_DWORD *)(HalpPerformanceCounter + 224) & 0x10000) != 0 )
      {
        v11 = *(_QWORD *)(HalpPerformanceCounter + 72)
            + *(_DWORD *)(HalpPerformanceCounter + 80) * KeGetPcr()->Prcb.Number;
      }
      else
      {
        v11 = *(_QWORD *)(HalpPerformanceCounter + 72);
      }
      v12 = *(_QWORD *)(HalpPerformanceCounter + 112);
      if ( (__int64 (__fastcall *)())v12 == HalpTscQueryCounterOrdered )
      {
        __asm { rdtscp }
        v13 = v12 | ((_QWORD)HalpTscQueryCounterOrdered << 32);
      }
      else
      {
        v13 = guard_dispatch_icall_no_overrides(v11, HalpTscQueryCounterOrdered, a3, 10000000LL);
      }
      v6 = (((unsigned __int64)v13 * (unsigned __int128)*((unsigned __int64 *)HalpTimerReferencePage + 1)) >> 64)
         + SharedUserData.QpcBias;
      goto LABEL_9;
    }
    if ( *(_DWORD *)(HalpPerformanceCounter + 220) != 64 )
    {
      do
      {
        v94 = *(_QWORD *)(v9 + 208);
        do
        {
          v77 = *(_QWORD *)(v9 + 200);
          InternalData = HalpTimerGetInternalData(v9);
          if ( *(__int64 (**)(__int64))(v9 + 112) == HalpHpetQueryCounter )
          {
            Counter = HalpHpetQueryCounter(InternalData);
          }
          else
          {
            Counter = guard_dispatch_icall_no_overrides(InternalData);
          }
          v80 = Counter;
          _InterlockedOr(v91, 0);
          v81 = *(_QWORD *)(v9 + 200);
        }
        while ( v77 != v81 );
        v63 = v94;
      }
      while ( v94 != *(_QWORD *)(v9 + 208) );
      v82 = *(_DWORD *)(v9 + 220);
      v4 = a2;
      if ( ((v77 ^ v80) & (1LL << ((unsigned __int8)v82 - 1))) != 0 )
      {
        if ( v82 == 64 )
        {
          v84 = -1LL;
        }
        else
        {
          v84 = (1LL << v82) - 1;
        }
        v85 = 0LL;
        if ( v82 != 64 )
        {
          v85 = 1LL << v82;
        }
        v86 = v77 & v84;
        v62 = v80 | v77 ^ v86;
        if ( v80 < v86 )
        {
          v62 += v85;
        }
        _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 200), v62, v81);
      }
      else
      {
        if ( v82 == 64 )
        {
          v83 = -1LL;
        }
        else
        {
          v83 = (1LL << v82) - 1;
        }
        v62 = v80 | v77 & ~v83;
      }
      goto LABEL_118;
    }
    v58 = HalpTimerGetInternalData(HalpPerformanceCounter);
    v59 = *(_QWORD *)(v9 + 112);
    if ( (__int64 (__fastcall *)())v59 == HalpHvCounterQueryCounter )
    {
      if ( !HalpHvTimerApi )
      {
        v62 = __readmsr(0x40000020u);
LABEL_117:
        v63 = *(_QWORD *)(v9 + 208);
LABEL_118:
        v6 = HalpTimerScaleCounter(v63 + v62, *(_QWORD *)(v9 + 192), 10000000LL);
        goto LABEL_9;
      }
      if ( (__int64 (__fastcall *)())HalpHvTimerApi == HvlGetReferenceTimeUsingTscPage )
      {
        v92 = 0LL;
        while ( 1 )
        {
          v60 = (unsigned __int64)HvlpReferenceTscPage;
          v61 = *(_DWORD *)HvlpReferenceTscPage;
          if ( !*(_DWORD *)HvlpReferenceTscPage )
          {
            break;
          }
          if ( SharedUserData.ProcessorFeatures[32] )
          {
            __asm { rdtscp }
          }
          else
          {
            if ( KeGetCurrentPrcb()->CpuVendor == 2 )
            {
              _mm_lfence();
            }
            else if ( KeGetCurrentPrcb()->CpuVendor == 1 )
            {
              _mm_mfence();
            }
            v60 = __rdtsc();
            LODWORD(v59) = HIDWORD(v60);
            v60 = (unsigned int)v60;
            v59 = (unsigned int)v59;
          }
          v59 = *((_QWORD *)HvlpReferenceTscPage + 2)
              + (((v60 | (v59 << 32)) * (unsigned __int128)*((unsigned __int64 *)HvlpReferenceTscPage + 1)) >> 64);
          v92 = (__int64 (__fastcall *)())v59;
          if ( *(_DWORD *)HvlpReferenceTscPage == v61 )
          {
            goto LABEL_116;
          }
        }
        HvlpGetRegister64(589828, &v92);
LABEL_116:
        v62 = (signed __int64)v92;
        goto LABEL_117;
      }
      v88 = guard_dispatch_icall_no_overrides(0LL);
    }
    else
    {
      v88 = guard_dispatch_icall_no_overrides(v58);
    }
    v62 = v88;
    goto LABEL_117;
  }
  v10 = *(_QWORD *)(HalpPerformanceCounter + 192);
  if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
  {
    if ( (*(_DWORD *)(HalpPerformanceCounter + 224) & 0x10000) != 0 )
    {
      v45 = *(_QWORD *)(HalpPerformanceCounter + 72)
          + *(_DWORD *)(HalpPerformanceCounter + 80) * KeGetPcr()->Prcb.Number;
    }
    else
    {
      v45 = *(_QWORD *)(HalpPerformanceCounter + 72);
    }
    v46 = *(_QWORD *)(HalpPerformanceCounter + 112);
    if ( (__int64 (__fastcall *)())v46 == HalpHvCounterQueryCounter )
    {
      if ( !HalpHvTimerApi )
      {
        v49 = __readmsr(0x40000020u);
LABEL_78:
        v6 = *(_QWORD *)(v9 + 208) + v49;
        goto LABEL_9;
      }
      if ( (__int64 (__fastcall *)())HalpHvTimerApi == HvlGetReferenceTimeUsingTscPage )
      {
        v93 = 0LL;
        while ( 1 )
        {
          v47 = (unsigned __int64)HvlpReferenceTscPage;
          v48 = *(_DWORD *)HvlpReferenceTscPage;
          if ( !*(_DWORD *)HvlpReferenceTscPage )
          {
            break;
          }
          if ( SharedUserData.ProcessorFeatures[32] )
          {
            __asm { rdtscp }
          }
          else
          {
            if ( KeGetCurrentPrcb()->CpuVendor == 2 )
            {
              _mm_lfence();
            }
            else if ( KeGetCurrentPrcb()->CpuVendor == 1 )
            {
              _mm_mfence();
            }
            v47 = __rdtsc();
            LODWORD(v46) = HIDWORD(v47);
            v47 = (unsigned int)v47;
            v46 = (unsigned int)v46;
          }
          v46 = *((_QWORD *)HvlpReferenceTscPage + 2)
              + (((v47 | (v46 << 32)) * (unsigned __int128)*((unsigned __int64 *)HvlpReferenceTscPage + 1)) >> 64);
          v93 = (__int64 (__fastcall *)())v46;
          if ( *(_DWORD *)HvlpReferenceTscPage == v48 )
          {
            goto LABEL_77;
          }
        }
        HvlpGetRegister64(589828, &v93);
LABEL_77:
        v49 = (unsigned __int64)v93;
        goto LABEL_78;
      }
      v87 = guard_dispatch_icall_no_overrides(0LL, v46, a3, 10000000LL);
    }
    else
    {
      v87 = guard_dispatch_icall_no_overrides(v45, v46, a3, 10000000LL);
    }
    v49 = v87;
    goto LABEL_78;
  }
  do
  {
    v94 = *(_QWORD *)(v9 + 208);
    do
    {
      v65 = *(_QWORD *)(v9 + 200);
      v66 = HalpTimerGetInternalData(v9);
      if ( *(__int64 (**)(__int64))(v9 + 112) == HalpHpetQueryCounter )
      {
        v67 = HalpHpetQueryCounter(v66);
      }
      else
      {
        v67 = guard_dispatch_icall_no_overrides(v66);
      }
      v68 = v67;
      _InterlockedOr(v91, 0);
      v69 = *(_QWORD *)(v9 + 200);
    }
    while ( v65 != v69 );
    v70 = v94;
  }
  while ( v94 != *(_QWORD *)(v9 + 208) );
  v71 = *(_DWORD *)(v9 + 220);
  if ( ((v65 ^ v68) & (1LL << ((unsigned __int8)v71 - 1))) != 0 )
  {
    if ( v71 == 64 )
    {
      v73 = -1LL;
    }
    else
    {
      v73 = (1LL << v71) - 1;
    }
    v74 = 0LL;
    if ( v71 != 64 )
    {
      v74 = 1LL << v71;
    }
    v75 = v65 & v73;
    v76 = v68 | v65 ^ v75;
    if ( v68 < v75 )
    {
      v76 += v74;
    }
    _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 200), v76, v69);
    v6 = v70 + v76;
  }
  else
  {
    if ( v71 == 64 )
    {
      v72 = -1LL;
    }
    else
    {
      v72 = (1LL << v71) - 1;
    }
    v6 = v94 + (v68 | v65 & ~v72);
  }
LABEL_9:
  if ( v9 != HalpOriginalPerformanceCounter && HalpOriginalPerformanceCounter )
  {
    v64 = *(_QWORD *)(HalpOriginalPerformanceCounter + 192);
    if ( *(_DWORD *)(HalpOriginalPerformanceCounter + 228) == 5 )
    {
      v64 = 10000000LL;
    }
    v6 = HalpTimerScaleCounter(v6, v10, v64);
  }
  QpcToTscIncrementShift = a1->QpcToTscIncrementShift;
  v15 = v6;
  QpcToTscIncrement = a1->QpcToTscIncrement;
  v97 = 0LL;
  if ( QpcToTscIncrementShift )
  {
    v15 = v6 << QpcToTscIncrementShift;
  }
  v97 = (v15 * (unsigned __int128)QpcToTscIncrement) >> 64;
  v8 = v97 - a1->StartCycles;
  v7 = v97;
  if ( KiTickAccumulationFromAccountingPeriods )
  {
    StartCyclesQpc = a1->StartCyclesQpc;
    if ( SharedUserData.QpcFrequency )
    {
      v95 = 0LL;
      v96 = 0LL;
      v18 = v6;
      if ( SharedUserData.QpcInterruptTimeIncrementShift )
      {
        v19 = (StartCyclesQpc << SharedUserData.QpcInterruptTimeIncrementShift)
            * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
        v18 = v6 << SharedUserData.QpcInterruptTimeIncrementShift;
      }
      else
      {
        v19 = StartCyclesQpc * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
      }
      v95 = *((_QWORD *)&v19 + 1);
      v96 = (v18 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64;
      v20 = ((unsigned __int64)((v96 * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount)
          - ((unsigned __int64)((*((unsigned __int64 *)&v19 + 1)
                               * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount);
      if ( v20 )
      {
        if ( (*(_DWORD *)(v4 + 116) & 0x400) != 0
          || ((v6 >> 4) & 0x1F) >= (unsigned int)__popcnt(*(unsigned int *)(v4 + 1100)) )
        {
          a1->KernelTime += v20;
          *(_DWORD *)(v4 + 652) += v20;
        }
        else
        {
          a1->UserTime += v20;
          *(_DWORD *)(v4 + 732) += v20;
        }
        if ( (_KTHREAD *)v4 != a1->IdleThread )
        {
          v53 = (char *)(v4 + 195);
          if ( *(char *)(v4 + 195) < 16 )
          {
            if ( *(_QWORD *)(v4 + 104) )
            {
              v54 = *(_QWORD *)(v4 + 104);
              if ( v54 )
              {
                v55 = v54 + a1->ScbOffset;
                if ( *v53 < 16 && (*(_DWORD *)(v4 + 120) & 0x200) == 0 )
                {
                  v56 = v54 + a1->ScbOffset;
                  while ( (*(_BYTE *)(v56 + 112) & 2) == 0 )
                  {
                    v56 = *(_QWORD *)(v56 + 416);
                    if ( !v56 )
                    {
                      do
                      {
                        v57 = *(_DWORD *)(v55 + 124);
                        if ( v57 )
                        {
                          break;
                        }
                        v55 = *(_QWORD *)(v55 + 416);
                      }
                      while ( v55 );
                      if ( v57 )
                      {
                        break;
                      }
                      goto LABEL_99;
                    }
                  }
LABEL_101:
                  a1->AvailableTime += v20;
                  goto LABEL_17;
                }
LABEL_99:
                v53 = (char *)(v4 + 195);
              }
            }
          }
          if ( *v53 >= 8 )
          {
            goto LABEL_17;
          }
          goto LABEL_101;
        }
      }
    }
  }
LABEL_17:
  a1->StartCyclesQpc = v6;
  a1->StartCycles = v7;
  *(_QWORD *)(v4 + 72) += v8;
  if ( (_KTHREAD *)v4 != a1->IdleThread )
  {
    v21 = ((v8 * a1->CpuCycleScalingFactor) >> 16) + *(unsigned int *)(v4 + 80);
    if ( v21 > 0xFFFFFFFF )
    {
      LODWORD(v21) = -1;
    }
    *(_DWORD *)(v4 + 80) = v21;
  }
  v22 = *(_BYTE *)(v4 + 2);
  if ( (v22 & 0xBE) != 0 )
  {
    if ( v22 < 0 )
    {
      v23 = (*(_DWORD *)(*(_QWORD *)(v4 + 544) + 400LL) >> 13) & 0x3FFFF;
      _BitScanReverse(&v24, v23);
      v25 = (*(_DWORD *)(*(_QWORD *)(v4 + 544) + 400LL) >> 4) & 0x1FF;
      v26 = *(_QWORD *)(*((_QWORD *)a1->ExSaPageArray + v24 - 2) + 8LL * (v23 ^ (1 << v24)) + 8);
      *(_QWORD *)(v26 + 8 * v25) += v8;
      v22 &= ~0x80u;
    }
    if ( (v22 & 0x10) != 0 )
    {
      a1->TaggedCycles[*(unsigned __int8 *)(v4 + 124)] += v8;
      v22 &= ~0x10u;
    }
    if ( (v22 & 0x20) != 0 )
    {
      v27 = *(_QWORD *)(v4 + 1672);
      if ( v27 )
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
        v31 = 0;
        FrequencyBucketThresholds = a1->PowerState.FrequencyBucketThresholds;
        do
        {
          if ( LatestFrequencyPercent <= *FrequencyBucketThresholds )
          {
            break;
          }
          ++v31;
          ++FrequencyBucketThresholds;
        }
        while ( v31 < 3 );
        ArchitecturalEfficiencyClass = a1->PowerState.ArchitecturalEfficiencyClass;
        v34 = ArchitecturalEfficiencyClass != 0 ? 8 : 0;
        *(_QWORD *)(v34 + v27 + 16LL * v31) += v8;
        v35 = *(_DWORD *)(v27 + 192);
        if ( KiTimelineBitmapTime > v35 )
        {
          LODWORD(v94) = KiTimelineBitmapTime;
          if ( KiTimelineBitmapTime - v35 >= 0x20 )
          {
            HIDWORD(v94) = 1;
          }
          else
          {
            HIDWORD(v94) = (*(_DWORD *)(v27 + 196) << (KiTimelineBitmapTime - v35)) | 1;
          }
          *(_QWORD *)(v27 + 192) = v94;
        }
        else
        {
          v36 = v35 - KiTimelineBitmapTime;
          if ( v36 < 0x20 )
          {
            *(_DWORD *)(v27 + 196) |= 1 << v36;
          }
        }
        if ( !KiEfficiencyClassSystem )
        {
          v37 = *(unsigned __int8 *)(v4 + 516);
          if ( ((v37 - 2) & 0xFFFFFFFB) == 0 || (_BYTE)v37 == 5 )
          {
            *(_QWORD *)(v27 + 16LL * v31 + 8) += v8;
          }
        }
        if ( *(_QWORD *)(v4 + 1616) )
        {
          v38 = ArchitecturalEfficiencyClass != 0 ? 8 : 0;
          *(_QWORD *)(v38 + v27 + 16 * (v31 + 8LL)) += v8;
          v39 = 64LL;
          if ( ArchitecturalEfficiencyClass )
          {
            v39 = 72LL;
          }
          _InterlockedAdd64(
            (volatile signed __int64 *)(v39 + *(_QWORD *)(*(_QWORD *)(v4 + 1616) + 1672LL) + 16LL * v31),
            v8);
        }
      }
      v22 &= ~0x20u;
    }
    if ( (v22 & 0x40) != 0 )
    {
      v44 = *(_QWORD *)(v4 + 968);
      if ( v44 )
      {
        *(_BYTE *)(v44 + 64) = 0;
      }
    }
    if ( KiHgsPlusEnabled )
    {
      KiUpdateThreadHgsFeedback(a1, v4, v8, 1);
    }
    if ( a1->CyclesByThreadType && *(_UNKNOWN **)(v4 + 544) != &KiInitialProcess && *(unsigned __int8 *)(v4 + 516) < 7u )
    {
      v89 = *(_DWORD *)(v4 + 80);
      if ( v89 <= *(_DWORD *)(v4 + 84) )
      {
        v89 = *(_DWORD *)(v4 + 84);
      }
      LOBYTE(v5) = v89 >= KiDynamicHeteroCpuPolicyExpectedCycles;
      v90 = *(unsigned __int8 *)(v4 + 517)
          + KiHgsPlusConfiguration * (v5 + 2 * (unsigned int)*(unsigned __int8 *)(v4 + 516));
      a1->CyclesByThreadType[v90] += v8;
    }
    if ( (v22 & 0xBE) != 0 )
    {
      v42 = *(_QWORD *)(v4 + 104);
      if ( v42 )
      {
        v43 = (_QWORD *)(v42 + a1->ScbOffset);
        do
        {
          *v43 += v8;
          v43 = (_QWORD *)v43[52];
        }
        while ( v43 );
      }
      if ( (*(_BYTE *)(v4 + 2) & 8) != 0
        && *(_UNKNOWN **)(v4 + 544) != &KiInitialProcess
        && (*(_QWORD *)(*(_QWORD *)(v4 + 576) + 8LL * a1->SchedulerSubNode->Affinity.Group + 8) & a1->SchedulerSubNode->Affinity.Mask) != a1->SchedulerSubNode->Affinity.Mask )
      {
        a1->AffinitizedCycles += v8;
      }
      if ( *(_QWORD *)(v4 + 360) )
      {
        KiEndCounterAccumulation(v4);
      }
    }
  }
  CurrentPrcb = KeGetCurrentPrcb();
  SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v50 = *SchedulerAssist;
    do
    {
      v51 = v50;
      LODWORD(v51) = v50 & 0xFFDFFFFF;
      v52 = v50;
      v50 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v50 & 0xFFDFFFFF, v50);
    }
    while ( v52 != v50 );
    if ( (v50 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick(CurrentPrcb, v51, SchedulerAssist);
    }
  }
  _enable();
}
