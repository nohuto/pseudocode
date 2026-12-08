/*
 * XREFs of KiStartThreadCycleAccumulationContextSwap
 * Callers:
 *     SwapContext
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpDisableInterrupts
 *     HalpHpetQueryCounter
 *     HalpInterruptSendIpi
 *     HalpTimerGetInternalData
 *     HalpTimerScaleCounter
 *     HvlpGetRegister64
 *     KiInsertDeferredPreemptionApc
 *     KiRemoveSystemWorkPriorityKick
 */

void __fastcall KiStartThreadCycleAccumulationContextSwap(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rdi
  __int64 v5; // rbx
  unsigned __int64 v6; // r12
  __int64 v7; // r11
  __int64 v8; // r15
  __int64 v9; // r13
  unsigned __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(__int64, __int64); // rax
  __int64 v13; // rdx
  char v14; // cl
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // r8
  unsigned __int128 v19; // rax
  int v20; // edx
  char v21; // r9
  __int64 v22; // rax
  __int64 v23; // r8
  unsigned int v24; // r8d
  __int64 v25; // rcx
  unsigned __int16 *v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // r8
  __int64 v30; // r9
  unsigned int *v31; // r10
  __int64 v32; // rbx
  _QWORD *v33; // r11
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  int v36; // eax
  __int64 v37; // rax
  __int64 v38; // rcx
  struct _KPRCB *v39; // rcx
  signed __int32 *v40; // r8
  __int64 v41; // rcx
  __int64 (__fastcall *v42)(__int64, __int64); // rdx
  unsigned __int64 v43; // rax
  int v44; // r9d
  __int64 v45; // rdx
  signed __int32 v46; // eax
  signed __int32 v47; // ett
  bool v48; // al
  __int64 v49; // r8
  int v50; // edx
  bool v51; // r9
  signed __int32 v52; // eax
  signed __int32 v53; // ett
  __int64 v54; // rax
  __int64 (__fastcall *v55)(__int64, __int64); // rdx
  __int64 v56; // rcx
  unsigned __int64 v57; // rax
  int v58; // r9d
  signed __int64 v59; // rdx
  __int64 v60; // r12
  __int64 v61; // r8
  __int64 v62; // rdi
  __int64 InternalData; // rcx
  __int64 Counter; // rax
  unsigned __int64 v65; // r10
  signed __int64 v66; // rax
  __int64 v67; // r12
  int v68; // r9d
  __int64 v69; // rdx
  __int64 v70; // r8
  __int64 v71; // rcx
  unsigned __int64 v72; // r8
  signed __int64 v73; // rdx
  __int64 v74; // rdi
  __int64 v75; // rcx
  __int64 v76; // rax
  unsigned __int64 v77; // r10
  signed __int64 v78; // rax
  int v79; // r9d
  __int64 v80; // rdx
  __int64 v81; // r8
  __int64 v82; // rcx
  unsigned __int64 v83; // r8
  signed __int32 v84[8]; // [rsp+0h] [rbp-68h] BYREF
  __int64 (__fastcall *v85)(__int64, __int64); // [rsp+20h] [rbp-48h] BYREF
  __int64 v86; // [rsp+28h] [rbp-40h]
  unsigned __int64 v87; // [rsp+30h] [rbp-38h]
  __int64 v88; // [rsp+38h] [rbp-30h]
  __int64 v89; // [rsp+40h] [rbp-28h]
  int v90; // [rsp+48h] [rbp-20h] BYREF
  __int128 v91; // [rsp+4Ch] [rbp-1Ch]
  __int64 (__fastcall *v92)(__int64, __int64); // [rsp+C8h] [rbp+60h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 1LL;
  if ( !*(_BYTE *)(a1 + 34524) )
  {
    goto LABEL_18;
  }
  v9 = HalpPerformanceCounter;
  if ( *(_DWORD *)(HalpPerformanceCounter + 228) != 5 )
  {
    v10 = *(_QWORD *)(HalpPerformanceCounter + 192);
    if ( *(_DWORD *)(HalpPerformanceCounter + 220) != 64 )
    {
      do
      {
        v88 = *(_QWORD *)(v9 + 208);
        do
        {
          v62 = *(_QWORD *)(v9 + 200);
          InternalData = HalpTimerGetInternalData(v9);
          if ( *(__int64 (**)())(v9 + 112) == HalpHpetQueryCounter )
          {
            Counter = HalpHpetQueryCounter();
          }
          else
          {
            Counter = guard_dispatch_icall_no_overrides(InternalData);
          }
          v65 = Counter;
          _InterlockedOr(v84, 0);
          v66 = *(_QWORD *)(v9 + 200);
        }
        while ( v62 != v66 );
        v67 = v88;
      }
      while ( v88 != *(_QWORD *)(v9 + 208) );
      v68 = *(_DWORD *)(v9 + 220);
      if ( ((v62 ^ v65) & (1LL << ((unsigned __int8)v68 - 1))) != 0 )
      {
        if ( v68 == 64 )
        {
          v70 = -1LL;
        }
        else
        {
          v70 = (1LL << v68) - 1;
        }
        v71 = 0LL;
        if ( v68 != 64 )
        {
          v71 = 1LL << v68;
        }
        v72 = v62 & v70;
        v73 = v65 | v62 ^ v72;
        if ( v65 < v72 )
        {
          v73 += v71;
        }
        _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 200), v73, v66);
        v4 = v67 + v73;
      }
      else
      {
        if ( v68 == 64 )
        {
          v69 = -1LL;
        }
        else
        {
          v69 = (1LL << v68) - 1;
        }
        v4 = v88 + (v65 | v62 & ~v69);
      }
      goto LABEL_9;
    }
    if ( (*(_DWORD *)(HalpPerformanceCounter + 224) & 0x10000) != 0 )
    {
      v41 = *(_QWORD *)(HalpPerformanceCounter + 72)
          + *(_DWORD *)(HalpPerformanceCounter + 80) * KeGetPcr()->Prcb.Number;
    }
    else
    {
      v41 = *(_QWORD *)(HalpPerformanceCounter + 72);
    }
    v42 = *(__int64 (__fastcall **)(__int64, __int64))(HalpPerformanceCounter + 112);
    if ( v42 == HalpHvCounterQueryCounter )
    {
      if ( !HalpHvTimerApi )
      {
        v45 = __readmsr(0x40000020u);
LABEL_71:
        v4 = *(_QWORD *)(v9 + 208) + v45;
        goto LABEL_9;
      }
      if ( (unsigned __int64 (__fastcall *)(_DWORD *, __int64))HalpHvTimerApi == HvlGetReferenceTimeUsingTscPage )
      {
        v85 = 0LL;
        while ( 1 )
        {
          v43 = (unsigned __int64)HvlpReferenceTscPage;
          v44 = *(_DWORD *)HvlpReferenceTscPage;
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
            v43 = __rdtsc();
            LODWORD(v42) = HIDWORD(v43);
            v43 = (unsigned int)v43;
            v42 = (__int64 (__fastcall *)(__int64, __int64))(unsigned int)v42;
          }
          v42 = (__int64 (__fastcall *)(__int64, __int64))(*((_QWORD *)HvlpReferenceTscPage + 2)
                                                         + (((v43 | ((_QWORD)v42 << 32))
                                                           * (unsigned __int128)*((unsigned __int64 *)HvlpReferenceTscPage
                                                                                + 1)) >> 64));
          v85 = v42;
          if ( *(_DWORD *)HvlpReferenceTscPage == v44 )
          {
            goto LABEL_70;
          }
        }
        HvlpGetRegister64(589828, &v85);
LABEL_70:
        v45 = (__int64)v85;
        goto LABEL_71;
      }
      v41 = 0LL;
    }
    v45 = guard_dispatch_icall_no_overrides(v41);
    goto LABEL_71;
  }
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
      v13 = guard_dispatch_icall_no_overrides(v11);
    }
    v4 = (((unsigned __int64)v13 * (unsigned __int128)*((unsigned __int64 *)HalpTimerReferencePage + 1)) >> 64)
       + SharedUserData.QpcBias;
    goto LABEL_9;
  }
  if ( *(_DWORD *)(HalpPerformanceCounter + 220) != 64 )
  {
    do
    {
      v88 = *(_QWORD *)(v9 + 208);
      do
      {
        v74 = *(_QWORD *)(v9 + 200);
        v75 = HalpTimerGetInternalData(v9);
        if ( *(__int64 (**)())(v9 + 112) == HalpHpetQueryCounter )
        {
          v76 = HalpHpetQueryCounter();
        }
        else
        {
          v76 = guard_dispatch_icall_no_overrides(v75);
        }
        v77 = v76;
        _InterlockedOr(v84, 0);
        v78 = *(_QWORD *)(v9 + 200);
      }
      while ( v74 != v78 );
      v60 = v88;
    }
    while ( v88 != *(_QWORD *)(v9 + 208) );
    v79 = *(_DWORD *)(v9 + 220);
    if ( ((v74 ^ v77) & (1LL << ((unsigned __int8)v79 - 1))) != 0 )
    {
      if ( v79 == 64 )
      {
        v81 = -1LL;
      }
      else
      {
        v81 = (1LL << v79) - 1;
      }
      v82 = 0LL;
      if ( v79 != 64 )
      {
        v82 = 1LL << v79;
      }
      v83 = v74 & v81;
      v59 = v77 | v74 ^ v83;
      if ( v77 < v83 )
      {
        v59 += v82;
      }
      _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 200), v59, v78);
    }
    else
    {
      if ( v79 == 64 )
      {
        v80 = -1LL;
      }
      else
      {
        v80 = (1LL << v79) - 1;
      }
      v59 = v77 | v74 & ~v80;
    }
    goto LABEL_100;
  }
  v54 = HalpTimerGetInternalData(HalpPerformanceCounter);
  v55 = *(__int64 (__fastcall **)(__int64, __int64))(v9 + 112);
  v56 = v54;
  if ( v55 != HalpHvCounterQueryCounter )
  {
LABEL_158:
    v59 = guard_dispatch_icall_no_overrides(v56);
    goto LABEL_99;
  }
  if ( HalpHvTimerApi )
  {
    if ( (unsigned __int64 (__fastcall *)(_DWORD *, __int64))HalpHvTimerApi == HvlGetReferenceTimeUsingTscPage )
    {
      v92 = 0LL;
      while ( 1 )
      {
        v57 = (unsigned __int64)HvlpReferenceTscPage;
        v58 = *(_DWORD *)HvlpReferenceTscPage;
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
          v57 = __rdtsc();
          LODWORD(v55) = HIDWORD(v57);
          v57 = (unsigned int)v57;
          v55 = (__int64 (__fastcall *)(__int64, __int64))(unsigned int)v55;
        }
        v55 = (__int64 (__fastcall *)(__int64, __int64))(*((_QWORD *)HvlpReferenceTscPage + 2)
                                                       + (((v57 | ((_QWORD)v55 << 32))
                                                         * (unsigned __int128)*((unsigned __int64 *)HvlpReferenceTscPage
                                                                              + 1)) >> 64));
        v92 = v55;
        if ( *(_DWORD *)HvlpReferenceTscPage == v58 )
        {
          goto LABEL_98;
        }
      }
      HvlpGetRegister64(589828, &v92);
LABEL_98:
      v59 = (signed __int64)v92;
      goto LABEL_99;
    }
    v56 = 0LL;
    goto LABEL_158;
  }
  v59 = __readmsr(0x40000020u);
LABEL_99:
  v60 = *(_QWORD *)(v9 + 208);
LABEL_100:
  v4 = HalpTimerScaleCounter(v60 + v59, *(_QWORD *)(v9 + 192), 10000000LL);
LABEL_9:
  if ( v9 != HalpOriginalPerformanceCounter && HalpOriginalPerformanceCounter )
  {
    v61 = *(_QWORD *)(HalpOriginalPerformanceCounter + 192);
    if ( *(_DWORD *)(HalpOriginalPerformanceCounter + 228) == 5 )
    {
      v61 = 10000000LL;
    }
    v4 = HalpTimerScaleCounter(v4, v10, v61);
  }
  v14 = *(_BYTE *)(a1 + 172);
  v15 = *(_QWORD *)(a1 + 176);
  v16 = v4;
  v89 = 0LL;
  if ( v14 )
  {
    v16 = v4 << v14;
  }
  v5 = (v16 * (unsigned __int128)v15) >> 64;
  v89 = v5;
  v17 = *(_QWORD *)(a1 + 34552);
  v7 = v5 - *(_QWORD *)(a1 + 34432);
  v6 = v4 - v17;
  if ( KiTickAccumulationFromAccountingPeriods && SharedUserData.QpcFrequency )
  {
    v86 = 0LL;
    v87 = 0LL;
    v18 = v4;
    if ( SharedUserData.QpcInterruptTimeIncrementShift )
    {
      v19 = (v17 << SharedUserData.QpcInterruptTimeIncrementShift)
          * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
      v18 = v4 << SharedUserData.QpcInterruptTimeIncrementShift;
    }
    else
    {
      v19 = v17 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
    }
    v86 = *((_QWORD *)&v19 + 1);
    v87 = (v18 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64;
    v20 = ((unsigned __int64)((v87 * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount)
        - ((unsigned __int64)((*((unsigned __int64 *)&v19 + 1)
                             * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount);
    if ( v20 )
    {
      *(_DWORD *)(a1 + 34372) += v20;
      *(_DWORD *)(a1 + 34384) += v20;
    }
  }
LABEL_18:
  *(_QWORD *)(a1 + 34560) += v6;
  *(_QWORD *)(a1 + 34680) += v7;
  *(_QWORD *)(a1 + 34552) = v4;
  *(_QWORD *)(a1 + 34432) = v5;
  v21 = *(_BYTE *)(a2 + 2);
  if ( (v21 & 0xB6) != 0 )
  {
    if ( (v21 & 0x20) != 0 )
    {
      v22 = *(_QWORD *)(a1 + 35248);
      v23 = *(_QWORD *)(a1 + 35256);
      if ( v22 && v23 )
      {
        if ( *(_BYTE *)(v23 + 112) )
        {
          v24 = *(_DWORD *)(v23 + 132);
        }
        else
        {
          v24 = *(_DWORD *)(v23 + 80);
          if ( v24 >= *(_DWORD *)(v22 + 528) )
          {
            v24 = *(_DWORD *)(v22 + 528);
          }
        }
      }
      else
      {
        v24 = 100;
      }
      v25 = 0LL;
      v26 = (unsigned __int16 *)(a1 + 35434);
      do
      {
        if ( v24 <= *v26 )
        {
          break;
        }
        v25 = (unsigned int)(v25 + 1);
        ++v26;
      }
      while ( (unsigned int)v25 < 3 );
      v27 = (*(_BYTE *)(a1 + 35336) != 0) + 2 * v25 + 4336;
      *(_QWORD *)(a1 + 8 * v27) += v7;
    }
    if ( (v21 & 0x40) != 0 )
    {
      v28 = *(_QWORD *)(a2 + 968);
      if ( v28 )
      {
        *(_BYTE *)(v28 + 64) = 1;
      }
    }
    *(_BYTE *)(a1 + 32) = 0;
    v29 = *(_QWORD *)(a2 + 360);
    if ( v29 )
    {
      v30 = *(_QWORD *)(v29 + 32);
      if ( v30 && KiHwCountersCount )
      {
        v31 = KiHwCounters;
        v32 = (unsigned int)KiHwCountersCount;
        v33 = (_QWORD *)(v29 + 48);
        do
        {
          if ( (v30 & v8) != 0 )
          {
            *v33 = __readpmc(*v31);
          }
          v8 *= 2LL;
          v33 += 3;
          ++v31;
          --v32;
        }
        while ( v32 );
      }
      if ( (*(_DWORD *)(v29 + 16) & 1) != 0 )
      {
        ++*(_DWORD *)(v29 + 20);
        *(_QWORD *)v29 |= 1LL << *(_BYTE *)(a2 + 643);
      }
    }
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v46 = *SchedulerAssist;
      do
      {
        v47 = v46;
        v46 = _InterlockedCompareExchange(SchedulerAssist, v46 & 0xFFDFFFFF, v46);
      }
      while ( v47 != v46 );
      if ( (v46 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
    if ( (*(_BYTE *)(a2 + 2) & 4) == 0 )
    {
      goto LABEL_44;
    }
    v36 = *(_DWORD *)(a2 + 120);
    if ( (v36 & 0x800) == 0 )
    {
      if ( (v36 & 0x400) != 0 || *(char *)(a2 + 195) >= 16 || (v36 & 0x200) != 0 || (v37 = *(_QWORD *)(a2 + 104)) == 0 )
      {
LABEL_44:
        if ( KiHgsPlusEnabled )
        {
          *(_QWORD *)(a2 + 1080) = 0LL;
          *(_QWORD *)(a2 + 1072) = __rdtsc();
        }
        goto LABEL_46;
      }
      v38 = v37 + *(unsigned int *)(a1 + 216);
      while ( (*(_BYTE *)(v38 + 112) & 2) == 0 )
      {
        v38 = *(_QWORD *)(v38 + 416);
        if ( !v38 )
        {
          goto LABEL_44;
        }
      }
    }
    KiInsertDeferredPreemptionApc(a1, (struct _KTHREAD *)a2, 1);
    goto LABEL_44;
  }
  --*(_BYTE *)(a1 + 32);
  v39 = KeGetCurrentPrcb();
  v40 = (signed __int32 *)v39->SchedulerAssist;
  if ( v40 )
  {
    _m_prefetchw(v40);
    v52 = *v40;
    do
    {
      v53 = v52;
      v52 = _InterlockedCompareExchange(v40, v52 & 0xFFDFFFFF, v52);
    }
    while ( v53 != v52 );
    if ( (v52 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)v39);
    }
  }
  _enable();
LABEL_46:
  if ( *(_BYTE *)(a1 + 6) )
  {
    *(_BYTE *)(a1 + 6) = 0;
    if ( a2 != *(_QWORD *)(a1 + 24) )
    {
      v91 = 0LL;
      if ( KiAmdTprLowerInterruptDelayDynamicWorkaround )
      {
        v48 = HalpDisableInterrupts();
        v50 = *(_DWORD *)(v49 + 168);
        v51 = v48;
        *(_DWORD *)(v49 + 168) = v50 | 4;
        if ( !v50 )
        {
          __writemsr(0xC0010015, __readmsr(0xC0010015) | 0x100000000LL);
        }
        if ( v51 )
        {
          _enable();
        }
      }
      v90 = 5;
      HalpInterruptSendIpi(&v90, 0x2Fu);
    }
  }
}
