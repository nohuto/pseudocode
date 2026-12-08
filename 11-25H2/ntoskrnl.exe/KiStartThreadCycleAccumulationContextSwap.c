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

void __fastcall KiStartThreadCycleAccumulationContextSwap(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v5; // rdi
  __int64 v6; // rbx
  unsigned __int64 v7; // r12
  __int64 v8; // r11
  __int64 v9; // r15
  __int64 v10; // r13
  unsigned __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 (__fastcall *v13)(__int64, __int64); // rax
  __int64 v14; // rdx
  char v15; // cl
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // r8
  unsigned __int128 v20; // rax
  int v21; // edx
  char v22; // r9
  __int64 v23; // rax
  __int64 v24; // r8
  unsigned int v25; // r8d
  __int64 v26; // rcx
  unsigned __int16 *v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // r8
  __int64 v31; // r9
  unsigned int *v32; // r10
  __int64 v33; // rbx
  _QWORD *v34; // r11
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  int v37; // eax
  __int64 v38; // rax
  __int64 v39; // rcx
  struct _KPRCB *v40; // rcx
  signed __int32 *v41; // r8
  __int64 v42; // rcx
  __int64 (__fastcall *v43)(__int64, __int64); // rdx
  unsigned __int64 v44; // rax
  int v45; // r9d
  unsigned __int64 v46; // rdx
  signed __int32 v47; // eax
  signed __int32 v48; // ett
  bool v49; // al
  __int64 v50; // r8
  int v51; // edx
  bool v52; // r9
  signed __int32 v53; // eax
  signed __int32 v54; // ett
  __int64 v55; // rax
  __int64 (__fastcall *v56)(__int64, __int64); // rdx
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
  __int64 v84; // rax
  __int64 v85; // rax
  signed __int32 v86[8]; // [rsp+0h] [rbp-68h] BYREF
  __int64 (__fastcall *v87)(__int64, __int64); // [rsp+20h] [rbp-48h] BYREF
  __int64 v88; // [rsp+28h] [rbp-40h]
  unsigned __int64 v89; // [rsp+30h] [rbp-38h]
  __int64 v90; // [rsp+38h] [rbp-30h]
  __int64 v91; // [rsp+40h] [rbp-28h]
  int v92; // [rsp+48h] [rbp-20h] BYREF
  __int128 v93; // [rsp+4Ch] [rbp-1Ch]
  __int64 (__fastcall *v94)(__int64, __int64); // [rsp+C8h] [rbp+60h] BYREF

  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 1LL;
  if ( !*(_BYTE *)(a1 + 34524) )
  {
    goto LABEL_18;
  }
  v10 = HalpPerformanceCounter;
  if ( *(_DWORD *)(HalpPerformanceCounter + 228) != 5 )
  {
    v11 = *(_QWORD *)(HalpPerformanceCounter + 192);
    if ( *(_DWORD *)(HalpPerformanceCounter + 220) != 64 )
    {
      do
      {
        v90 = *(_QWORD *)(v10 + 208);
        do
        {
          v62 = *(_QWORD *)(v10 + 200);
          InternalData = HalpTimerGetInternalData(v10);
          if ( *(__int64 (**)())(v10 + 112) == HalpHpetQueryCounter )
          {
            Counter = HalpHpetQueryCounter();
          }
          else
          {
            Counter = guard_dispatch_icall_no_overrides(InternalData);
          }
          v65 = Counter;
          _InterlockedOr(v86, 0);
          v66 = *(_QWORD *)(v10 + 200);
        }
        while ( v62 != v66 );
        v67 = v90;
      }
      while ( v90 != *(_QWORD *)(v10 + 208) );
      v68 = *(_DWORD *)(v10 + 220);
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
        _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 200), v73, v66);
        v5 = v67 + v73;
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
        v5 = v90 + (v65 | v62 & ~v69);
      }
      goto LABEL_9;
    }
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
LABEL_71:
        v5 = *(_QWORD *)(v10 + 208) + v46;
        goto LABEL_9;
      }
      if ( (unsigned __int64 (__fastcall *)(_DWORD *, __int64))HalpHvTimerApi == HvlGetReferenceTimeUsingTscPage )
      {
        v87 = 0LL;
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
          v87 = v43;
          if ( *(_DWORD *)HvlpReferenceTscPage == v45 )
          {
            goto LABEL_70;
          }
        }
        HvlpGetRegister64(589828, &v87);
LABEL_70:
        v46 = (unsigned __int64)v87;
        goto LABEL_71;
      }
      v84 = guard_dispatch_icall_no_overrides(0LL, v43, a3, 10000000LL);
    }
    else
    {
      v84 = guard_dispatch_icall_no_overrides(v42, v43, a3, 10000000LL);
    }
    v46 = v84;
    goto LABEL_71;
  }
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
    v5 = (((unsigned __int64)v14 * (unsigned __int128)*((unsigned __int64 *)HalpTimerReferencePage + 1)) >> 64)
       + SharedUserData.QpcBias;
    goto LABEL_9;
  }
  if ( *(_DWORD *)(HalpPerformanceCounter + 220) != 64 )
  {
    do
    {
      v90 = *(_QWORD *)(v10 + 208);
      do
      {
        v74 = *(_QWORD *)(v10 + 200);
        v75 = HalpTimerGetInternalData(v10);
        if ( *(__int64 (**)())(v10 + 112) == HalpHpetQueryCounter )
        {
          v76 = HalpHpetQueryCounter();
        }
        else
        {
          v76 = guard_dispatch_icall_no_overrides(v75);
        }
        v77 = v76;
        _InterlockedOr(v86, 0);
        v78 = *(_QWORD *)(v10 + 200);
      }
      while ( v74 != v78 );
      v60 = v90;
    }
    while ( v90 != *(_QWORD *)(v10 + 208) );
    v79 = *(_DWORD *)(v10 + 220);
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
      _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 200), v59, v78);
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
  v55 = HalpTimerGetInternalData(HalpPerformanceCounter);
  v56 = *(__int64 (__fastcall **)(__int64, __int64))(v10 + 112);
  if ( v56 != HalpHvCounterQueryCounter )
  {
    v85 = guard_dispatch_icall_no_overrides(v55);
LABEL_160:
    v59 = v85;
    goto LABEL_99;
  }
  if ( HalpHvTimerApi )
  {
    if ( (unsigned __int64 (__fastcall *)(_DWORD *, __int64))HalpHvTimerApi == HvlGetReferenceTimeUsingTscPage )
    {
      v94 = 0LL;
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
          LODWORD(v56) = HIDWORD(v57);
          v57 = (unsigned int)v57;
          v56 = (__int64 (__fastcall *)(__int64, __int64))(unsigned int)v56;
        }
        v56 = (__int64 (__fastcall *)(__int64, __int64))(*((_QWORD *)HvlpReferenceTscPage + 2)
                                                       + (((v57 | ((_QWORD)v56 << 32))
                                                         * (unsigned __int128)*((unsigned __int64 *)HvlpReferenceTscPage
                                                                              + 1)) >> 64));
        v94 = v56;
        if ( *(_DWORD *)HvlpReferenceTscPage == v58 )
        {
          goto LABEL_98;
        }
      }
      HvlpGetRegister64(589828, &v94);
LABEL_98:
      v59 = (signed __int64)v94;
      goto LABEL_99;
    }
    v85 = guard_dispatch_icall_no_overrides(0LL);
    goto LABEL_160;
  }
  v59 = __readmsr(0x40000020u);
LABEL_99:
  v60 = *(_QWORD *)(v10 + 208);
LABEL_100:
  v5 = HalpTimerScaleCounter(v60 + v59, *(_QWORD *)(v10 + 192), 10000000LL);
LABEL_9:
  if ( v10 != HalpOriginalPerformanceCounter && HalpOriginalPerformanceCounter )
  {
    v61 = *(_QWORD *)(HalpOriginalPerformanceCounter + 192);
    if ( *(_DWORD *)(HalpOriginalPerformanceCounter + 228) == 5 )
    {
      v61 = 10000000LL;
    }
    v5 = HalpTimerScaleCounter(v5, v11, v61);
  }
  v15 = *(_BYTE *)(a1 + 172);
  v16 = *(_QWORD *)(a1 + 176);
  v17 = v5;
  v91 = 0LL;
  if ( v15 )
  {
    v17 = v5 << v15;
  }
  v6 = (v17 * (unsigned __int128)v16) >> 64;
  v91 = v6;
  v18 = *(_QWORD *)(a1 + 34552);
  v8 = v6 - *(_QWORD *)(a1 + 34432);
  v7 = v5 - v18;
  if ( KiTickAccumulationFromAccountingPeriods && SharedUserData.QpcFrequency )
  {
    v88 = 0LL;
    v89 = 0LL;
    v19 = v5;
    if ( SharedUserData.QpcInterruptTimeIncrementShift )
    {
      v20 = (v18 << SharedUserData.QpcInterruptTimeIncrementShift)
          * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
      v19 = v5 << SharedUserData.QpcInterruptTimeIncrementShift;
    }
    else
    {
      v20 = v18 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
    }
    v88 = *((_QWORD *)&v20 + 1);
    v89 = (v19 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64;
    v21 = ((unsigned __int64)((v89 * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount)
        - ((unsigned __int64)((*((unsigned __int64 *)&v20 + 1)
                             * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount);
    if ( v21 )
    {
      *(_DWORD *)(a1 + 34372) += v21;
      *(_DWORD *)(a1 + 34384) += v21;
    }
  }
LABEL_18:
  *(_QWORD *)(a1 + 34560) += v7;
  *(_QWORD *)(a1 + 34680) += v8;
  *(_QWORD *)(a1 + 34552) = v5;
  *(_QWORD *)(a1 + 34432) = v6;
  v22 = *(_BYTE *)(a2 + 2);
  if ( (v22 & 0xB6) != 0 )
  {
    if ( (v22 & 0x20) != 0 )
    {
      v23 = *(_QWORD *)(a1 + 35248);
      v24 = *(_QWORD *)(a1 + 35256);
      if ( v23 && v24 )
      {
        if ( *(_BYTE *)(v24 + 112) )
        {
          v25 = *(_DWORD *)(v24 + 132);
        }
        else
        {
          v25 = *(_DWORD *)(v24 + 80);
          if ( v25 >= *(_DWORD *)(v23 + 528) )
          {
            v25 = *(_DWORD *)(v23 + 528);
          }
        }
      }
      else
      {
        v25 = 100;
      }
      v26 = 0LL;
      v27 = (unsigned __int16 *)(a1 + 35434);
      do
      {
        if ( v25 <= *v27 )
        {
          break;
        }
        v26 = (unsigned int)(v26 + 1);
        ++v27;
      }
      while ( (unsigned int)v26 < 3 );
      v28 = (*(_BYTE *)(a1 + 35336) != 0) + 2 * v26 + 4336;
      *(_QWORD *)(a1 + 8 * v28) += v8;
    }
    if ( (v22 & 0x40) != 0 )
    {
      v29 = *(_QWORD *)(a2 + 968);
      if ( v29 )
      {
        *(_BYTE *)(v29 + 64) = 1;
      }
    }
    *(_BYTE *)(a1 + 32) = 0;
    v30 = *(_QWORD *)(a2 + 360);
    if ( v30 )
    {
      v31 = *(_QWORD *)(v30 + 32);
      if ( v31 && KiHwCountersCount )
      {
        v32 = KiHwCounters;
        v33 = (unsigned int)KiHwCountersCount;
        v34 = (_QWORD *)(v30 + 48);
        do
        {
          if ( (v31 & v9) != 0 )
          {
            *v34 = __readpmc(*v32);
          }
          v9 *= 2LL;
          v34 += 3;
          ++v32;
          --v33;
        }
        while ( v33 );
      }
      if ( (*(_DWORD *)(v30 + 16) & 1) != 0 )
      {
        ++*(_DWORD *)(v30 + 20);
        *(_QWORD *)v30 |= 1LL << *(_BYTE *)(a2 + 643);
      }
    }
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v47 = *SchedulerAssist;
      do
      {
        v48 = v47;
        v47 = _InterlockedCompareExchange(SchedulerAssist, v47 & 0xFFDFFFFF, v47);
      }
      while ( v48 != v47 );
      if ( (v47 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
    if ( (*(_BYTE *)(a2 + 2) & 4) == 0 )
    {
      goto LABEL_44;
    }
    v37 = *(_DWORD *)(a2 + 120);
    if ( (v37 & 0x800) == 0 )
    {
      if ( (v37 & 0x400) != 0 || *(char *)(a2 + 195) >= 16 || (v37 & 0x200) != 0 || (v38 = *(_QWORD *)(a2 + 104)) == 0 )
      {
LABEL_44:
        if ( KiHgsPlusEnabled )
        {
          *(_QWORD *)(a2 + 1080) = 0LL;
          *(_QWORD *)(a2 + 1072) = __rdtsc();
        }
        goto LABEL_46;
      }
      v39 = v38 + *(unsigned int *)(a1 + 216);
      while ( (*(_BYTE *)(v39 + 112) & 2) == 0 )
      {
        v39 = *(_QWORD *)(v39 + 416);
        if ( !v39 )
        {
          goto LABEL_44;
        }
      }
    }
    KiInsertDeferredPreemptionApc(a1, (struct _KTHREAD *)a2, 1);
    goto LABEL_44;
  }
  --*(_BYTE *)(a1 + 32);
  v40 = KeGetCurrentPrcb();
  v41 = (signed __int32 *)v40->SchedulerAssist;
  if ( v41 )
  {
    _m_prefetchw(v41);
    v53 = *v41;
    do
    {
      v54 = v53;
      v53 = _InterlockedCompareExchange(v41, v53 & 0xFFDFFFFF, v53);
    }
    while ( v54 != v53 );
    if ( (v53 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)v40);
    }
  }
  _enable();
LABEL_46:
  if ( *(_BYTE *)(a1 + 6) )
  {
    *(_BYTE *)(a1 + 6) = 0;
    if ( a2 != *(_QWORD *)(a1 + 24) )
    {
      v93 = 0LL;
      if ( KiAmdTprLowerInterruptDelayDynamicWorkaround )
      {
        v49 = HalpDisableInterrupts();
        v51 = *(_DWORD *)(v50 + 168);
        v52 = v49;
        *(_DWORD *)(v50 + 168) = v51 | 4;
        if ( !v51 )
        {
          __writemsr(0xC0010015, __readmsr(0xC0010015) | 0x100000000LL);
        }
        if ( v52 )
        {
          _enable();
        }
      }
      v92 = 5;
      HalpInterruptSendIpi(&v92, 0x2Fu);
    }
  }
}
