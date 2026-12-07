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
  unsigned __int64 v13; // rax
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
  unsigned __int32 *SchedulerAssist; // r8
  int v37; // eax
  __int64 v38; // rax
  __int64 v39; // rcx
  struct _KPRCB *v40; // rcx
  unsigned __int32 *v41; // r8
  __int64 v42; // rcx
  unsigned __int64 v43; // rdx
  unsigned __int64 v44; // rax
  int v45; // r9d
  unsigned __int64 v46; // rdx
  unsigned __int32 v47; // eax
  __int64 v48; // rdx
  unsigned __int32 v49; // ett
  bool v50; // al
  __int64 v51; // r8
  int v52; // edx
  bool v53; // r9
  unsigned __int32 v54; // eax
  __int64 v55; // rdx
  unsigned __int32 v56; // ett
  __int64 v57; // rax
  unsigned __int64 v58; // rdx
  unsigned __int64 v59; // rax
  int v60; // r9d
  signed __int64 v61; // rdx
  __int64 v62; // r12
  __int64 v63; // r8
  __int64 v64; // rdi
  __int64 InternalData; // rcx
  __int64 Counter; // rax
  unsigned __int64 v67; // r10
  signed __int64 v68; // rax
  __int64 v69; // r12
  int v70; // r9d
  __int64 v71; // rdx
  __int64 v72; // r8
  __int64 v73; // rcx
  unsigned __int64 v74; // r8
  signed __int64 v75; // rdx
  __int64 v76; // rdi
  __int64 v77; // rcx
  __int64 v78; // rax
  unsigned __int64 v79; // r10
  signed __int64 v80; // rax
  int v81; // r9d
  __int64 v82; // rdx
  __int64 v83; // r8
  __int64 v84; // rcx
  unsigned __int64 v85; // r8
  __int64 v86; // rax
  __int64 v87; // rax
  signed __int32 v88[8]; // [rsp+0h] [rbp-68h] BYREF
  __int64 (__fastcall *v89)(); // [rsp+20h] [rbp-48h] BYREF
  __int64 v90; // [rsp+28h] [rbp-40h]
  unsigned __int64 v91; // [rsp+30h] [rbp-38h]
  __int64 v92; // [rsp+38h] [rbp-30h]
  __int64 v93; // [rsp+40h] [rbp-28h]
  int v94; // [rsp+48h] [rbp-20h] BYREF
  __int128 v95; // [rsp+4Ch] [rbp-1Ch]
  __int64 (__fastcall *v96)(); // [rsp+C8h] [rbp+60h] BYREF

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
        v92 = *(_QWORD *)(v10 + 208);
        do
        {
          v64 = *(_QWORD *)(v10 + 200);
          InternalData = HalpTimerGetInternalData(v10);
          if ( *(__int64 (**)(__int64))(v10 + 112) == HalpHpetQueryCounter )
          {
            Counter = HalpHpetQueryCounter(InternalData);
          }
          else
          {
            Counter = guard_dispatch_icall_no_overrides(InternalData);
          }
          v67 = Counter;
          _InterlockedOr(v88, 0);
          v68 = *(_QWORD *)(v10 + 200);
        }
        while ( v64 != v68 );
        v69 = v92;
      }
      while ( v92 != *(_QWORD *)(v10 + 208) );
      v70 = *(_DWORD *)(v10 + 220);
      if ( ((v64 ^ v67) & (1LL << ((unsigned __int8)v70 - 1))) != 0 )
      {
        if ( v70 == 64 )
        {
          v72 = -1LL;
        }
        else
        {
          v72 = (1LL << v70) - 1;
        }
        v73 = 0LL;
        if ( v70 != 64 )
        {
          v73 = 1LL << v70;
        }
        v74 = v64 & v72;
        v75 = v67 | v64 ^ v74;
        if ( v67 < v74 )
        {
          v75 += v73;
        }
        _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 200), v75, v68);
        v5 = v69 + v75;
      }
      else
      {
        if ( v70 == 64 )
        {
          v71 = -1LL;
        }
        else
        {
          v71 = (1LL << v70) - 1;
        }
        v5 = v92 + (v67 | v64 & ~v71);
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
    v43 = *(_QWORD *)(HalpPerformanceCounter + 112);
    if ( (__int64 (__fastcall *)())v43 == HalpHvCounterQueryCounter )
    {
      if ( !HalpHvTimerApi )
      {
        v46 = __readmsr(0x40000020u);
LABEL_71:
        v5 = *(_QWORD *)(v10 + 208) + v46;
        goto LABEL_9;
      }
      if ( (__int64 (__fastcall *)())HalpHvTimerApi == HvlGetReferenceTimeUsingTscPage )
      {
        v89 = 0LL;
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
            v43 = (unsigned int)v43;
          }
          v43 = *((_QWORD *)HvlpReferenceTscPage + 2)
              + (((v44 | (v43 << 32)) * (unsigned __int128)*((unsigned __int64 *)HvlpReferenceTscPage + 1)) >> 64);
          v89 = (__int64 (__fastcall *)())v43;
          if ( *(_DWORD *)HvlpReferenceTscPage == v45 )
          {
            goto LABEL_70;
          }
        }
        HvlpGetRegister64(589828, &v89);
LABEL_70:
        v46 = (unsigned __int64)v89;
        goto LABEL_71;
      }
      v86 = guard_dispatch_icall_no_overrides(0LL, v43, a3, 10000000LL);
    }
    else
    {
      v86 = guard_dispatch_icall_no_overrides(v42, v43, a3, 10000000LL);
    }
    v46 = v86;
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
    v13 = *(_QWORD *)(HalpPerformanceCounter + 112);
    if ( (__int64 (__fastcall *)())v13 == HalpTscQueryCounterOrdered )
    {
      __asm { rdtscp }
      v14 = v13 | ((_QWORD)HalpTscQueryCounterOrdered << 32);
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
      v92 = *(_QWORD *)(v10 + 208);
      do
      {
        v76 = *(_QWORD *)(v10 + 200);
        v77 = HalpTimerGetInternalData(v10);
        if ( *(__int64 (**)(__int64))(v10 + 112) == HalpHpetQueryCounter )
        {
          v78 = HalpHpetQueryCounter(v77);
        }
        else
        {
          v78 = guard_dispatch_icall_no_overrides(v77);
        }
        v79 = v78;
        _InterlockedOr(v88, 0);
        v80 = *(_QWORD *)(v10 + 200);
      }
      while ( v76 != v80 );
      v62 = v92;
    }
    while ( v92 != *(_QWORD *)(v10 + 208) );
    v81 = *(_DWORD *)(v10 + 220);
    if ( ((v76 ^ v79) & (1LL << ((unsigned __int8)v81 - 1))) != 0 )
    {
      if ( v81 == 64 )
      {
        v83 = -1LL;
      }
      else
      {
        v83 = (1LL << v81) - 1;
      }
      v84 = 0LL;
      if ( v81 != 64 )
      {
        v84 = 1LL << v81;
      }
      v85 = v76 & v83;
      v61 = v79 | v76 ^ v85;
      if ( v79 < v85 )
      {
        v61 += v84;
      }
      _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 200), v61, v80);
    }
    else
    {
      if ( v81 == 64 )
      {
        v82 = -1LL;
      }
      else
      {
        v82 = (1LL << v81) - 1;
      }
      v61 = v79 | v76 & ~v82;
    }
    goto LABEL_100;
  }
  v57 = HalpTimerGetInternalData(HalpPerformanceCounter);
  v58 = *(_QWORD *)(v10 + 112);
  if ( (__int64 (__fastcall *)())v58 != HalpHvCounterQueryCounter )
  {
    v87 = guard_dispatch_icall_no_overrides(v57);
LABEL_160:
    v61 = v87;
    goto LABEL_99;
  }
  if ( HalpHvTimerApi )
  {
    if ( (__int64 (__fastcall *)())HalpHvTimerApi == HvlGetReferenceTimeUsingTscPage )
    {
      v96 = 0LL;
      while ( 1 )
      {
        v59 = (unsigned __int64)HvlpReferenceTscPage;
        v60 = *(_DWORD *)HvlpReferenceTscPage;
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
          v59 = __rdtsc();
          LODWORD(v58) = HIDWORD(v59);
          v59 = (unsigned int)v59;
          v58 = (unsigned int)v58;
        }
        v58 = *((_QWORD *)HvlpReferenceTscPage + 2)
            + (((v59 | (v58 << 32)) * (unsigned __int128)*((unsigned __int64 *)HvlpReferenceTscPage + 1)) >> 64);
        v96 = (__int64 (__fastcall *)())v58;
        if ( *(_DWORD *)HvlpReferenceTscPage == v60 )
        {
          goto LABEL_98;
        }
      }
      HvlpGetRegister64(589828, &v96);
LABEL_98:
      v61 = (signed __int64)v96;
      goto LABEL_99;
    }
    v87 = guard_dispatch_icall_no_overrides(0LL);
    goto LABEL_160;
  }
  v61 = __readmsr(0x40000020u);
LABEL_99:
  v62 = *(_QWORD *)(v10 + 208);
LABEL_100:
  v5 = HalpTimerScaleCounter(v62 + v61, *(_QWORD *)(v10 + 192), 10000000LL);
LABEL_9:
  if ( v10 != HalpOriginalPerformanceCounter && HalpOriginalPerformanceCounter )
  {
    v63 = *(_QWORD *)(HalpOriginalPerformanceCounter + 192);
    if ( *(_DWORD *)(HalpOriginalPerformanceCounter + 228) == 5 )
    {
      v63 = 10000000LL;
    }
    v5 = HalpTimerScaleCounter(v5, v11, v63);
  }
  v15 = *(_BYTE *)(a1 + 172);
  v16 = *(_QWORD *)(a1 + 176);
  v17 = v5;
  v93 = 0LL;
  if ( v15 )
  {
    v17 = v5 << v15;
  }
  v6 = (v17 * (unsigned __int128)v16) >> 64;
  v93 = v6;
  v18 = *(_QWORD *)(a1 + 34552);
  v8 = v6 - *(_QWORD *)(a1 + 34432);
  v7 = v5 - v18;
  if ( KiTickAccumulationFromAccountingPeriods && SharedUserData.QpcFrequency )
  {
    v90 = 0LL;
    v91 = 0LL;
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
    v90 = *((_QWORD *)&v20 + 1);
    v91 = (v19 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64;
    v21 = ((unsigned __int64)((v91 * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount)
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
        v32 = (unsigned int *)&KiHwCounters;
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
    SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v47 = *SchedulerAssist;
      do
      {
        v48 = v47;
        LODWORD(v48) = v47 & 0xFFDFFFFF;
        v49 = v47;
        v47 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v47 & 0xFFDFFFFF, v47);
      }
      while ( v49 != v47 );
      if ( (v47 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb, v48, SchedulerAssist);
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
    KiInsertDeferredPreemptionApc(a1, a2, 1);
    goto LABEL_44;
  }
  --*(_BYTE *)(a1 + 32);
  v40 = KeGetCurrentPrcb();
  v41 = (unsigned __int32 *)v40->SchedulerAssist;
  if ( v41 )
  {
    _m_prefetchw(v41);
    v54 = *v41;
    do
    {
      v55 = v54;
      LODWORD(v55) = v54 & 0xFFDFFFFF;
      v56 = v54;
      v54 = _InterlockedCompareExchange((volatile signed __int32 *)v41, v54 & 0xFFDFFFFF, v54);
    }
    while ( v56 != v54 );
    if ( (v54 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick(v40, v55, v41);
    }
  }
  _enable();
LABEL_46:
  if ( *(_BYTE *)(a1 + 6) )
  {
    *(_BYTE *)(a1 + 6) = 0;
    if ( a2 != *(_QWORD *)(a1 + 24) )
    {
      v95 = 0LL;
      if ( KiAmdTprLowerInterruptDelayDynamicWorkaround )
      {
        v50 = HalpDisableInterrupts();
        v52 = *(_DWORD *)(v51 + 168);
        v53 = v50;
        *(_DWORD *)(v51 + 168) = v52 | 4;
        if ( !v52 )
        {
          __writemsr(0xC0010015, __readmsr(0xC0010015) | 0x100000000LL);
        }
        if ( v53 )
        {
          _enable();
        }
      }
      v94 = 5;
      HalpInterruptSendIpi(&v94, 0x2Fu);
    }
  }
}
