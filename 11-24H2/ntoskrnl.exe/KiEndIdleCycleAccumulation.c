/*
 * XREFs of KiEndIdleCycleAccumulation
 * Callers:
 *     KiIdleLoop
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpHpetQueryCounter
 *     HalpTimerGetInternalData
 *     HalpTimerScaleCounter
 *     HvlpGetRegister64
 *     KiEndCounterAccumulation
 *     KiUpdateThreadHgsFeedback
 */

void __fastcall KiEndIdleCycleAccumulation(struct _KPRCB *a1, __int64 a2)
{
  int v2; // r15d
  __int64 v3; // r14
  unsigned __int64 v5; // r11
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rdi
  __int64 v8; // r13
  unsigned __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 (__fastcall *v11)(__int64, __int64); // rax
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
  __int64 v39; // rcx
  _QWORD *v40; // rax
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 (__fastcall *v43)(__int64, __int64); // rdx
  unsigned __int64 v44; // rax
  int v45; // r9d
  __int64 v46; // rdx
  char *v47; // rdx
  __int64 v48; // rax
  __int64 v49; // rcx
  __int64 v50; // rdx
  int v51; // r9d
  __int64 v52; // rax
  __int64 (__fastcall *v53)(__int64, __int64); // rdx
  __int64 v54; // rcx
  unsigned __int64 v55; // rax
  int v56; // r9d
  signed __int64 v57; // rdx
  __int64 v58; // r11
  __int64 v59; // r8
  __int64 v60; // rdi
  __int64 v61; // rcx
  __int64 v62; // rax
  unsigned __int64 v63; // r11
  signed __int64 v64; // rax
  __int64 v65; // r8
  int v66; // r10d
  __int64 v67; // rdx
  __int64 v68; // r9
  __int64 v69; // rcx
  unsigned __int64 v70; // r9
  signed __int64 v71; // rdx
  __int64 v72; // rdi
  __int64 InternalData; // rcx
  __int64 Counter; // rax
  unsigned __int64 v75; // r10
  signed __int64 v76; // rax
  int v77; // r8d
  __int64 v78; // rdx
  __int64 v79; // r9
  __int64 v80; // rcx
  unsigned __int64 v81; // r9
  unsigned int v82; // ecx
  __int64 v83; // rcx
  signed __int32 v84[8]; // [rsp+0h] [rbp-60h] BYREF
  __int64 (__fastcall *v85)(__int64, __int64); // [rsp+20h] [rbp-40h] BYREF
  __int64 (__fastcall *v86)(__int64, __int64); // [rsp+28h] [rbp-38h] BYREF
  __int64 v87; // [rsp+30h] [rbp-30h]
  __int64 v88; // [rsp+38h] [rbp-28h]
  unsigned __int64 v89; // [rsp+40h] [rbp-20h]
  unsigned __int64 v90; // [rsp+48h] [rbp-18h]

  v2 = 0;
  a1->NestingLevel = 1;
  v3 = a2;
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
      v11 = *(__int64 (__fastcall **)(__int64, __int64))(HalpPerformanceCounter + 112);
      if ( v11 == HalpTscQueryCounterOrdered )
      {
        __asm { rdtscp }
        v12 = (unsigned __int64)v11 | ((_QWORD)HalpTscQueryCounterOrdered << 32);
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
        v87 = *(_QWORD *)(v8 + 208);
        do
        {
          v72 = *(_QWORD *)(v8 + 200);
          InternalData = HalpTimerGetInternalData(v8);
          if ( *(__int64 (**)(__int64))(v8 + 112) == HalpHpetQueryCounter )
          {
            Counter = HalpHpetQueryCounter(InternalData);
          }
          else
          {
            Counter = guard_dispatch_icall_no_overrides(InternalData);
          }
          v75 = Counter;
          _InterlockedOr(v84, 0);
          v76 = *(_QWORD *)(v8 + 200);
        }
        while ( v72 != v76 );
        v58 = v87;
      }
      while ( v87 != *(_QWORD *)(v8 + 208) );
      v77 = *(_DWORD *)(v8 + 220);
      v3 = a2;
      if ( ((v72 ^ v75) & (1LL << ((unsigned __int8)v77 - 1))) != 0 )
      {
        if ( v77 == 64 )
        {
          v79 = -1LL;
        }
        else
        {
          v79 = (1LL << v77) - 1;
        }
        v80 = 0LL;
        if ( v77 != 64 )
        {
          v80 = 1LL << v77;
        }
        v81 = v72 & v79;
        v57 = v75 | v72 ^ v81;
        if ( v75 < v81 )
        {
          v57 += v80;
        }
        _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 200), v57, v76);
      }
      else
      {
        if ( v77 == 64 )
        {
          v78 = -1LL;
        }
        else
        {
          v78 = (1LL << v77) - 1;
        }
        v57 = v75 | v72 & ~v78;
      }
      goto LABEL_113;
    }
    v52 = HalpTimerGetInternalData(HalpPerformanceCounter);
    v53 = *(__int64 (__fastcall **)(__int64, __int64))(v8 + 112);
    v54 = v52;
    if ( v53 == HalpHvCounterQueryCounter )
    {
      if ( !HalpHvTimerApi )
      {
        v57 = __readmsr(0x40000020u);
LABEL_112:
        v58 = *(_QWORD *)(v8 + 208);
LABEL_113:
        v5 = HalpTimerScaleCounter(v58 + v57, *(_QWORD *)(v8 + 192), 10000000LL);
        goto LABEL_9;
      }
      if ( (unsigned __int64 (__fastcall *)(_DWORD *, __int64))HalpHvTimerApi == HvlGetReferenceTimeUsingTscPage )
      {
        v85 = 0LL;
        while ( 1 )
        {
          v55 = (unsigned __int64)HvlpReferenceTscPage;
          v56 = *(_DWORD *)HvlpReferenceTscPage;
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
            v55 = __rdtsc();
            LODWORD(v53) = HIDWORD(v55);
            v55 = (unsigned int)v55;
            v53 = (__int64 (__fastcall *)(__int64, __int64))(unsigned int)v53;
          }
          v53 = (__int64 (__fastcall *)(__int64, __int64))(*((_QWORD *)HvlpReferenceTscPage + 2)
                                                         + (((v55 | ((_QWORD)v53 << 32))
                                                           * (unsigned __int128)*((unsigned __int64 *)HvlpReferenceTscPage
                                                                                + 1)) >> 64));
          v85 = v53;
          if ( *(_DWORD *)HvlpReferenceTscPage == v56 )
          {
            goto LABEL_111;
          }
        }
        HvlpGetRegister64(589828, &v85);
LABEL_111:
        v57 = (signed __int64)v85;
        goto LABEL_112;
      }
      v54 = 0LL;
    }
    v57 = guard_dispatch_icall_no_overrides(v54);
    goto LABEL_112;
  }
  v9 = *(_QWORD *)(HalpPerformanceCounter + 192);
  if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
  {
    if ( (*(_DWORD *)(HalpPerformanceCounter + 224) & 0x10000) != 0 )
    {
      v42 = *(_QWORD *)(HalpPerformanceCounter + 72)
          + *(_DWORD *)(HalpPerformanceCounter + 80) * KeGetPcr()->Prcb.Number;
    }
    else
    {
      v42 = *(_QWORD *)(HalpPerformanceCounter + 72);
    }
    v43 = *(__int64 (__fastcall **)(__int64, __int64))(HalpPerformanceCounter + 112);
    if ( v43 == HalpHvCounterQueryCounter )
    {
      if ( !HalpHvTimerApi )
      {
        v46 = __readmsr(0x40000020u);
LABEL_77:
        v5 = *(_QWORD *)(v8 + 208) + v46;
        goto LABEL_9;
      }
      if ( (unsigned __int64 (__fastcall *)(_DWORD *, __int64))HalpHvTimerApi == HvlGetReferenceTimeUsingTscPage )
      {
        v86 = 0LL;
        while ( 1 )
        {
          v44 = (unsigned __int64)HvlpReferenceTscPage;
          v45 = *(_DWORD *)HvlpReferenceTscPage;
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
            v44 = __rdtsc();
            LODWORD(v43) = HIDWORD(v44);
            v44 = (unsigned int)v44;
            v43 = (__int64 (__fastcall *)(__int64, __int64))(unsigned int)v43;
          }
          v43 = (__int64 (__fastcall *)(__int64, __int64))(*((_QWORD *)HvlpReferenceTscPage + 2)
                                                         + (((v44 | ((_QWORD)v43 << 32))
                                                           * (unsigned __int128)*((unsigned __int64 *)HvlpReferenceTscPage
                                                                                + 1)) >> 64));
          v86 = v43;
          if ( *(_DWORD *)HvlpReferenceTscPage == v45 )
          {
            goto LABEL_76;
          }
        }
        HvlpGetRegister64(589828, &v86);
LABEL_76:
        v46 = (__int64)v86;
        goto LABEL_77;
      }
      v42 = 0LL;
    }
    v46 = guard_dispatch_icall_no_overrides(v42);
    goto LABEL_77;
  }
  do
  {
    v87 = *(_QWORD *)(v8 + 208);
    do
    {
      v60 = *(_QWORD *)(v8 + 200);
      v61 = HalpTimerGetInternalData(v8);
      if ( *(__int64 (**)(__int64))(v8 + 112) == HalpHpetQueryCounter )
      {
        v62 = HalpHpetQueryCounter(v61);
      }
      else
      {
        v62 = guard_dispatch_icall_no_overrides(v61);
      }
      v63 = v62;
      _InterlockedOr(v84, 0);
      v64 = *(_QWORD *)(v8 + 200);
    }
    while ( v60 != v64 );
    v65 = v87;
  }
  while ( v87 != *(_QWORD *)(v8 + 208) );
  v66 = *(_DWORD *)(v8 + 220);
  if ( ((v60 ^ v63) & (1LL << ((unsigned __int8)v66 - 1))) != 0 )
  {
    if ( v66 == 64 )
    {
      v68 = -1LL;
    }
    else
    {
      v68 = (1LL << v66) - 1;
    }
    v69 = 0LL;
    if ( v66 != 64 )
    {
      v69 = 1LL << v66;
    }
    v70 = v60 & v68;
    v71 = v63 | v60 ^ v70;
    if ( v63 < v70 )
    {
      v71 += v69;
    }
    _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 200), v71, v64);
    v5 = v65 + v71;
  }
  else
  {
    if ( v66 == 64 )
    {
      v67 = -1LL;
    }
    else
    {
      v67 = (1LL << v66) - 1;
    }
    v5 = v87 + (v63 | v60 & ~v67);
  }
LABEL_9:
  if ( v8 != HalpOriginalPerformanceCounter && HalpOriginalPerformanceCounter )
  {
    v59 = *(_QWORD *)(HalpOriginalPerformanceCounter + 192);
    if ( *(_DWORD *)(HalpOriginalPerformanceCounter + 228) == 5 )
    {
      v59 = 10000000LL;
    }
    v5 = HalpTimerScaleCounter(v5, v9, v59);
  }
  QpcToTscIncrementShift = a1->QpcToTscIncrementShift;
  v14 = v5;
  QpcToTscIncrement = a1->QpcToTscIncrement;
  v90 = 0LL;
  if ( QpcToTscIncrementShift )
  {
    v14 = v5 << QpcToTscIncrementShift;
  }
  v90 = (v14 * (unsigned __int128)QpcToTscIncrement) >> 64;
  v7 = v90 - a1->StartCycles;
  v6 = v90;
  if ( KiTickAccumulationFromAccountingPeriods )
  {
    StartCyclesQpc = a1->StartCyclesQpc;
    if ( SharedUserData.QpcFrequency )
    {
      v88 = 0LL;
      v89 = 0LL;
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
      v88 = *((_QWORD *)&v18 + 1);
      v89 = (v17 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64;
      v19 = ((unsigned __int64)((v89 * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount)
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
          v47 = (char *)(v3 + 195);
          if ( *(char *)(v3 + 195) < 16 )
          {
            if ( *(_QWORD *)(v3 + 104) )
            {
              v48 = *(_QWORD *)(v3 + 104);
              if ( v48 )
              {
                v49 = v48 + a1->ScbOffset;
                if ( *v47 < 16 && (*(_DWORD *)(v3 + 120) & 0x200) == 0 )
                {
                  v50 = v48 + a1->ScbOffset;
                  while ( (*(_BYTE *)(v50 + 112) & 2) == 0 )
                  {
                    v50 = *(_QWORD *)(v50 + 416);
                    if ( !v50 )
                    {
                      do
                      {
                        v51 = *(_DWORD *)(v49 + 124);
                        if ( v51 )
                        {
                          break;
                        }
                        v49 = *(_QWORD *)(v49 + 416);
                      }
                      while ( v49 );
                      if ( v51 )
                      {
                        break;
                      }
                      goto LABEL_93;
                    }
                  }
LABEL_95:
                  a1->AvailableTime += v19;
                  goto LABEL_17;
                }
LABEL_93:
                v47 = (char *)(v3 + 195);
              }
            }
          }
          if ( *v47 >= 8 )
          {
            goto LABEL_17;
          }
          goto LABEL_95;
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
          LODWORD(v87) = KiTimelineBitmapTime;
          if ( KiTimelineBitmapTime - v34 >= 0x20 )
          {
            HIDWORD(v87) = 1;
          }
          else
          {
            HIDWORD(v87) = (*(_DWORD *)(v26 + 196) << (KiTimelineBitmapTime - v34)) | 1;
          }
          *(_QWORD *)(v26 + 192) = v87;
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
      v41 = *(_QWORD *)(v3 + 968);
      if ( v41 )
      {
        *(_BYTE *)(v41 + 64) = 0;
      }
    }
    if ( KiHgsPlusEnabled )
    {
      KiUpdateThreadHgsFeedback(a1, v3, v7, 0);
    }
    if ( a1->CyclesByThreadType && *(_UNKNOWN **)(v3 + 544) != &KiInitialProcess && *(unsigned __int8 *)(v3 + 516) < 7u )
    {
      v82 = *(_DWORD *)(v3 + 80);
      if ( v82 <= *(_DWORD *)(v3 + 84) )
      {
        v82 = *(_DWORD *)(v3 + 84);
      }
      LOBYTE(v2) = v82 >= KiDynamicHeteroCpuPolicyExpectedCycles;
      v83 = *(unsigned __int8 *)(v3 + 517)
          + KiHgsPlusConfiguration * (v2 + 2 * (unsigned int)*(unsigned __int8 *)(v3 + 516));
      a1->CyclesByThreadType[v83] += v7;
    }
    if ( (v21 & 0xBE) != 0 )
    {
      v39 = *(_QWORD *)(v3 + 104);
      if ( v39 )
      {
        v40 = (_QWORD *)(v39 + a1->ScbOffset);
        do
        {
          *v40 += v7;
          v40 = (_QWORD *)v40[52];
        }
        while ( v40 );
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
}
