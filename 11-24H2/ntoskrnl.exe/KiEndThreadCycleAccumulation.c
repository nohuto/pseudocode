/*
 * XREFs of KiEndThreadCycleAccumulation
 * Callers:
 *     KeUpdateThreadTag
 *     KiStartInterruptCycleAccumulation
 *     PpmCheckCustomRun
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpHpetQueryCounter
 *     HalpTimerGetInternalData
 *     HalpTimerScaleCounter
 *     HvlpGetRegister64
 *     KiEndCounterAccumulation
 *     KiUpdateThreadHgsFeedback
 */

unsigned __int64 __fastcall KiEndThreadCycleAccumulation(struct _KPRCB *a1, __int64 a2, unsigned __int64 *a3, char a4)
{
  int v4; // r12d
  unsigned __int64 v7; // r11
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rdi
  __int64 v10; // r15
  unsigned __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 (__fastcall *v13)(__int64, __int64); // rax
  __int64 v14; // rdx
  unsigned __int8 QpcToTscIncrementShift; // cl
  unsigned __int64 v16; // rdx
  unsigned __int64 QpcToTscIncrement; // rax
  unsigned __int64 StartCyclesQpc; // rdx
  unsigned __int64 v19; // r8
  unsigned __int128 v20; // rax
  int v21; // r8d
  unsigned __int64 v22; // r13
  unsigned __int64 v23; // rcx
  char v24; // bl
  _QWORD *ExSaPageArray; // r8
  unsigned int v26; // eax
  unsigned int v27; // ecx
  __int64 v28; // r9
  int v29; // edx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // r8
  _PROC_PERF_DOMAIN *Domain; // rax
  _PROC_PERF_CONSTRAINT *Constraint; // rdx
  unsigned int LatestFrequencyPercent; // edx
  unsigned int v36; // r9d
  unsigned __int16 *FrequencyBucketThresholds; // rcx
  unsigned __int8 ArchitecturalEfficiencyClass; // r10
  __int64 v39; // rdx
  unsigned int v40; // ecx
  unsigned int v41; // ecx
  int v42; // ecx
  __int64 v43; // rdx
  __int64 v44; // rdx
  __int64 v46; // rcx
  _QWORD *v47; // rax
  char *v48; // rdx
  __int64 v49; // rax
  __int64 v50; // rcx
  __int64 (__fastcall *v51)(__int64, __int64); // rdx
  unsigned __int64 (__fastcall *v52)(_DWORD *, __int64); // rcx
  unsigned __int64 v53; // rax
  int v54; // r9d
  __int64 v55; // rdx
  char *v56; // rdx
  __int64 v57; // rax
  __int64 v58; // rcx
  __int64 v59; // rdx
  int v60; // r9d
  __int64 v61; // rax
  __int64 (__fastcall *v62)(__int64, __int64); // rdx
  __int64 v63; // rcx
  unsigned __int64 v64; // rax
  int v65; // r9d
  signed __int64 v66; // rdx
  __int64 v67; // r13
  __int64 v68; // r8
  __int64 v69; // rdi
  __int64 v70; // rcx
  __int64 v71; // rax
  unsigned __int64 v72; // r10
  signed __int64 v73; // rax
  __int64 v74; // r13
  int v75; // r9d
  __int64 v76; // rdx
  __int64 v77; // r8
  __int64 v78; // rcx
  unsigned __int64 v79; // r8
  signed __int64 v80; // rdx
  __int64 v81; // rdi
  __int64 InternalData; // rcx
  __int64 Counter; // rax
  unsigned __int64 v84; // r10
  signed __int64 v85; // rax
  int v86; // r9d
  __int64 v87; // rdx
  __int64 v88; // r8
  __int64 v89; // rcx
  unsigned __int64 v90; // r8
  unsigned int v91; // ecx
  __int64 v92; // rcx
  signed __int32 v93[8]; // [rsp+0h] [rbp-68h] BYREF
  int v94; // [rsp+20h] [rbp-48h]
  int v95; // [rsp+24h] [rbp-44h]
  __int64 (__fastcall *v96)(__int64, __int64); // [rsp+28h] [rbp-40h] BYREF
  __int64 (__fastcall *v97)(__int64, __int64); // [rsp+30h] [rbp-38h] BYREF
  __int64 v98; // [rsp+38h] [rbp-30h]
  __int64 v99; // [rsp+40h] [rbp-28h]
  unsigned __int64 v100; // [rsp+48h] [rbp-20h]
  unsigned __int64 v101; // [rsp+50h] [rbp-18h]

  v4 = 0;
  a1->NestingLevel = 1;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( !a1->CycleAccumulationInitialized )
  {
    goto LABEL_17;
  }
  v10 = HalpPerformanceCounter;
  if ( *(_DWORD *)(HalpPerformanceCounter + 228) == 5 )
  {
    v11 = 10000000LL;
    if ( HalpTimerReferencePage )
    {
      if ( (*(_DWORD *)(HalpPerformanceCounter + 224) & 0x10000) != 0 )
      {
        v12 = *(_QWORD *)(HalpPerformanceCounter + 72)
            + *(_DWORD *)(HalpPerformanceCounter + 80) * KeGetPcr()->Prcb.Number;
      }
      else
      {
        v12 = *(_QWORD *)(HalpPerformanceCounter + 72);
      }
      v13 = *(__int64 (__fastcall **)(__int64, __int64))(HalpPerformanceCounter + 112);
      if ( v13 == HalpTscQueryCounterOrdered )
      {
        __asm { rdtscp }
        v14 = (unsigned __int64)v13 | ((_QWORD)HalpTscQueryCounterOrdered << 32);
      }
      else
      {
        v14 = guard_dispatch_icall_no_overrides(v12);
      }
      v7 = (((unsigned __int64)v14 * (unsigned __int128)*((unsigned __int64 *)HalpTimerReferencePage + 1)) >> 64)
         + SharedUserData.QpcBias;
      goto LABEL_9;
    }
    if ( *(_DWORD *)(HalpPerformanceCounter + 220) != 64 )
    {
      do
      {
        v98 = *(_QWORD *)(v10 + 208);
        do
        {
          v81 = *(_QWORD *)(v10 + 200);
          InternalData = HalpTimerGetInternalData(v10);
          if ( *(__int64 (**)(__int64))(v10 + 112) == HalpHpetQueryCounter )
          {
            Counter = HalpHpetQueryCounter(InternalData);
          }
          else
          {
            Counter = guard_dispatch_icall_no_overrides(InternalData);
          }
          v84 = Counter;
          _InterlockedOr(v93, 0);
          v85 = *(_QWORD *)(v10 + 200);
        }
        while ( v81 != v85 );
        v67 = v98;
      }
      while ( v98 != *(_QWORD *)(v10 + 208) );
      v86 = *(_DWORD *)(v10 + 220);
      if ( ((v81 ^ v84) & (1LL << ((unsigned __int8)v86 - 1))) != 0 )
      {
        if ( v86 == 64 )
        {
          v88 = -1LL;
        }
        else
        {
          v88 = (1LL << v86) - 1;
        }
        v89 = 0LL;
        if ( v86 != 64 )
        {
          v89 = 1LL << v86;
        }
        v90 = v81 & v88;
        v66 = v84 | v81 ^ v90;
        if ( v84 < v90 )
        {
          v66 += v89;
        }
        _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 200), v66, v85);
      }
      else
      {
        if ( v86 == 64 )
        {
          v87 = -1LL;
        }
        else
        {
          v87 = (1LL << v86) - 1;
        }
        v66 = v84 | v81 & ~v87;
      }
      goto LABEL_115;
    }
    v61 = HalpTimerGetInternalData(HalpPerformanceCounter);
    v62 = *(__int64 (__fastcall **)(__int64, __int64))(v10 + 112);
    v63 = v61;
    if ( v62 == HalpHvCounterQueryCounter )
    {
      if ( !HalpHvTimerApi )
      {
        v66 = __readmsr(0x40000020u);
LABEL_114:
        v67 = *(_QWORD *)(v10 + 208);
LABEL_115:
        v7 = HalpTimerScaleCounter(v66 + v67, *(_QWORD *)(v10 + 192), 10000000LL);
        goto LABEL_9;
      }
      if ( (unsigned __int64 (__fastcall *)(_DWORD *, __int64))HalpHvTimerApi == HvlGetReferenceTimeUsingTscPage )
      {
        v96 = 0LL;
        while ( 1 )
        {
          v64 = (unsigned __int64)HvlpReferenceTscPage;
          v65 = *(_DWORD *)HvlpReferenceTscPage;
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
            v64 = __rdtsc();
            LODWORD(v62) = HIDWORD(v64);
            v64 = (unsigned int)v64;
            v62 = (__int64 (__fastcall *)(__int64, __int64))(unsigned int)v62;
          }
          v62 = (__int64 (__fastcall *)(__int64, __int64))(*((_QWORD *)HvlpReferenceTscPage + 2)
                                                         + (((v64 | ((_QWORD)v62 << 32))
                                                           * (unsigned __int128)*((unsigned __int64 *)HvlpReferenceTscPage
                                                                                + 1)) >> 64));
          v96 = v62;
          if ( *(_DWORD *)HvlpReferenceTscPage == v65 )
          {
            goto LABEL_113;
          }
        }
        HvlpGetRegister64(589828, &v96);
LABEL_113:
        v66 = (signed __int64)v96;
        goto LABEL_114;
      }
      v63 = 0LL;
    }
    v66 = guard_dispatch_icall_no_overrides(v63);
    goto LABEL_114;
  }
  v11 = *(_QWORD *)(HalpPerformanceCounter + 192);
  if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
  {
    if ( (*(_DWORD *)(HalpPerformanceCounter + 224) & 0x10000) != 0 )
    {
      v50 = *(_QWORD *)(HalpPerformanceCounter + 72)
          + *(_DWORD *)(HalpPerformanceCounter + 80) * KeGetPcr()->Prcb.Number;
    }
    else
    {
      v50 = *(_QWORD *)(HalpPerformanceCounter + 72);
    }
    v51 = *(__int64 (__fastcall **)(__int64, __int64))(HalpPerformanceCounter + 112);
    if ( v51 == HalpHvCounterQueryCounter )
    {
      if ( !HalpHvTimerApi )
      {
        v55 = __readmsr(0x40000020u);
LABEL_79:
        v7 = v55 + *(_QWORD *)(v10 + 208);
        goto LABEL_9;
      }
      v52 = HvlGetReferenceTimeUsingTscPage;
      if ( (unsigned __int64 (__fastcall *)(_DWORD *, __int64))HalpHvTimerApi == HvlGetReferenceTimeUsingTscPage )
      {
        v97 = 0LL;
        v94 = 0;
        while ( 1 )
        {
          v53 = (unsigned __int64)HvlpReferenceTscPage;
          v54 = *(_DWORD *)HvlpReferenceTscPage;
          if ( !*(_DWORD *)HvlpReferenceTscPage )
          {
            break;
          }
          if ( SharedUserData.ProcessorFeatures[32] )
          {
            __asm { rdtscp }
            v94 = (int)v52;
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
            v53 = __rdtsc();
            LODWORD(v51) = HIDWORD(v53);
            v53 = (unsigned int)v53;
            v51 = (__int64 (__fastcall *)(__int64, __int64))(unsigned int)v51;
          }
          v51 = (__int64 (__fastcall *)(__int64, __int64))(*((_QWORD *)HvlpReferenceTscPage + 2)
                                                         + (((v53 | ((_QWORD)v51 << 32))
                                                           * (unsigned __int128)*((unsigned __int64 *)HvlpReferenceTscPage
                                                                                + 1)) >> 64));
          v97 = v51;
          LODWORD(v52) = *(_DWORD *)HvlpReferenceTscPage;
          if ( *(_DWORD *)HvlpReferenceTscPage == v54 )
          {
            goto LABEL_78;
          }
        }
        HvlpGetRegister64(589828, &v97);
LABEL_78:
        v55 = (__int64)v97;
        goto LABEL_79;
      }
      v50 = 0LL;
    }
    v55 = guard_dispatch_icall_no_overrides(v50);
    goto LABEL_79;
  }
  do
  {
    v98 = *(_QWORD *)(v10 + 208);
    do
    {
      v69 = *(_QWORD *)(v10 + 200);
      v70 = HalpTimerGetInternalData(v10);
      if ( *(__int64 (**)(__int64))(v10 + 112) == HalpHpetQueryCounter )
      {
        v71 = HalpHpetQueryCounter(v70);
      }
      else
      {
        v71 = guard_dispatch_icall_no_overrides(v70);
      }
      v72 = v71;
      _InterlockedOr(v93, 0);
      v73 = *(_QWORD *)(v10 + 200);
    }
    while ( v69 != v73 );
    v74 = v98;
  }
  while ( v98 != *(_QWORD *)(v10 + 208) );
  v75 = *(_DWORD *)(v10 + 220);
  if ( ((v69 ^ v72) & (1LL << ((unsigned __int8)v75 - 1))) != 0 )
  {
    if ( v75 == 64 )
    {
      v77 = -1LL;
    }
    else
    {
      v77 = (1LL << v75) - 1;
    }
    v78 = 0LL;
    if ( v75 != 64 )
    {
      v78 = 1LL << v75;
    }
    v79 = v69 & v77;
    v80 = v72 | v69 ^ v79;
    if ( v72 < v79 )
    {
      v80 += v78;
    }
    _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 200), v80, v73);
    v7 = v80 + v74;
  }
  else
  {
    if ( v75 == 64 )
    {
      v76 = -1LL;
    }
    else
    {
      v76 = (1LL << v75) - 1;
    }
    v7 = (v72 | v69 & ~v76) + v98;
  }
LABEL_9:
  if ( v10 != HalpOriginalPerformanceCounter && HalpOriginalPerformanceCounter )
  {
    v68 = *(_QWORD *)(HalpOriginalPerformanceCounter + 192);
    if ( *(_DWORD *)(HalpOriginalPerformanceCounter + 228) == 5 )
    {
      v68 = 10000000LL;
    }
    v7 = HalpTimerScaleCounter(v7, v11, v68);
  }
  QpcToTscIncrementShift = a1->QpcToTscIncrementShift;
  v16 = v7;
  QpcToTscIncrement = a1->QpcToTscIncrement;
  v101 = 0LL;
  if ( QpcToTscIncrementShift )
  {
    v16 = v7 << QpcToTscIncrementShift;
  }
  v101 = (v16 * (unsigned __int128)QpcToTscIncrement) >> 64;
  v9 = v101 - a1->StartCycles;
  v8 = v101;
  if ( KiTickAccumulationFromAccountingPeriods )
  {
    StartCyclesQpc = a1->StartCyclesQpc;
    if ( SharedUserData.QpcFrequency )
    {
      v99 = 0LL;
      v100 = 0LL;
      v19 = v7;
      if ( SharedUserData.QpcInterruptTimeIncrementShift )
      {
        v20 = (StartCyclesQpc << SharedUserData.QpcInterruptTimeIncrementShift)
            * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
        v19 = v7 << SharedUserData.QpcInterruptTimeIncrementShift;
      }
      else
      {
        v20 = StartCyclesQpc * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
      }
      v99 = *((_QWORD *)&v20 + 1);
      v100 = (v19 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64;
      v21 = ((unsigned __int64)((v100 * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount)
          - ((unsigned __int64)((*((unsigned __int64 *)&v20 + 1)
                               * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount);
      if ( v21 )
      {
        if ( (*(_DWORD *)(a2 + 116) & 0x400) != 0
          || ((v7 >> 4) & 0x1F) >= (unsigned int)__popcnt(*(unsigned int *)(a2 + 1100)) )
        {
          a1->KernelTime += v21;
          *(_DWORD *)(a2 + 652) += v21;
        }
        else
        {
          a1->UserTime += v21;
          *(_DWORD *)(a2 + 732) += v21;
        }
        if ( (_KTHREAD *)a2 != a1->IdleThread )
        {
          v56 = (char *)(a2 + 195);
          if ( *(char *)(a2 + 195) < 16 )
          {
            if ( *(_QWORD *)(a2 + 104) )
            {
              v57 = *(_QWORD *)(a2 + 104);
              if ( v57 )
              {
                v58 = v57 + a1->ScbOffset;
                if ( *v56 < 16 && (*(_DWORD *)(a2 + 120) & 0x200) == 0 )
                {
                  v59 = v57 + a1->ScbOffset;
                  while ( (*(_BYTE *)(v59 + 112) & 2) == 0 )
                  {
                    v59 = *(_QWORD *)(v59 + 416);
                    if ( !v59 )
                    {
                      do
                      {
                        v60 = *(_DWORD *)(v58 + 124);
                        if ( v60 )
                        {
                          break;
                        }
                        v58 = *(_QWORD *)(v58 + 416);
                      }
                      while ( v58 );
                      if ( v60 )
                      {
                        break;
                      }
                      goto LABEL_95;
                    }
                  }
LABEL_97:
                  a1->AvailableTime += v21;
                  goto LABEL_17;
                }
LABEL_95:
                v56 = (char *)(a2 + 195);
              }
            }
          }
          if ( *v56 >= 8 )
          {
            goto LABEL_17;
          }
          goto LABEL_97;
        }
      }
    }
  }
LABEL_17:
  a1->StartCyclesQpc = v7;
  a1->StartCycles = v8;
  v22 = v9 + *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a2 + 72) = v22;
  if ( (_KTHREAD *)a2 != a1->IdleThread )
  {
    v23 = ((v9 * a1->CpuCycleScalingFactor) >> 16) + *(unsigned int *)(a2 + 80);
    if ( v23 > 0xFFFFFFFF )
    {
      LODWORD(v23) = -1;
    }
    *(_DWORD *)(a2 + 80) = v23;
  }
  v24 = *(_BYTE *)(a2 + 2);
  if ( (v24 & 0xBE) != 0 )
  {
    if ( v24 < 0 )
    {
      ExSaPageArray = a1->ExSaPageArray;
      v26 = (*(_DWORD *)(*(_QWORD *)(a2 + 544) + 400LL) >> 13) & 0x3FFFF;
      _BitScanReverse(&v27, v26);
      v28 = (*(_DWORD *)(*(_QWORD *)(a2 + 544) + 400LL) >> 4) & 0x1FF;
      v29 = 1 << v27;
      v30 = v27 - 2;
      v95 = v30;
      v31 = *(_QWORD *)(ExSaPageArray[v30] + 8LL * (v26 ^ v29) + 8);
      *(_QWORD *)(v31 + 8 * v28) += v9;
      v24 &= ~0x80u;
    }
    if ( (v24 & 0x10) != 0 )
    {
      v48 = (char *)a1 + 8 * *(unsigned __int8 *)(a2 + 124);
      *((_QWORD *)v48 + 4305) += v9;
      v24 &= ~0x10u;
    }
    if ( (v24 & 0x20) != 0 )
    {
      v32 = *(_QWORD *)(a2 + 1672);
      if ( v32 )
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
        v36 = 0;
        FrequencyBucketThresholds = a1->PowerState.FrequencyBucketThresholds;
        do
        {
          if ( LatestFrequencyPercent <= *FrequencyBucketThresholds )
          {
            break;
          }
          ++v36;
          ++FrequencyBucketThresholds;
        }
        while ( v36 < 3 );
        ArchitecturalEfficiencyClass = a1->PowerState.ArchitecturalEfficiencyClass;
        v39 = ArchitecturalEfficiencyClass != 0 ? 8 : 0;
        *(_QWORD *)(v39 + v32 + 16LL * v36) += v9;
        v40 = *(_DWORD *)(v32 + 192);
        if ( KiTimelineBitmapTime > v40 )
        {
          LODWORD(v98) = KiTimelineBitmapTime;
          if ( KiTimelineBitmapTime - v40 >= 0x20 )
          {
            HIDWORD(v98) = 1;
          }
          else
          {
            HIDWORD(v98) = (*(_DWORD *)(v32 + 196) << (KiTimelineBitmapTime - v40)) | 1;
          }
          *(_QWORD *)(v32 + 192) = v98;
        }
        else
        {
          v41 = v40 - KiTimelineBitmapTime;
          if ( v41 < 0x20 )
          {
            *(_DWORD *)(v32 + 196) |= 1 << v41;
          }
        }
        if ( !KiEfficiencyClassSystem )
        {
          v42 = *(unsigned __int8 *)(a2 + 516);
          if ( ((v42 - 2) & 0xFFFFFFFB) == 0 || (_BYTE)v42 == 5 )
          {
            *(_QWORD *)(v32 + 16LL * v36 + 8) += v9;
          }
        }
        if ( *(_QWORD *)(a2 + 1616) )
        {
          v43 = ArchitecturalEfficiencyClass != 0 ? 8 : 0;
          *(_QWORD *)(v43 + v32 + 16 * (v36 + 8LL)) += v9;
          v44 = 64LL;
          if ( ArchitecturalEfficiencyClass )
          {
            v44 = 72LL;
          }
          _InterlockedAdd64(
            (volatile signed __int64 *)(v44 + *(_QWORD *)(*(_QWORD *)(a2 + 1616) + 1672LL) + 16LL * v36),
            v9);
        }
      }
      v24 &= ~0x20u;
    }
    if ( (v24 & 0x40) != 0 )
    {
      v49 = *(_QWORD *)(a2 + 968);
      if ( v49 )
      {
        *(_BYTE *)(v49 + 64) = 0;
      }
    }
    if ( KiHgsPlusEnabled )
    {
      KiUpdateThreadHgsFeedback(a1, a2, v9, a4);
    }
    if ( a1->CyclesByThreadType && *(_UNKNOWN **)(a2 + 544) != &KiInitialProcess && *(unsigned __int8 *)(a2 + 516) < 7u )
    {
      v91 = *(_DWORD *)(a2 + 80);
      if ( v91 <= *(_DWORD *)(a2 + 84) )
      {
        v91 = *(_DWORD *)(a2 + 84);
      }
      LOBYTE(v4) = v91 >= KiDynamicHeteroCpuPolicyExpectedCycles;
      v92 = *(unsigned __int8 *)(a2 + 517)
          + KiHgsPlusConfiguration * (v4 + 2 * (unsigned int)*(unsigned __int8 *)(a2 + 516));
      a1->CyclesByThreadType[v92] += v9;
    }
    if ( (v24 & 0xBE) != 0 )
    {
      v46 = *(_QWORD *)(a2 + 104);
      if ( v46 )
      {
        v47 = (_QWORD *)(v46 + a1->ScbOffset);
        do
        {
          *v47 += v9;
          v47 = (_QWORD *)v47[52];
        }
        while ( v47 );
      }
      if ( (*(_BYTE *)(a2 + 2) & 8) != 0
        && *(_UNKNOWN **)(a2 + 544) != &KiInitialProcess
        && (*(_QWORD *)(*(_QWORD *)(a2 + 576) + 8LL * a1->SchedulerSubNode->Affinity.Group + 8) & a1->SchedulerSubNode->Affinity.Mask) != a1->SchedulerSubNode->Affinity.Mask )
      {
        a1->AffinitizedCycles += v9;
      }
      if ( *(_QWORD *)(a2 + 360) )
      {
        KiEndCounterAccumulation(a2);
      }
    }
  }
  if ( a3 )
  {
    *a3 = v8;
  }
  return v22;
}
