/*
 * XREFs of KeQueryUnbiasedInterruptTimePrecise
 * Callers:
 *     IoDiskIoAttributionQuery
 *     MiAccumulateTimeBoundTime
 *     MiDelayFaultingThread
 *     MiMeasureDemandCoalesceTimeBounds
 *     MiPerformOnDemandLargePageCoalesce
 *     MiProcessLargeCoalesceBitmapCandidates
 *     VmAccessFault
 *     VmpProcessInvalidateList
 *     VmpQueryAccessedState
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpHpetQueryCounter
 *     HalpTimerGetInternalData
 *     HalpTimerScaleCounter
 *     HvlpGetRegister64
 */

ULONG64 __stdcall KeQueryUnbiasedInterruptTimePrecise(PULONG64 QpcTimeStamp)
{
  unsigned __int64 v1; // r8
  __int64 v2; // r9
  unsigned __int64 i; // rbx
  __int64 v4; // rbp
  unsigned __int64 v5; // rsi
  __int64 v6; // rcx
  unsigned __int64 v7; // rax
  __int64 v8; // rdx
  unsigned __int64 v9; // r11
  __int64 v10; // r13
  unsigned __int64 v11; // r11
  __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rax
  int v16; // r9d
  signed __int64 v17; // rdx
  __int64 v18; // r14
  __int64 v19; // rcx
  _BYTE *v20; // r10
  __int64 v21; // r11
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rax
  int v24; // r9d
  signed __int64 v25; // rdx
  __int64 v26; // r14
  __int64 v27; // r8
  __int64 v28; // rdi
  __int64 InternalData; // rcx
  __int64 Counter; // rax
  unsigned __int64 v31; // r10
  signed __int64 v32; // rax
  int v33; // r9d
  unsigned __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // rcx
  __int64 v38; // rdi
  __int64 v39; // rcx
  __int64 v40; // rax
  unsigned __int64 v41; // r10
  signed __int64 v42; // rax
  int v43; // r9d
  unsigned __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 v47; // rcx
  unsigned __int64 v48; // r8
  signed __int32 v49[8]; // [rsp+0h] [rbp-98h] BYREF
  __int64 (__fastcall *v50)(); // [rsp+20h] [rbp-78h] BYREF
  __int64 (__fastcall *v51)(); // [rsp+28h] [rbp-70h] BYREF
  __int64 v52; // [rsp+30h] [rbp-68h]
  __int64 v53; // [rsp+38h] [rbp-60h]
  volatile unsigned __int64 InterruptTimeBias; // [rsp+40h] [rbp-58h]
  int v56; // [rsp+B0h] [rbp+18h] BYREF
  int v57; // [rsp+B8h] [rbp+20h]

  v1 = 0xFFFFF780000003B0uLL;
  v2 = 10000000LL;
  do
  {
    v52 = 0LL;
    InterruptTimeBias = SharedUserData.InterruptTimeBias;
    while ( 1 )
    {
      for ( i = SharedUserData.TimeUpdateLock; (SharedUserData.TimeUpdateLock & 1) != 0; i = SharedUserData.TimeUpdateLock )
      {
        _mm_pause();
      }
      v4 = HalpPerformanceCounter;
      if ( *(_DWORD *)(HalpPerformanceCounter + 228) != 5 )
      {
        v5 = *(_QWORD *)(HalpPerformanceCounter + 192);
        if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
        {
          if ( (*(_DWORD *)(HalpPerformanceCounter + 224) & 0x10000) != 0 )
          {
            v13 = *(_QWORD *)(HalpPerformanceCounter + 72)
                + *(_DWORD *)(HalpPerformanceCounter + 80) * KeGetPcr()->Prcb.Number;
          }
          else
          {
            v13 = *(_QWORD *)(HalpPerformanceCounter + 72);
          }
          v14 = (unsigned __int64)HalpHvCounterQueryCounter;
          if ( *(__int64 (__fastcall **)())(HalpPerformanceCounter + 112) == HalpHvCounterQueryCounter )
          {
            if ( !HalpHvTimerApi )
            {
              v17 = __readmsr(0x40000020u);
              goto LABEL_33;
            }
            if ( (__int64 (__fastcall *)())HalpHvTimerApi == HvlGetReferenceTimeUsingTscPage )
            {
              v51 = 0LL;
              while ( 1 )
              {
                v15 = (unsigned __int64)HvlpReferenceTscPage;
                v16 = *(_DWORD *)HvlpReferenceTscPage;
                if ( !*(_DWORD *)HvlpReferenceTscPage )
                {
                  break;
                }
                if ( SharedUserData.ProcessorFeatures[32] )
                {
                  __asm { rdtscp }
                  v57 = v13;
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
                  v15 = __rdtsc();
                  LODWORD(v14) = HIDWORD(v15);
                  v15 = (unsigned int)v15;
                  v14 = (unsigned int)v14;
                }
                v1 = *((_QWORD *)HvlpReferenceTscPage + 2);
                v14 = v1
                    + (((v15 | (v14 << 32)) * (unsigned __int128)*((unsigned __int64 *)HvlpReferenceTscPage + 1)) >> 64);
                v51 = (__int64 (__fastcall *)())v14;
                LODWORD(v13) = *(_DWORD *)HvlpReferenceTscPage;
                if ( *(_DWORD *)HvlpReferenceTscPage == v16 )
                {
                  goto LABEL_32;
                }
              }
              HvlpGetRegister64(589828, &v51);
LABEL_32:
              v17 = (signed __int64)v51;
LABEL_33:
              v18 = *(_QWORD *)(v4 + 208);
LABEL_34:
              v9 = v18 + v17;
              v2 = 10000000LL;
              goto LABEL_12;
            }
            v13 = 0LL;
          }
          v17 = guard_dispatch_icall_no_overrides(v13, HalpHvCounterQueryCounter, v1, 10000000LL, v50);
          goto LABEL_33;
        }
        do
        {
          v18 = *(_QWORD *)(v4 + 208);
          do
          {
            v28 = *(_QWORD *)(v4 + 200);
            InternalData = HalpTimerGetInternalData(v4);
            if ( *(__int64 (**)(__int64))(v4 + 112) == HalpHpetQueryCounter )
            {
              Counter = HalpHpetQueryCounter(InternalData);
            }
            else
            {
              Counter = guard_dispatch_icall_no_overrides(InternalData);
            }
            v31 = Counter;
            _InterlockedOr(v49, 0);
            v32 = *(_QWORD *)(v4 + 200);
          }
          while ( v28 != v32 );
        }
        while ( v18 != *(_QWORD *)(v4 + 208) );
        v33 = *(_DWORD *)(v4 + 220);
        v34 = v28 ^ v31;
        if ( _bittest64((const __int64 *)&v34, (unsigned __int8)(v33 - 1)) )
        {
          if ( v33 == 64 )
          {
            v36 = -1LL;
          }
          else
          {
            v36 = (1LL << v33) - 1;
          }
          v37 = 0LL;
          if ( v33 != 64 )
          {
            v37 = 1LL << v33;
          }
          v1 = v28 & v36;
          v17 = v31 | v28 ^ v1;
          if ( v31 < v1 )
          {
            v17 += v37;
          }
          _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 200), v17, v32);
        }
        else
        {
          if ( v33 == 64 )
          {
            v35 = -1LL;
          }
          else
          {
            v35 = (1LL << v33) - 1;
          }
          v17 = v31 | v28 & ~v35;
        }
        goto LABEL_34;
      }
      v5 = 10000000LL;
      if ( !HalpTimerReferencePage )
      {
        if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
        {
          v19 = HalpTimerGetInternalData(HalpPerformanceCounter);
          v22 = (unsigned __int64)HalpHvCounterQueryCounter;
          if ( *(__int64 (__fastcall **)())(v4 + 112) == HalpHvCounterQueryCounter )
          {
            if ( !HalpHvTimerApi )
            {
              v25 = __readmsr(0x40000020u);
              goto LABEL_45;
            }
            if ( HalpHvTimerApi == v21 )
            {
              v50 = 0LL;
              while ( 1 )
              {
                v23 = (unsigned __int64)HvlpReferenceTscPage;
                v24 = *(_DWORD *)HvlpReferenceTscPage;
                if ( !*(_DWORD *)HvlpReferenceTscPage )
                {
                  break;
                }
                if ( *v20 )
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
                  v23 = __rdtsc();
                  LODWORD(v22) = HIDWORD(v23);
                  v23 = (unsigned int)v23;
                  v22 = (unsigned int)v22;
                }
                v22 = *((_QWORD *)HvlpReferenceTscPage + 2)
                    + (((v23 | (v22 << 32)) * (unsigned __int128)*((unsigned __int64 *)HvlpReferenceTscPage + 1)) >> 64);
                v50 = (__int64 (__fastcall *)())v22;
                if ( *(_DWORD *)HvlpReferenceTscPage == v24 )
                {
                  goto LABEL_44;
                }
              }
              HvlpGetRegister64(589828, &v50);
LABEL_44:
              v25 = (signed __int64)v50;
LABEL_45:
              v26 = *(_QWORD *)(v4 + 208);
LABEL_46:
              v9 = HalpTimerScaleCounter(v26 + v25, *(_QWORD *)(v4 + 192), 10000000LL);
              v2 = (unsigned int)v1;
              goto LABEL_12;
            }
            v19 = 0LL;
          }
          v25 = guard_dispatch_icall_no_overrides(v19);
          goto LABEL_45;
        }
        do
        {
          v26 = *(_QWORD *)(v4 + 208);
          do
          {
            v38 = *(_QWORD *)(v4 + 200);
            v39 = HalpTimerGetInternalData(v4);
            if ( *(__int64 (**)(__int64))(v4 + 112) == HalpHpetQueryCounter )
            {
              v40 = HalpHpetQueryCounter(v39);
            }
            else
            {
              v40 = guard_dispatch_icall_no_overrides(v39);
            }
            v41 = v40;
            _InterlockedOr(v49, 0);
            v42 = *(_QWORD *)(v4 + 200);
          }
          while ( v38 != v42 );
        }
        while ( v26 != *(_QWORD *)(v4 + 208) );
        v43 = *(_DWORD *)(v4 + 220);
        v44 = v38 ^ v41;
        if ( _bittest64((const __int64 *)&v44, (unsigned __int8)(v43 - 1)) )
        {
          if ( v43 == 64 )
          {
            v46 = -1LL;
          }
          else
          {
            v46 = (1LL << v43) - 1;
          }
          v47 = 0LL;
          if ( v43 != 64 )
          {
            v47 = 1LL << v43;
          }
          v48 = v38 & v46;
          v25 = v41 | v38 ^ v48;
          if ( v41 < v48 )
          {
            v25 += v47;
          }
          _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 200), v25, v42);
        }
        else
        {
          if ( v43 == 64 )
          {
            v45 = -1LL;
          }
          else
          {
            v45 = (1LL << v43) - 1;
          }
          v25 = v41 | v38 & ~v45;
        }
        goto LABEL_46;
      }
      v6 = (*(_DWORD *)(HalpPerformanceCounter + 224) & 0x10000) != 0
         ? *(_QWORD *)(HalpPerformanceCounter + 72) + *(_DWORD *)(HalpPerformanceCounter + 80) * KeGetPcr()->Prcb.Number
         : *(_QWORD *)(HalpPerformanceCounter + 72);
      v7 = *(_QWORD *)(HalpPerformanceCounter + 112);
      if ( (__int64 (__fastcall *)())v7 == HalpTscQueryCounterOrdered )
      {
        __asm { rdtscp }
        v1 = (unsigned __int64)&v56;
        v56 = v6;
        v8 = v7 | ((_QWORD)HalpTscQueryCounterOrdered << 32);
      }
      else
      {
        v8 = guard_dispatch_icall_no_overrides(v6, HalpTscQueryCounterOrdered, v1, 10000000LL);
        v2 = 10000000LL;
      }
      v9 = (((unsigned __int64)v8 * (unsigned __int128)*((unsigned __int64 *)HalpTimerReferencePage + 1)) >> 64)
         + SharedUserData.QpcBias;
LABEL_12:
      if ( v4 != HalpOriginalPerformanceCounter && HalpOriginalPerformanceCounter )
      {
        v27 = *(_QWORD *)(HalpOriginalPerformanceCounter + 192);
        if ( *(_DWORD *)(HalpOriginalPerformanceCounter + 228) == 5 )
        {
          v27 = v2;
        }
        v9 = HalpTimerScaleCounter(v9, v5, v27);
      }
      if ( SharedUserData.TimeUpdateLock == i )
      {
        break;
      }
      _mm_pause();
      v2 = 10000000LL;
    }
    v10 = v52;
    *QpcTimeStamp = v9;
    if ( v9 > SharedUserData.BaselineInterruptTimeQpc )
    {
      v53 = v10;
      v11 = v9 - SharedUserData.BaselineInterruptTimeQpc - 1;
      if ( SharedUserData.QpcInterruptTimeIncrementShift )
      {
        v11 <<= SharedUserData.QpcInterruptTimeIncrementShift;
      }
      v10 = (v11 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64;
      v53 = v10;
    }
    v1 = 0xFFFFF780000003B0uLL;
    v2 = 10000000LL;
  }
  while ( InterruptTimeBias != SharedUserData.InterruptTimeBias );
  return *(_QWORD *)&SharedUserData.InterruptTime.LowPart + v10 - InterruptTimeBias;
}
