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
  unsigned __int64 v55; // rdx
  char *v56; // rdx
  __int64 v57; // rax
  __int64 v58; // rcx
  __int64 v59; // rdx
  int v60; // r9d
  __int64 v61; // rax
  __int64 (__fastcall *v62)(__int64, __int64); // rdx
  unsigned __int64 v63; // rax
  int v64; // r9d
  signed __int64 v65; // rdx
  __int64 v66; // r13
  __int64 v67; // r8
  __int64 v68; // rdi
  __int64 v69; // rcx
  __int64 v70; // rax
  unsigned __int64 v71; // r10
  signed __int64 v72; // rax
  __int64 v73; // r13
  int v74; // r9d
  __int64 v75; // rdx
  __int64 v76; // r8
  __int64 v77; // rcx
  unsigned __int64 v78; // r8
  signed __int64 v79; // rdx
  __int64 v80; // rdi
  __int64 InternalData; // rcx
  __int64 Counter; // rax
  unsigned __int64 v83; // r10
  signed __int64 v84; // rax
  int v85; // r9d
  __int64 v86; // rdx
  __int64 v87; // r8
  __int64 v88; // rcx
  unsigned __int64 v89; // r8
  __int64 v90; // rax
  __int64 v91; // rax
  unsigned int v92; // ecx
  __int64 v93; // rcx
  signed __int32 v94[8]; // [rsp+0h] [rbp-68h] BYREF
  int v95; // [rsp+20h] [rbp-48h]
  int v96; // [rsp+24h] [rbp-44h]
  __int64 (__fastcall *v97)(__int64, __int64); // [rsp+28h] [rbp-40h] BYREF
  __int64 (__fastcall *v98)(__int64, __int64); // [rsp+30h] [rbp-38h] BYREF
  __int64 v99; // [rsp+38h] [rbp-30h]
  __int64 v100; // [rsp+40h] [rbp-28h]
  unsigned __int64 v101; // [rsp+48h] [rbp-20h]
  unsigned __int64 v102; // [rsp+50h] [rbp-18h]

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
        v14 = guard_dispatch_icall_no_overrides(v12, HalpTscQueryCounterOrdered, a3, 10000000LL);
      }
      v7 = (((unsigned __int64)v14 * (unsigned __int128)*((unsigned __int64 *)HalpTimerReferencePage + 1)) >> 64)
         + SharedUserData.QpcBias;
      goto LABEL_9;
    }
    if ( *(_DWORD *)(HalpPerformanceCounter + 220) != 64 )
    {
      do
      {
        v99 = *(_QWORD *)(v10 + 208);
        do
        {
          v80 = *(_QWORD *)(v10 + 200);
          InternalData = HalpTimerGetInternalData(v10);
          if ( *(__int64 (**)(__int64))(v10 + 112) == HalpHpetQueryCounter )
          {
            Counter = HalpHpetQueryCounter(InternalData);
          }
          else
          {
            Counter = guard_dispatch_icall_no_overrides(InternalData);
          }
          v83 = Counter;
          _InterlockedOr(v94, 0);
          v84 = *(_QWORD *)(v10 + 200);
        }
        while ( v80 != v84 );
        v66 = v99;
      }
      while ( v99 != *(_QWORD *)(v10 + 208) );
      v85 = *(_DWORD *)(v10 + 220);
      if ( ((v80 ^ v83) & (1LL << ((unsigned __int8)v85 - 1))) != 0 )
      {
        if ( v85 == 64 )
        {
          v87 = -1LL;
        }
        else
        {
          v87 = (1LL << v85) - 1;
        }
        v88 = 0LL;
        if ( v85 != 64 )
        {
          v88 = 1LL << v85;
        }
        v89 = v80 & v87;
        v65 = v83 | v80 ^ v89;
        if ( v83 < v89 )
        {
          v65 += v88;
        }
        _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 200), v65, v84);
      }
      else
      {
        if ( v85 == 64 )
        {
          v86 = -1LL;
        }
        else
        {
          v86 = (1LL << v85) - 1;
        }
        v65 = v83 | v80 & ~v86;
      }
      goto LABEL_115;
    }
    v61 = HalpTimerGetInternalData(HalpPerformanceCounter);
    v62 = *(__int64 (__fastcall **)(__int64, __int64))(v10 + 112);
    if ( v62 == HalpHvCounterQueryCounter )
    {
      if ( !HalpHvTimerApi )
      {
        v65 = __readmsr(0x40000020u);
LABEL_114:
        v66 = *(_QWORD *)(v10 + 208);
LABEL_115:
        v7 = HalpTimerScaleCounter(v65 + v66, *(_QWORD *)(v10 + 192), 10000000LL);
        goto LABEL_9;
      }
      if ( (unsigned __int64 (__fastcall *)(_DWORD *, __int64))HalpHvTimerApi == HvlGetReferenceTimeUsingTscPage )
      {
        v97 = 0LL;
        while ( 1 )
        {
          v63 = (unsigned __int64)HvlpReferenceTscPage;
          v64 = *(_DWORD *)HvlpReferenceTscPage;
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
            v63 = __rdtsc();
            LODWORD(v62) = HIDWORD(v63);
            v63 = (unsigned int)v63;
            v62 = (__int64 (__fastcall *)(__int64, __int64))(unsigned int)v62;
          }
          v62 = (__int64 (__fastcall *)(__int64, __int64))(*((_QWORD *)HvlpReferenceTscPage + 2)
                                                         + (((v63 | ((_QWORD)v62 << 32))
                                                           * (unsigned __int128)*((unsigned __int64 *)HvlpReferenceTscPage
                                                                                + 1)) >> 64));
          v97 = v62;
          if ( *(_DWORD *)HvlpReferenceTscPage == v64 )
          {
            goto LABEL_113;
          }
        }
        HvlpGetRegister64(589828, &v97);
LABEL_113:
        v65 = (signed __int64)v97;
        goto LABEL_114;
      }
      v91 = guard_dispatch_icall_no_overrides(0LL);
    }
    else
    {
      v91 = guard_dispatch_icall_no_overrides(v61);
    }
    v65 = v91;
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
        v98 = 0LL;
        v95 = 0;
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
            v95 = (int)v52;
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
          v98 = v51;
          LODWORD(v52) = *(_DWORD *)HvlpReferenceTscPage;
          if ( *(_DWORD *)HvlpReferenceTscPage == v54 )
          {
            goto LABEL_78;
          }
        }
        HvlpGetRegister64(589828, &v98);
LABEL_78:
        v55 = (unsigned __int64)v98;
        goto LABEL_79;
      }
      v90 = guard_dispatch_icall_no_overrides(0LL, v51, a3, 10000000LL);
    }
    else
    {
      v90 = guard_dispatch_icall_no_overrides(v50, v51, a3, 10000000LL);
    }
    v55 = v90;
    goto LABEL_79;
  }
  do
  {
    v99 = *(_QWORD *)(v10 + 208);
    do
    {
      v68 = *(_QWORD *)(v10 + 200);
      v69 = HalpTimerGetInternalData(v10);
      if ( *(__int64 (**)(__int64))(v10 + 112) == HalpHpetQueryCounter )
      {
        v70 = HalpHpetQueryCounter(v69);
      }
      else
      {
        v70 = guard_dispatch_icall_no_overrides(v69);
      }
      v71 = v70;
      _InterlockedOr(v94, 0);
      v72 = *(_QWORD *)(v10 + 200);
    }
    while ( v68 != v72 );
    v73 = v99;
  }
  while ( v99 != *(_QWORD *)(v10 + 208) );
  v74 = *(_DWORD *)(v10 + 220);
  if ( ((v68 ^ v71) & (1LL << ((unsigned __int8)v74 - 1))) != 0 )
  {
    if ( v74 == 64 )
    {
      v76 = -1LL;
    }
    else
    {
      v76 = (1LL << v74) - 1;
    }
    v77 = 0LL;
    if ( v74 != 64 )
    {
      v77 = 1LL << v74;
    }
    v78 = v68 & v76;
    v79 = v71 | v68 ^ v78;
    if ( v71 < v78 )
    {
      v79 += v77;
    }
    _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 200), v79, v72);
    v7 = v79 + v73;
  }
  else
  {
    if ( v74 == 64 )
    {
      v75 = -1LL;
    }
    else
    {
      v75 = (1LL << v74) - 1;
    }
    v7 = (v71 | v68 & ~v75) + v99;
  }
LABEL_9:
  if ( v10 != HalpOriginalPerformanceCounter && HalpOriginalPerformanceCounter )
  {
    v67 = *(_QWORD *)(HalpOriginalPerformanceCounter + 192);
    if ( *(_DWORD *)(HalpOriginalPerformanceCounter + 228) == 5 )
    {
      v67 = 10000000LL;
    }
    v7 = HalpTimerScaleCounter(v7, v11, v67);
  }
  QpcToTscIncrementShift = a1->QpcToTscIncrementShift;
  v16 = v7;
  QpcToTscIncrement = a1->QpcToTscIncrement;
  v102 = 0LL;
  if ( QpcToTscIncrementShift )
  {
    v16 = v7 << QpcToTscIncrementShift;
  }
  v102 = (v16 * (unsigned __int128)QpcToTscIncrement) >> 64;
  v9 = v102 - a1->StartCycles;
  v8 = v102;
  if ( KiTickAccumulationFromAccountingPeriods )
  {
    StartCyclesQpc = a1->StartCyclesQpc;
    if ( SharedUserData.QpcFrequency )
    {
      v100 = 0LL;
      v101 = 0LL;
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
      v100 = *((_QWORD *)&v20 + 1);
      v101 = (v19 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64;
      v21 = ((unsigned __int64)((v101 * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount)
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
      v96 = v30;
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
          LODWORD(v99) = KiTimelineBitmapTime;
          if ( KiTimelineBitmapTime - v40 >= 0x20 )
          {
            HIDWORD(v99) = 1;
          }
          else
          {
            HIDWORD(v99) = (*(_DWORD *)(v32 + 196) << (KiTimelineBitmapTime - v40)) | 1;
          }
          *(_QWORD *)(v32 + 192) = v99;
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
      v92 = *(_DWORD *)(a2 + 80);
      if ( v92 <= *(_DWORD *)(a2 + 84) )
      {
        v92 = *(_DWORD *)(a2 + 84);
      }
      LOBYTE(v4) = v92 >= KiDynamicHeteroCpuPolicyExpectedCycles;
      v93 = *(unsigned __int8 *)(a2 + 517)
          + KiHgsPlusConfiguration * (v4 + 2 * (unsigned int)*(unsigned __int8 *)(a2 + 516));
      a1->CyclesByThreadType[v93] += v9;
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
