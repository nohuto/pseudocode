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

void __fastcall KiCaptureTotalCyclesCurrentThread(struct _KPRCB *a1, __int64 a2)
{
  __int64 v3; // r14
  int v4; // r15d
  unsigned __int64 v5; // r11
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rdi
  __int64 v8; // r13
  unsigned __int64 v9; // rbx
  __int64 v10; // rcx
  unsigned __int64 v11; // rax
  __int64 v12; // rdx
  unsigned __int8 QpcToTscIncrementShift; // cl
  unsigned __int64 v14; // rdx
  unsigned __int64 QpcToTscIncrement; // rax
  unsigned __int64 StartCyclesQpc; // rdx
  unsigned __int64 v17; // r8
  unsigned __int128 v18; // rax
  int v19; // r8d
  unsigned __int64 v20; // rcx
  char v21; // bl
  unsigned int v22; // eax
  unsigned int v23; // ecx
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // r8
  _PROC_PERF_DOMAIN *Domain; // rax
  _PROC_PERF_CONSTRAINT *Constraint; // rdx
  unsigned int LatestFrequencyPercent; // edx
  unsigned int v30; // r9d
  unsigned __int16 *FrequencyBucketThresholds; // rcx
  unsigned __int8 ArchitecturalEfficiencyClass; // r10
  __int64 v33; // rdx
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  int v36; // ecx
  __int64 v37; // rdx
  __int64 v38; // rdx
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  __int64 v41; // rcx
  _QWORD *v42; // rax
  __int64 v43; // rax
  __int64 v44; // rcx
  unsigned __int64 v45; // rdx
  unsigned __int64 v46; // rax
  int v47; // r9d
  __int64 v48; // rdx
  unsigned __int32 v49; // eax
  __int64 v50; // rdx
  unsigned __int32 v51; // ett
  char *v52; // rdx
  __int64 v53; // rax
  __int64 v54; // rcx
  __int64 v55; // rdx
  int v56; // r9d
  __int64 v57; // rax
  unsigned __int64 v58; // rdx
  __int64 v59; // rcx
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
  unsigned int v87; // ecx
  __int64 v88; // rcx
  signed __int32 v89[8]; // [rsp+8h] [rbp-39h] BYREF
  __int64 (__fastcall *v90)(); // [rsp+28h] [rbp-19h] BYREF
  __int64 (__fastcall *v91)(); // [rsp+30h] [rbp-11h] BYREF
  __int64 v92; // [rsp+38h] [rbp-9h]
  __int64 v93; // [rsp+40h] [rbp-1h]
  unsigned __int64 v94; // [rsp+48h] [rbp+7h]
  unsigned __int64 v95; // [rsp+50h] [rbp+Fh]

  v3 = a2;
  _disable();
  v4 = 0;
  a1->NestingLevel = 1;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  if ( !a1->CycleAccumulationInitialized )
  {
    goto LABEL_17;
  }
  v8 = HalpPerformanceCounter;
  if ( *(_DWORD *)(HalpPerformanceCounter + 228) == 5 )
  {
    v9 = 10000000LL;
    if ( HalpTimerReferencePage )
    {
      if ( (*(_DWORD *)(HalpPerformanceCounter + 224) & 0x10000) != 0 )
      {
        v10 = *(_QWORD *)(HalpPerformanceCounter + 72)
            + *(_DWORD *)(HalpPerformanceCounter + 80) * KeGetPcr()->Prcb.Number;
      }
      else
      {
        v10 = *(_QWORD *)(HalpPerformanceCounter + 72);
      }
      v11 = *(_QWORD *)(HalpPerformanceCounter + 112);
      if ( (__int64 (__fastcall *)())v11 == HalpTscQueryCounterOrdered )
      {
        __asm { rdtscp }
        v12 = v11 | ((_QWORD)HalpTscQueryCounterOrdered << 32);
      }
      else
      {
        v12 = guard_dispatch_icall_no_overrides(v10);
      }
      v5 = (((unsigned __int64)v12 * (unsigned __int128)*((unsigned __int64 *)HalpTimerReferencePage + 1)) >> 64)
         + SharedUserData.QpcBias;
      goto LABEL_9;
    }
    if ( *(_DWORD *)(HalpPerformanceCounter + 220) != 64 )
    {
      do
      {
        v92 = *(_QWORD *)(v8 + 208);
        do
        {
          v77 = *(_QWORD *)(v8 + 200);
          InternalData = HalpTimerGetInternalData(v8);
          if ( *(__int64 (**)(__int64))(v8 + 112) == HalpHpetQueryCounter )
          {
            Counter = HalpHpetQueryCounter(InternalData);
          }
          else
          {
            Counter = guard_dispatch_icall_no_overrides(InternalData);
          }
          v80 = Counter;
          _InterlockedOr(v89, 0);
          v81 = *(_QWORD *)(v8 + 200);
        }
        while ( v77 != v81 );
        v63 = v92;
      }
      while ( v92 != *(_QWORD *)(v8 + 208) );
      v82 = *(_DWORD *)(v8 + 220);
      v3 = a2;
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
        _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 200), v62, v81);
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
    v57 = HalpTimerGetInternalData(HalpPerformanceCounter);
    v58 = *(_QWORD *)(v8 + 112);
    v59 = v57;
    if ( (__int64 (__fastcall *)())v58 == HalpHvCounterQueryCounter )
    {
      if ( !HalpHvTimerApi )
      {
        v62 = __readmsr(0x40000020u);
LABEL_117:
        v63 = *(_QWORD *)(v8 + 208);
LABEL_118:
        v5 = HalpTimerScaleCounter(v63 + v62, *(_QWORD *)(v8 + 192), 10000000LL);
        goto LABEL_9;
      }
      if ( (__int64 (__fastcall *)())HalpHvTimerApi == HvlGetReferenceTimeUsingTscPage )
      {
        v90 = 0LL;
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
            LODWORD(v58) = HIDWORD(v60);
            v60 = (unsigned int)v60;
            v58 = (unsigned int)v58;
          }
          v58 = *((_QWORD *)HvlpReferenceTscPage + 2)
              + (((v60 | (v58 << 32)) * (unsigned __int128)*((unsigned __int64 *)HvlpReferenceTscPage + 1)) >> 64);
          v90 = (__int64 (__fastcall *)())v58;
          if ( *(_DWORD *)HvlpReferenceTscPage == v61 )
          {
            goto LABEL_116;
          }
        }
        HvlpGetRegister64(589828, &v90);
LABEL_116:
        v62 = (signed __int64)v90;
        goto LABEL_117;
      }
      v59 = 0LL;
    }
    v62 = guard_dispatch_icall_no_overrides(v59);
    goto LABEL_117;
  }
  v9 = *(_QWORD *)(HalpPerformanceCounter + 192);
  if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
  {
    if ( (*(_DWORD *)(HalpPerformanceCounter + 224) & 0x10000) != 0 )
    {
      v44 = *(_QWORD *)(HalpPerformanceCounter + 72)
          + *(_DWORD *)(HalpPerformanceCounter + 80) * KeGetPcr()->Prcb.Number;
    }
    else
    {
      v44 = *(_QWORD *)(HalpPerformanceCounter + 72);
    }
    v45 = *(_QWORD *)(HalpPerformanceCounter + 112);
    if ( (__int64 (__fastcall *)())v45 == HalpHvCounterQueryCounter )
    {
      if ( !HalpHvTimerApi )
      {
        v48 = __readmsr(0x40000020u);
LABEL_78:
        v5 = *(_QWORD *)(v8 + 208) + v48;
        goto LABEL_9;
      }
      if ( (__int64 (__fastcall *)())HalpHvTimerApi == HvlGetReferenceTimeUsingTscPage )
      {
        v91 = 0LL;
        while ( 1 )
        {
          v46 = (unsigned __int64)HvlpReferenceTscPage;
          v47 = *(_DWORD *)HvlpReferenceTscPage;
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
            v46 = __rdtsc();
            LODWORD(v45) = HIDWORD(v46);
            v46 = (unsigned int)v46;
            v45 = (unsigned int)v45;
          }
          v45 = *((_QWORD *)HvlpReferenceTscPage + 2)
              + (((v46 | (v45 << 32)) * (unsigned __int128)*((unsigned __int64 *)HvlpReferenceTscPage + 1)) >> 64);
          v91 = (__int64 (__fastcall *)())v45;
          if ( *(_DWORD *)HvlpReferenceTscPage == v47 )
          {
            goto LABEL_77;
          }
        }
        HvlpGetRegister64(589828, &v91);
LABEL_77:
        v48 = (__int64)v91;
        goto LABEL_78;
      }
      v44 = 0LL;
    }
    v48 = guard_dispatch_icall_no_overrides(v44);
    goto LABEL_78;
  }
  do
  {
    v92 = *(_QWORD *)(v8 + 208);
    do
    {
      v65 = *(_QWORD *)(v8 + 200);
      v66 = HalpTimerGetInternalData(v8);
      if ( *(__int64 (**)(__int64))(v8 + 112) == HalpHpetQueryCounter )
      {
        v67 = HalpHpetQueryCounter(v66);
      }
      else
      {
        v67 = guard_dispatch_icall_no_overrides(v66);
      }
      v68 = v67;
      _InterlockedOr(v89, 0);
      v69 = *(_QWORD *)(v8 + 200);
    }
    while ( v65 != v69 );
    v70 = v92;
  }
  while ( v92 != *(_QWORD *)(v8 + 208) );
  v71 = *(_DWORD *)(v8 + 220);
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
    _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 200), v76, v69);
    v5 = v70 + v76;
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
    v5 = v92 + (v68 | v65 & ~v72);
  }
LABEL_9:
  if ( v8 != HalpOriginalPerformanceCounter && HalpOriginalPerformanceCounter )
  {
    v64 = *(_QWORD *)(HalpOriginalPerformanceCounter + 192);
    if ( *(_DWORD *)(HalpOriginalPerformanceCounter + 228) == 5 )
    {
      v64 = 10000000LL;
    }
    v5 = HalpTimerScaleCounter(v5, v9, v64);
  }
  QpcToTscIncrementShift = a1->QpcToTscIncrementShift;
  v14 = v5;
  QpcToTscIncrement = a1->QpcToTscIncrement;
  v95 = 0LL;
  if ( QpcToTscIncrementShift )
  {
    v14 = v5 << QpcToTscIncrementShift;
  }
  v95 = (v14 * (unsigned __int128)QpcToTscIncrement) >> 64;
  v7 = v95 - a1->StartCycles;
  v6 = v95;
  if ( KiTickAccumulationFromAccountingPeriods )
  {
    StartCyclesQpc = a1->StartCyclesQpc;
    if ( SharedUserData.QpcFrequency )
    {
      v93 = 0LL;
      v94 = 0LL;
      v17 = v5;
      if ( SharedUserData.QpcInterruptTimeIncrementShift )
      {
        v18 = (StartCyclesQpc << SharedUserData.QpcInterruptTimeIncrementShift)
            * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
        v17 = v5 << SharedUserData.QpcInterruptTimeIncrementShift;
      }
      else
      {
        v18 = StartCyclesQpc * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
      }
      v93 = *((_QWORD *)&v18 + 1);
      v94 = (v17 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64;
      v19 = ((unsigned __int64)((v94 * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount)
          - ((unsigned __int64)((*((unsigned __int64 *)&v18 + 1)
                               * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount);
      if ( v19 )
      {
        if ( (*(_DWORD *)(v3 + 116) & 0x400) != 0
          || ((v5 >> 4) & 0x1F) >= (unsigned int)__popcnt(*(unsigned int *)(v3 + 1100)) )
        {
          a1->KernelTime += v19;
          *(_DWORD *)(v3 + 652) += v19;
        }
        else
        {
          a1->UserTime += v19;
          *(_DWORD *)(v3 + 732) += v19;
        }
        if ( (_KTHREAD *)v3 != a1->IdleThread )
        {
          v52 = (char *)(v3 + 195);
          if ( *(char *)(v3 + 195) < 16 )
          {
            if ( *(_QWORD *)(v3 + 104) )
            {
              v53 = *(_QWORD *)(v3 + 104);
              if ( v53 )
              {
                v54 = v53 + a1->ScbOffset;
                if ( *v52 < 16 && (*(_DWORD *)(v3 + 120) & 0x200) == 0 )
                {
                  v55 = v53 + a1->ScbOffset;
                  while ( (*(_BYTE *)(v55 + 112) & 2) == 0 )
                  {
                    v55 = *(_QWORD *)(v55 + 416);
                    if ( !v55 )
                    {
                      do
                      {
                        v56 = *(_DWORD *)(v54 + 124);
                        if ( v56 )
                        {
                          break;
                        }
                        v54 = *(_QWORD *)(v54 + 416);
                      }
                      while ( v54 );
                      if ( v56 )
                      {
                        break;
                      }
                      goto LABEL_99;
                    }
                  }
LABEL_101:
                  a1->AvailableTime += v19;
                  goto LABEL_17;
                }
LABEL_99:
                v52 = (char *)(v3 + 195);
              }
            }
          }
          if ( *v52 >= 8 )
          {
            goto LABEL_17;
          }
          goto LABEL_101;
        }
      }
    }
  }
LABEL_17:
  a1->StartCyclesQpc = v5;
  a1->StartCycles = v6;
  *(_QWORD *)(v3 + 72) += v7;
  if ( (_KTHREAD *)v3 != a1->IdleThread )
  {
    v20 = ((v7 * a1->CpuCycleScalingFactor) >> 16) + *(unsigned int *)(v3 + 80);
    if ( v20 > 0xFFFFFFFF )
    {
      LODWORD(v20) = -1;
    }
    *(_DWORD *)(v3 + 80) = v20;
  }
  v21 = *(_BYTE *)(v3 + 2);
  if ( (v21 & 0xBE) != 0 )
  {
    if ( v21 < 0 )
    {
      v22 = (*(_DWORD *)(*(_QWORD *)(v3 + 544) + 400LL) >> 13) & 0x3FFFF;
      _BitScanReverse(&v23, v22);
      v24 = (*(_DWORD *)(*(_QWORD *)(v3 + 544) + 400LL) >> 4) & 0x1FF;
      v25 = *(_QWORD *)(*((_QWORD *)a1->ExSaPageArray + v23 - 2) + 8LL * (v22 ^ (1 << v23)) + 8);
      *(_QWORD *)(v25 + 8 * v24) += v7;
      v21 &= ~0x80u;
    }
    if ( (v21 & 0x10) != 0 )
    {
      a1->TaggedCycles[*(unsigned __int8 *)(v3 + 124)] += v7;
      v21 &= ~0x10u;
    }
    if ( (v21 & 0x20) != 0 )
    {
      v26 = *(_QWORD *)(v3 + 1672);
      if ( v26 )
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
        v30 = 0;
        FrequencyBucketThresholds = a1->PowerState.FrequencyBucketThresholds;
        do
        {
          if ( LatestFrequencyPercent <= *FrequencyBucketThresholds )
          {
            break;
          }
          ++v30;
          ++FrequencyBucketThresholds;
        }
        while ( v30 < 3 );
        ArchitecturalEfficiencyClass = a1->PowerState.ArchitecturalEfficiencyClass;
        v33 = ArchitecturalEfficiencyClass != 0 ? 8 : 0;
        *(_QWORD *)(v33 + v26 + 16LL * v30) += v7;
        v34 = *(_DWORD *)(v26 + 192);
        if ( KiTimelineBitmapTime > v34 )
        {
          LODWORD(v92) = KiTimelineBitmapTime;
          if ( KiTimelineBitmapTime - v34 >= 0x20 )
          {
            HIDWORD(v92) = 1;
          }
          else
          {
            HIDWORD(v92) = (*(_DWORD *)(v26 + 196) << (KiTimelineBitmapTime - v34)) | 1;
          }
          *(_QWORD *)(v26 + 192) = v92;
        }
        else
        {
          v35 = v34 - KiTimelineBitmapTime;
          if ( v35 < 0x20 )
          {
            *(_DWORD *)(v26 + 196) |= 1 << v35;
          }
        }
        if ( !KiEfficiencyClassSystem )
        {
          v36 = *(unsigned __int8 *)(v3 + 516);
          if ( ((v36 - 2) & 0xFFFFFFFB) == 0 || (_BYTE)v36 == 5 )
          {
            *(_QWORD *)(v26 + 16LL * v30 + 8) += v7;
          }
        }
        if ( *(_QWORD *)(v3 + 1616) )
        {
          v37 = ArchitecturalEfficiencyClass != 0 ? 8 : 0;
          *(_QWORD *)(v37 + v26 + 16 * (v30 + 8LL)) += v7;
          v38 = 64LL;
          if ( ArchitecturalEfficiencyClass )
          {
            v38 = 72LL;
          }
          _InterlockedAdd64(
            (volatile signed __int64 *)(v38 + *(_QWORD *)(*(_QWORD *)(v3 + 1616) + 1672LL) + 16LL * v30),
            v7);
        }
      }
      v21 &= ~0x20u;
    }
    if ( (v21 & 0x40) != 0 )
    {
      v43 = *(_QWORD *)(v3 + 968);
      if ( v43 )
      {
        *(_BYTE *)(v43 + 64) = 0;
      }
    }
    if ( KiHgsPlusEnabled )
    {
      KiUpdateThreadHgsFeedback(a1, v3, v7, 1);
    }
    if ( a1->CyclesByThreadType && *(_UNKNOWN **)(v3 + 544) != &KiInitialProcess && *(unsigned __int8 *)(v3 + 516) < 7u )
    {
      v87 = *(_DWORD *)(v3 + 80);
      if ( v87 <= *(_DWORD *)(v3 + 84) )
      {
        v87 = *(_DWORD *)(v3 + 84);
      }
      LOBYTE(v4) = v87 >= KiDynamicHeteroCpuPolicyExpectedCycles;
      v88 = *(unsigned __int8 *)(v3 + 517)
          + KiHgsPlusConfiguration * (v4 + 2 * (unsigned int)*(unsigned __int8 *)(v3 + 516));
      a1->CyclesByThreadType[v88] += v7;
    }
    if ( (v21 & 0xBE) != 0 )
    {
      v41 = *(_QWORD *)(v3 + 104);
      if ( v41 )
      {
        v42 = (_QWORD *)(v41 + a1->ScbOffset);
        do
        {
          *v42 += v7;
          v42 = (_QWORD *)v42[52];
        }
        while ( v42 );
      }
      if ( (*(_BYTE *)(v3 + 2) & 8) != 0
        && *(_UNKNOWN **)(v3 + 544) != &KiInitialProcess
        && (*(_QWORD *)(*(_QWORD *)(v3 + 576) + 8LL * a1->SchedulerSubNode->Affinity.Group + 8) & a1->SchedulerSubNode->Affinity.Mask) != a1->SchedulerSubNode->Affinity.Mask )
      {
        a1->AffinitizedCycles += v7;
      }
      if ( *(_QWORD *)(v3 + 360) )
      {
        KiEndCounterAccumulation(v3);
      }
    }
  }
  CurrentPrcb = KeGetCurrentPrcb();
  SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v49 = *SchedulerAssist;
    do
    {
      v50 = v49;
      LODWORD(v50) = v49 & 0xFFDFFFFF;
      v51 = v49;
      v49 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v49 & 0xFFDFFFFF, v49);
    }
    while ( v51 != v49 );
    if ( (v49 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick(CurrentPrcb, v50, SchedulerAssist);
    }
  }
  _enable();
}
