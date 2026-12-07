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
  __int64 v1; // r9
  unsigned __int64 i; // rbx
  __int64 v3; // rbp
  unsigned __int64 v4; // rsi
  __int64 v5; // rcx
  unsigned __int64 v6; // rax
  __int64 v7; // rdx
  unsigned __int64 v8; // r11
  __int64 v9; // r13
  unsigned __int64 v10; // r11
  __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rax
  int v15; // r9d
  signed __int64 v16; // rdx
  __int64 v17; // r14
  __int64 v18; // rcx
  _BYTE *v19; // r10
  __int64 v20; // r11
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // rax
  int v23; // r9d
  signed __int64 v24; // rdx
  __int64 v25; // r14
  unsigned int v26; // r8d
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
  unsigned __int64 v38; // r8
  __int64 v39; // rdi
  __int64 v40; // rcx
  __int64 v41; // rax
  unsigned __int64 v42; // r10
  signed __int64 v43; // rax
  int v44; // r9d
  unsigned __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // rcx
  unsigned __int64 v49; // r8
  signed __int32 v50[8]; // [rsp+0h] [rbp-98h] BYREF
  __int64 (__fastcall *v51)(); // [rsp+20h] [rbp-78h] BYREF
  __int64 (__fastcall *v52)(); // [rsp+28h] [rbp-70h] BYREF
  __int64 v53; // [rsp+30h] [rbp-68h]
  __int64 v54; // [rsp+38h] [rbp-60h]
  volatile unsigned __int64 InterruptTimeBias; // [rsp+40h] [rbp-58h]

  v1 = 10000000LL;
  do
  {
    v53 = 0LL;
    InterruptTimeBias = SharedUserData.InterruptTimeBias;
    while ( 1 )
    {
      for ( i = SharedUserData.TimeUpdateLock; (SharedUserData.TimeUpdateLock & 1) != 0; i = SharedUserData.TimeUpdateLock )
      {
        _mm_pause();
      }
      v3 = HalpPerformanceCounter;
      if ( *(_DWORD *)(HalpPerformanceCounter + 228) != 5 )
      {
        v4 = *(_QWORD *)(HalpPerformanceCounter + 192);
        if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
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
          v13 = (unsigned __int64)HalpHvCounterQueryCounter;
          if ( *(__int64 (__fastcall **)())(HalpPerformanceCounter + 112) == HalpHvCounterQueryCounter )
          {
            if ( !HalpHvTimerApi )
            {
              v16 = __readmsr(0x40000020u);
              goto LABEL_33;
            }
            if ( (__int64 (__fastcall *)())HalpHvTimerApi == HvlGetReferenceTimeUsingTscPage )
            {
              v52 = 0LL;
              while ( 1 )
              {
                v14 = (unsigned __int64)HvlpReferenceTscPage;
                v15 = *(_DWORD *)HvlpReferenceTscPage;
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
                  v14 = __rdtsc();
                  LODWORD(v13) = HIDWORD(v14);
                  v14 = (unsigned int)v14;
                  v13 = (unsigned int)v13;
                }
                v13 = *((_QWORD *)HvlpReferenceTscPage + 2)
                    + (((v14 | (v13 << 32)) * (unsigned __int128)*((unsigned __int64 *)HvlpReferenceTscPage + 1)) >> 64);
                v52 = (__int64 (__fastcall *)())v13;
                if ( *(_DWORD *)HvlpReferenceTscPage == v15 )
                {
                  goto LABEL_32;
                }
              }
              HvlpGetRegister64(589828, &v52);
LABEL_32:
              v16 = (signed __int64)v52;
LABEL_33:
              v17 = *(_QWORD *)(v3 + 208);
LABEL_34:
              v8 = v17 + v16;
              v1 = 10000000LL;
              goto LABEL_12;
            }
            v12 = 0LL;
          }
          v16 = guard_dispatch_icall_no_overrides(v12);
          goto LABEL_33;
        }
        do
        {
          v17 = *(_QWORD *)(v3 + 208);
          do
          {
            v28 = *(_QWORD *)(v3 + 200);
            InternalData = HalpTimerGetInternalData(v3);
            if ( *(__int64 (**)(__int64))(v3 + 112) == HalpHpetQueryCounter )
            {
              Counter = HalpHpetQueryCounter(InternalData);
            }
            else
            {
              Counter = guard_dispatch_icall_no_overrides(InternalData);
            }
            v31 = Counter;
            _InterlockedOr(v50, 0);
            v32 = *(_QWORD *)(v3 + 200);
          }
          while ( v28 != v32 );
        }
        while ( v17 != *(_QWORD *)(v3 + 208) );
        v33 = *(_DWORD *)(v3 + 220);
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
          v38 = v28 & v36;
          v16 = v31 | v28 ^ v38;
          if ( v31 < v38 )
          {
            v16 += v37;
          }
          _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 200), v16, v32);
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
          v16 = v31 | v28 & ~v35;
        }
        goto LABEL_34;
      }
      v4 = 10000000LL;
      if ( !HalpTimerReferencePage )
      {
        if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
        {
          v18 = HalpTimerGetInternalData(HalpPerformanceCounter);
          v21 = (unsigned __int64)HalpHvCounterQueryCounter;
          if ( *(__int64 (__fastcall **)())(v3 + 112) == HalpHvCounterQueryCounter )
          {
            if ( !HalpHvTimerApi )
            {
              v24 = __readmsr(0x40000020u);
              goto LABEL_45;
            }
            if ( HalpHvTimerApi == v20 )
            {
              v51 = 0LL;
              while ( 1 )
              {
                v22 = (unsigned __int64)HvlpReferenceTscPage;
                v23 = *(_DWORD *)HvlpReferenceTscPage;
                if ( !*(_DWORD *)HvlpReferenceTscPage )
                {
                  break;
                }
                if ( *v19 )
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
                  v22 = __rdtsc();
                  LODWORD(v21) = HIDWORD(v22);
                  v22 = (unsigned int)v22;
                  v21 = (unsigned int)v21;
                }
                v21 = *((_QWORD *)HvlpReferenceTscPage + 2)
                    + (((v22 | (v21 << 32)) * (unsigned __int128)*((unsigned __int64 *)HvlpReferenceTscPage + 1)) >> 64);
                v51 = (__int64 (__fastcall *)())v21;
                if ( *(_DWORD *)HvlpReferenceTscPage == v23 )
                {
                  goto LABEL_44;
                }
              }
              HvlpGetRegister64(589828, &v51);
LABEL_44:
              v24 = (signed __int64)v51;
LABEL_45:
              v25 = *(_QWORD *)(v3 + 208);
LABEL_46:
              v8 = HalpTimerScaleCounter(v25 + v24, *(_QWORD *)(v3 + 192), 10000000LL);
              v1 = v26;
              goto LABEL_12;
            }
            v18 = 0LL;
          }
          v24 = guard_dispatch_icall_no_overrides(v18);
          goto LABEL_45;
        }
        do
        {
          v25 = *(_QWORD *)(v3 + 208);
          do
          {
            v39 = *(_QWORD *)(v3 + 200);
            v40 = HalpTimerGetInternalData(v3);
            if ( *(__int64 (**)(__int64))(v3 + 112) == HalpHpetQueryCounter )
            {
              v41 = HalpHpetQueryCounter(v40);
            }
            else
            {
              v41 = guard_dispatch_icall_no_overrides(v40);
            }
            v42 = v41;
            _InterlockedOr(v50, 0);
            v43 = *(_QWORD *)(v3 + 200);
          }
          while ( v39 != v43 );
        }
        while ( v25 != *(_QWORD *)(v3 + 208) );
        v44 = *(_DWORD *)(v3 + 220);
        v45 = v39 ^ v42;
        if ( _bittest64((const __int64 *)&v45, (unsigned __int8)(v44 - 1)) )
        {
          if ( v44 == 64 )
          {
            v47 = -1LL;
          }
          else
          {
            v47 = (1LL << v44) - 1;
          }
          v48 = 0LL;
          if ( v44 != 64 )
          {
            v48 = 1LL << v44;
          }
          v49 = v39 & v47;
          v24 = v42 | v39 ^ v49;
          if ( v42 < v49 )
          {
            v24 += v48;
          }
          _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 200), v24, v43);
        }
        else
        {
          if ( v44 == 64 )
          {
            v46 = -1LL;
          }
          else
          {
            v46 = (1LL << v44) - 1;
          }
          v24 = v42 | v39 & ~v46;
        }
        goto LABEL_46;
      }
      v5 = (*(_DWORD *)(HalpPerformanceCounter + 224) & 0x10000) != 0
         ? *(_QWORD *)(HalpPerformanceCounter + 72) + *(_DWORD *)(HalpPerformanceCounter + 80) * KeGetPcr()->Prcb.Number
         : *(_QWORD *)(HalpPerformanceCounter + 72);
      v6 = *(_QWORD *)(HalpPerformanceCounter + 112);
      if ( (__int64 (__fastcall *)())v6 == HalpTscQueryCounterOrdered )
      {
        __asm { rdtscp }
        v7 = v6 | ((_QWORD)HalpTscQueryCounterOrdered << 32);
      }
      else
      {
        v7 = guard_dispatch_icall_no_overrides(v5);
        v1 = 10000000LL;
      }
      v8 = (((unsigned __int64)v7 * (unsigned __int128)*((unsigned __int64 *)HalpTimerReferencePage + 1)) >> 64)
         + SharedUserData.QpcBias;
LABEL_12:
      if ( v3 != HalpOriginalPerformanceCounter && HalpOriginalPerformanceCounter )
      {
        v27 = *(_QWORD *)(HalpOriginalPerformanceCounter + 192);
        if ( *(_DWORD *)(HalpOriginalPerformanceCounter + 228) == 5 )
        {
          v27 = v1;
        }
        v8 = HalpTimerScaleCounter(v8, v4, v27);
      }
      if ( SharedUserData.TimeUpdateLock == i )
      {
        break;
      }
      _mm_pause();
      v1 = 10000000LL;
    }
    v9 = v53;
    *QpcTimeStamp = v8;
    if ( v8 > SharedUserData.BaselineInterruptTimeQpc )
    {
      v54 = v9;
      v10 = v8 - SharedUserData.BaselineInterruptTimeQpc - 1;
      if ( SharedUserData.QpcInterruptTimeIncrementShift )
      {
        v10 <<= SharedUserData.QpcInterruptTimeIncrementShift;
      }
      v9 = (v10 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64;
      v54 = v9;
    }
    v1 = 10000000LL;
  }
  while ( InterruptTimeBias != SharedUserData.InterruptTimeBias );
  return *(_QWORD *)&SharedUserData.InterruptTime.LowPart + v9 - InterruptTimeBias;
}
