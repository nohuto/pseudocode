/*
 * XREFs of RtlpAcquireSRWLockExclusiveContended
 * Callers:
 *     AlpcGetMessageFromCompletionList
 *     LdrpBuildForwarderLink
 *     LdrpDecrementModuleLoadCountEx
 *     LdrpIncrementModuleLoadCount
 *     LdrpLoadDependentModuleInternal
 *     LdrpMapAndSnapDependency
 *     LdrpReleaseDllPath
 *     LdrProtectMrdata
 *     LdrSetDllDirectory
 *     RtlAcquireSRWLockExclusive
 *     RtlInitializeResource
 *     RtlpAddDebugInfoToCriticalSection
 *     RtlpCreateHeap
 *     RtlpEnterCriticalSectionContended
 *     RtlpHeapTrkInterceptor
 *     RtlpHeapTrkTrackRemove
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpSegPageRangeCoalesce
 *     RtlpHpSegPageRangeShrink
 *     RtlpHpVsChunkSplit
 *     RtlpWalkLFHBlock
 *     RtlpWnfWalkUserSubscriptionList
 *     RtlSleepConditionVariableSRW
 *     TppAlpcpExecuteCallback
 *     TppBarrierAdjust
 *     TppCallbackEpilog
 *     TppCleanupGroupMemberDestroy
 *     TppCleanupGroupMemberInitialize
 *     TpPostTask
 *     TppQueueRemoveHead
 *     TppWaitCompletion
 *     TppWorkCallbackPrologRelease
 *     TppWorkerFindTask
 *     TppWorkPost
 *     TpSetTimerEx
 *     TpSetWaitEx
 * Callees:
 *     NtWaitForAlertByThreadId
 *     RtlBackoff
 *     RtlpWaitCouldDeadlock
 *     ZwAlertThreadByThreadIdEx
 *     ZwTerminateProcess
 */

__int64 __fastcall RtlpAcquireSRWLockExclusiveContended(volatile signed __int64 *Address, __int64 a2)
{
  unsigned __int64 v2; // rdi
  bool v4; // cl
  unsigned __int64 v5; // rdx
  bool v6; // zf
  signed __int64 v7; // rax
  _QWORD *v8; // rcx
  signed __int64 v9; // rax
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // r8
  __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rax
  int i; // ecx
  __int64 result; // rax
  _RTL_SRWLOCK *v18; // rsi
  _QWORD *v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // rax
  signed __int64 v22; // rax
  __int64 v23; // rbx
  void *v24; // rax
  signed __int64 v25; // rax
  _QWORD *v26; // rax
  __int64 v27; // rax
  _QWORD *v28; // rax
  __int128 v29; // [rsp+20h] [rbp-58h] BYREF
  __int128 v30; // [rsp+30h] [rbp-48h]
  __int128 v31; // [rsp+40h] [rbp-38h] BYREF
  __int64 v32; // [rsp+88h] [rbp+10h] BYREF

  v32 = a2;
  v2 = *Address;
  v29 = 0LL;
  LODWORD(v32) = 0;
  v30 = 0LL;
  v31 = 0LL;
  while ( (v2 & 1) != 0 )
  {
    if ( RtlpWaitCouldDeadlock() )
    {
      ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, STATUS_THREAD_IS_TERMINATING);
    }
    *((_QWORD *)&v30 + 1) = NtCurrentTeb()->ClientId.UniqueThread;
    v4 = 0;
    DWORD1(v31) = 3;
    *(_QWORD *)&v30 = 0LL;
    if ( (v2 & 2) != 0 )
    {
      *((_QWORD *)&v29 + 1) = 0LL;
      LODWORD(v31) = -1;
      *(_QWORD *)&v29 = v2 & 0xFFFFFFFFFFFFFFF0uLL;
      v5 = (unsigned __int64)&v29 | v2 & 8 | 7;
      v4 = (v2 & 4) == 0;
    }
    else
    {
      v13 = 11LL;
      *((_QWORD *)&v29 + 1) = &v29;
      LODWORD(v31) = v2 >> 4;
      if ( (int)v31 <= 1 )
      {
        v13 = 3LL;
      }
      v5 = (unsigned __int64)&v29 | v13;
      if ( !(unsigned int)(v2 >> 4) )
      {
        LODWORD(v31) = -2;
      }
    }
    v7 = _InterlockedCompareExchange64(Address, v5, v2);
    v6 = v2 == v7;
    v2 = v7;
    if ( v6 )
    {
      if ( v4 )
      {
        while ( (v5 & 1) != 0 )
        {
          v8 = (_QWORD *)(v5 & 0xFFFFFFFFFFFFFFF0uLL);
          if ( !*(_QWORD *)((v5 & 0xFFFFFFFFFFFFFFF0uLL) + 8) )
          {
            do
            {
              v26 = v8;
              v8 = (_QWORD *)*v8;
              v8[2] = v26;
              v27 = v8[1];
            }
            while ( !v27 );
            if ( v8 != (_QWORD *)(v5 & 0xFFFFFFFFFFFFFFF0uLL) )
            {
              *(_QWORD *)((v5 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v27;
            }
          }
          v9 = _InterlockedCompareExchange64(Address, v5 - 4, v5);
          v6 = v5 == v9;
          v5 = v9;
          if ( v6 )
          {
            goto LABEL_12;
          }
        }
        v18 = (_RTL_SRWLOCK *)Address;
        while ( 1 )
        {
          while ( (v5 & 1) != 0 )
          {
            v25 = _InterlockedCompareExchange64(Address, v5 - 4, v5);
            v6 = v5 == v25;
            v5 = v25;
            if ( v6 )
            {
              goto LABEL_12;
            }
          }
          v19 = (_QWORD *)(v5 & 0xFFFFFFFFFFFFFFF0uLL);
          v20 = *(_QWORD *)((v5 & 0xFFFFFFFFFFFFFFF0uLL) + 8);
          if ( !v20 )
          {
            do
            {
              v28 = v19;
              v19 = (_QWORD *)*v19;
              v19[2] = v28;
              v20 = v19[1];
            }
            while ( !v20 );
            if ( v19 != (_QWORD *)(v5 & 0xFFFFFFFFFFFFFFF0uLL) )
            {
              *(_QWORD *)((v5 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v20;
            }
          }
          if ( (*(_DWORD *)(v20 + 36) & 1) != 0 )
          {
            v21 = *(_QWORD *)(v20 + 16);
            if ( v21 )
            {
              break;
            }
          }
          v18 = 0LL;
          v22 = _InterlockedCompareExchange64(Address, 0LL, v5);
          v6 = v5 == v22;
          v5 = v22;
          if ( v6 )
          {
            goto LABEL_40;
          }
        }
        *(_QWORD *)((v5 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v21;
        *(_QWORD *)(v20 + 16) = 0LL;
        _InterlockedAnd64(Address, 0xFFFFFFFFFFFFFFFBuLL);
        do
        {
LABEL_40:
          v23 = *(_QWORD *)(v20 + 16);
          v24 = *(void **)(v20 + 24);
          _interlockedbittestandset((volatile signed __int32 *)(v20 + 36), 2u);
          if ( !_interlockedbittestandreset((volatile signed __int32 *)(v20 + 36), 1u) )
          {
            ZwAlertThreadByThreadIdEx(v24, v18);
          }
          v20 = v23;
        }
        while ( v23 );
      }
LABEL_12:
      if ( SharedUserData.UnparkedProcessorCount > 1u )
      {
        if ( SharedUserData.ProcessorFeatures[35] )
        {
          v10 = __rdtsc();
          v11 = v10 + (unsigned int)SRWLockSpinCycleCount;
          while ( 1 )
          {
            __asm { monitorx rax, rcx, rdx }
            if ( (BYTE4(v31) & 2) == 0 )
            {
              break;
            }
            v14 = v10;
            v15 = __rdtsc();
            v10 = v15;
            if ( v15 < v14 || v15 >= v11 )
            {
              break;
            }
            __asm { mwaitx  rax, rcx, rbx }
          }
        }
        else
        {
          for ( i = 0;
                (BYTE4(v31) & 2) != 0 && i != SRWLockSpinCycleCount / (unsigned int)SharedUserData.CyclesPerYield;
                ++i )
          {
            _mm_pause();
          }
        }
      }
      if ( _interlockedbittestandreset((volatile signed __int32 *)&v31 + 1, 1u) )
      {
        do
        {
          NtWaitForAlertByThreadId((PVOID)Address, 0LL);
        }
        while ( (BYTE4(v31) & 4) == 0 );
      }
    }
    else
    {
LABEL_46:
      RtlBackoff((unsigned int *)&v32);
      _m_prefetchw((const void *)Address);
      v2 = *Address;
    }
  }
  result = _InterlockedCompareExchange64(Address, v2 + 1, v2);
  if ( v2 != result )
  {
    goto LABEL_46;
  }
  return result;
}
