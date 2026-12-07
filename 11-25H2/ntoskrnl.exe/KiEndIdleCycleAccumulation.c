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

void __fastcall KiEndIdleCycleAccumulation(struct _KPRCB *a1, __int64 a2, __int64 a3)
{
  int v3; // r15d
  __int64 v4; // r14
  unsigned __int64 v6; // r11
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rdi
  __int64 v9; // r13
  unsigned __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(__int64, __int64); // rax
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
  __int64 v40; // rcx
  _QWORD *v41; // rax
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 (__fastcall *v44)(__int64, __int64); // rdx
  unsigned __int64 v45; // rax
  int v46; // r9d
  unsigned __int64 v47; // rdx
  char *v48; // rdx
  __int64 v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rdx
  int v52; // r9d
  __int64 v53; // rax
  __int64 (__fastcall *v54)(__int64, __int64); // rdx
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
  __int64 v82; // rax
  __int64 v83; // rax
  unsigned int v84; // ecx
  __int64 v85; // rcx
  signed __int32 v86[8]; // [rsp+0h] [rbp-60h] BYREF
  __int64 (__fastcall *v87)(__int64, __int64); // [rsp+20h] [rbp-40h] BYREF
  __int64 (__fastcall *v88)(__int64, __int64); // [rsp+28h] [rbp-38h] BYREF
  __int64 v89; // [rsp+30h] [rbp-30h]
  __int64 v90; // [rsp+38h] [rbp-28h]
  unsigned __int64 v91; // [rsp+40h] [rbp-20h]
  unsigned __int64 v92; // [rsp+48h] [rbp-18h]

  v3 = 0;
  a1->NestingLevel = 1;
  v4 = a2;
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
      v12 = *(__int64 (__fastcall **)(__int64, __int64))(HalpPerformanceCounter + 112);
      if ( v12 == HalpTscQueryCounterOrdered )
      {
        __asm { rdtscp }
        v13 = (unsigned __int64)v12 | ((_QWORD)HalpTscQueryCounterOrdered << 32);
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
        v89 = *(_QWORD *)(v9 + 208);
        do
        {
          v72 = *(_QWORD *)(v9 + 200);
          InternalData = HalpTimerGetInternalData(v9);
          if ( *(__int64 (**)(__int64))(v9 + 112) == HalpHpetQueryCounter )
          {
            Counter = HalpHpetQueryCounter(InternalData);
          }
          else
          {
            Counter = guard_dispatch_icall_no_overrides(InternalData);
          }
          v75 = Counter;
          _InterlockedOr(v86, 0);
          v76 = *(_QWORD *)(v9 + 200);
        }
        while ( v72 != v76 );
        v58 = v89;
      }
      while ( v89 != *(_QWORD *)(v9 + 208) );
      v77 = *(_DWORD *)(v9 + 220);
      v4 = a2;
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
        _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 200), v57, v76);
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
    v53 = HalpTimerGetInternalData(HalpPerformanceCounter);
    v54 = *(__int64 (__fastcall **)(__int64, __int64))(v9 + 112);
    if ( v54 == HalpHvCounterQueryCounter )
    {
      if ( !HalpHvTimerApi )
      {
        v57 = __readmsr(0x40000020u);
LABEL_112:
        v58 = *(_QWORD *)(v9 + 208);
LABEL_113:
        v6 = HalpTimerScaleCounter(v58 + v57, *(_QWORD *)(v9 + 192), 10000000LL);
        goto LABEL_9;
      }
      if ( (unsigned __int64 (__fastcall *)(_DWORD *, __int64))HalpHvTimerApi == HvlGetReferenceTimeUsingTscPage )
      {
        v87 = 0LL;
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
            LODWORD(v54) = HIDWORD(v55);
            v55 = (unsigned int)v55;
            v54 = (__int64 (__fastcall *)(__int64, __int64))(unsigned int)v54;
          }
          v54 = (__int64 (__fastcall *)(__int64, __int64))(*((_QWORD *)HvlpReferenceTscPage + 2)
                                                         + (((v55 | ((_QWORD)v54 << 32))
                                                           * (unsigned __int128)*((unsigned __int64 *)HvlpReferenceTscPage
                                                                                + 1)) >> 64));
          v87 = v54;
          if ( *(_DWORD *)HvlpReferenceTscPage == v56 )
          {
            goto LABEL_111;
          }
        }
        HvlpGetRegister64(589828, &v87);
LABEL_111:
        v57 = (signed __int64)v87;
        goto LABEL_112;
      }
      v83 = guard_dispatch_icall_no_overrides(0LL);
    }
    else
    {
      v83 = guard_dispatch_icall_no_overrides(v53);
    }
    v57 = v83;
    goto LABEL_112;
  }
  v10 = *(_QWORD *)(HalpPerformanceCounter + 192);
  if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
  {
    if ( (*(_DWORD *)(HalpPerformanceCounter + 224) & 0x10000) != 0 )
    {
      v43 = *(_QWORD *)(HalpPerformanceCounter + 72)
          + *(_DWORD *)(HalpPerformanceCounter + 80) * KeGetPcr()->Prcb.Number;
    }
    else
    {
      v43 = *(_QWORD *)(HalpPerformanceCounter + 72);
    }
    v44 = *(__int64 (__fastcall **)(__int64, __int64))(HalpPerformanceCounter + 112);
    if ( v44 == HalpHvCounterQueryCounter )
    {
      if ( !HalpHvTimerApi )
      {
        v47 = __readmsr(0x40000020u);
LABEL_77:
        v6 = *(_QWORD *)(v9 + 208) + v47;
        goto LABEL_9;
      }
      if ( (unsigned __int64 (__fastcall *)(_DWORD *, __int64))HalpHvTimerApi == HvlGetReferenceTimeUsingTscPage )
      {
        v88 = 0LL;
        while ( 1 )
        {
          v45 = (unsigned __int64)HvlpReferenceTscPage;
          v46 = *(_DWORD *)HvlpReferenceTscPage;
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
            v45 = __rdtsc();
            LODWORD(v44) = HIDWORD(v45);
            v45 = (unsigned int)v45;
            v44 = (__int64 (__fastcall *)(__int64, __int64))(unsigned int)v44;
          }
          v44 = (__int64 (__fastcall *)(__int64, __int64))(*((_QWORD *)HvlpReferenceTscPage + 2)
                                                         + (((v45 | ((_QWORD)v44 << 32))
                                                           * (unsigned __int128)*((unsigned __int64 *)HvlpReferenceTscPage
                                                                                + 1)) >> 64));
          v88 = v44;
          if ( *(_DWORD *)HvlpReferenceTscPage == v46 )
          {
            goto LABEL_76;
          }
        }
        HvlpGetRegister64(589828, &v88);
LABEL_76:
        v47 = (unsigned __int64)v88;
        goto LABEL_77;
      }
      v82 = guard_dispatch_icall_no_overrides(0LL, v44, a3, 10000000LL);
    }
    else
    {
      v82 = guard_dispatch_icall_no_overrides(v43, v44, a3, 10000000LL);
    }
    v47 = v82;
    goto LABEL_77;
  }
  do
  {
    v89 = *(_QWORD *)(v9 + 208);
    do
    {
      v60 = *(_QWORD *)(v9 + 200);
      v61 = HalpTimerGetInternalData(v9);
      if ( *(__int64 (**)(__int64))(v9 + 112) == HalpHpetQueryCounter )
      {
        v62 = HalpHpetQueryCounter(v61);
      }
      else
      {
        v62 = guard_dispatch_icall_no_overrides(v61);
      }
      v63 = v62;
      _InterlockedOr(v86, 0);
      v64 = *(_QWORD *)(v9 + 200);
    }
    while ( v60 != v64 );
    v65 = v89;
  }
  while ( v89 != *(_QWORD *)(v9 + 208) );
  v66 = *(_DWORD *)(v9 + 220);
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
    _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 200), v71, v64);
    v6 = v65 + v71;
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
    v6 = v89 + (v63 | v60 & ~v67);
  }
LABEL_9:
  if ( v9 != HalpOriginalPerformanceCounter && HalpOriginalPerformanceCounter )
  {
    v59 = *(_QWORD *)(HalpOriginalPerformanceCounter + 192);
    if ( *(_DWORD *)(HalpOriginalPerformanceCounter + 228) == 5 )
    {
      v59 = 10000000LL;
    }
    v6 = HalpTimerScaleCounter(v6, v10, v59);
  }
  QpcToTscIncrementShift = a1->QpcToTscIncrementShift;
  v15 = v6;
  QpcToTscIncrement = a1->QpcToTscIncrement;
  v92 = 0LL;
  if ( QpcToTscIncrementShift )
  {
    v15 = v6 << QpcToTscIncrementShift;
  }
  v92 = (v15 * (unsigned __int128)QpcToTscIncrement) >> 64;
  v8 = v92 - a1->StartCycles;
  v7 = v92;
  if ( KiTickAccumulationFromAccountingPeriods )
  {
    StartCyclesQpc = a1->StartCyclesQpc;
    if ( SharedUserData.QpcFrequency )
    {
      v90 = 0LL;
      v91 = 0LL;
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
      v90 = *((_QWORD *)&v19 + 1);
      v91 = (v18 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64;
      v20 = ((unsigned __int64)((v91 * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount)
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
          v48 = (char *)(v4 + 195);
          if ( *(char *)(v4 + 195) < 16 )
          {
            if ( *(_QWORD *)(v4 + 104) )
            {
              v49 = *(_QWORD *)(v4 + 104);
              if ( v49 )
              {
                v50 = v49 + a1->ScbOffset;
                if ( *v48 < 16 && (*(_DWORD *)(v4 + 120) & 0x200) == 0 )
                {
                  v51 = v49 + a1->ScbOffset;
                  while ( (*(_BYTE *)(v51 + 112) & 2) == 0 )
                  {
                    v51 = *(_QWORD *)(v51 + 416);
                    if ( !v51 )
                    {
                      do
                      {
                        v52 = *(_DWORD *)(v50 + 124);
                        if ( v52 )
                        {
                          break;
                        }
                        v50 = *(_QWORD *)(v50 + 416);
                      }
                      while ( v50 );
                      if ( v52 )
                      {
                        break;
                      }
                      goto LABEL_93;
                    }
                  }
LABEL_95:
                  a1->AvailableTime += v20;
                  goto LABEL_17;
                }
LABEL_93:
                v48 = (char *)(v4 + 195);
              }
            }
          }
          if ( *v48 >= 8 )
          {
            goto LABEL_17;
          }
          goto LABEL_95;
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
          LODWORD(v89) = KiTimelineBitmapTime;
          if ( KiTimelineBitmapTime - v35 >= 0x20 )
          {
            HIDWORD(v89) = 1;
          }
          else
          {
            HIDWORD(v89) = (*(_DWORD *)(v27 + 196) << (KiTimelineBitmapTime - v35)) | 1;
          }
          *(_QWORD *)(v27 + 192) = v89;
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
      v42 = *(_QWORD *)(v4 + 968);
      if ( v42 )
      {
        *(_BYTE *)(v42 + 64) = 0;
      }
    }
    if ( KiHgsPlusEnabled )
    {
      KiUpdateThreadHgsFeedback(a1, v4, v8, 0);
    }
    if ( a1->CyclesByThreadType && *(_UNKNOWN **)(v4 + 544) != &KiInitialProcess && *(unsigned __int8 *)(v4 + 516) < 7u )
    {
      v84 = *(_DWORD *)(v4 + 80);
      if ( v84 <= *(_DWORD *)(v4 + 84) )
      {
        v84 = *(_DWORD *)(v4 + 84);
      }
      LOBYTE(v3) = v84 >= KiDynamicHeteroCpuPolicyExpectedCycles;
      v85 = *(unsigned __int8 *)(v4 + 517)
          + KiHgsPlusConfiguration * (v3 + 2 * (unsigned int)*(unsigned __int8 *)(v4 + 516));
      a1->CyclesByThreadType[v85] += v8;
    }
    if ( (v22 & 0xBE) != 0 )
    {
      v40 = *(_QWORD *)(v4 + 104);
      if ( v40 )
      {
        v41 = (_QWORD *)(v40 + a1->ScbOffset);
        do
        {
          *v41 += v8;
          v41 = (_QWORD *)v41[52];
        }
        while ( v41 );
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
}
