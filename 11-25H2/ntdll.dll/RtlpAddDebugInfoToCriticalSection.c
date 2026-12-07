/*
 * XREFs of RtlpAddDebugInfoToCriticalSection
 * Callers:
 *     RtlInitializeCriticalSection
 *     RtlInitializeCriticalSectionAndSpinCount
 *     RtlInitializeCriticalSectionEx
 *     RtlInitializeResource
 *     RtlpWaitOnCriticalSection
 * Callees:
 *     RtlAllocateHeap
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlpFreeDebugInfo
 *     RtlpInterlockedPopEntrySList
 *     RtlReleaseSRWLockExclusive
 *     RtlStdLogStackTrace
 *     RtlStdReleaseStackTrace
 *     ZwAllocateVirtualMemory
 */

void __fastcall RtlpAddDebugInfoToCriticalSection(__int64 a1)
{
  _QWORD *Heap; // rbx
  void *ProcessHeap; // rcx
  unsigned int v4; // edi
  PRTL_SRWLOCK v5; // rbp
  __int64 v6; // rsi
  volatile signed __int64 v7; // rbx
  char *v8; // rdx
  char *v9; // rcx
  signed __int64 *v11; // rax
  signed __int64 v12; // rbx
  PSLIST_ENTRY v13; // rax
  __int64 v14; // r15
  __int64 v15; // rdx
  unsigned int v16; // eax
  _DWORD *v17; // rcx
  __int64 j; // rdx
  __int64 v19; // r13
  char *SchedulerSharedDataSlot; // r10
  unsigned int i; // r8d
  __int64 *v22; // rcx
  _QWORD *v23; // r12
  char *v24; // r8
  PRTL_SRWLOCK *v25; // rcx
  char *Value; // rcx
  unsigned __int64 v27; // rsi
  PVOID BaseAddress; // [rsp+78h] [rbp+10h] BYREF
  ULONG_PTR RegionSize; // [rsp+80h] [rbp+18h] BYREF

  Heap = RtlpInterlockedPopEntrySList(&RtlCriticalSectionDebugSList);
  if ( !Heap )
  {
    ProcessHeap = NtCurrentPeb()->ProcessHeap;
    if ( !ProcessHeap )
    {
LABEL_50:
      _InterlockedIncrement(&RtlFailedCriticalDebugAllocations);
      return;
    }
    Heap = RtlAllocateHeap(ProcessHeap, 0, 0x30uLL);
  }
  if ( !Heap )
  {
    goto LABEL_50;
  }
  v4 = 0;
  *(_WORD *)Heap = 0;
  if ( (*(_DWORD *)(a1 + 32) & 0x8000000) != 0 )
  {
    *(_WORD *)Heap = 1;
  }
  Heap[4] = 0LL;
  Heap[1] = a1;
  *((_DWORD *)Heap + 10) = 0;
  *((_WORD *)Heap + 23) = 17235;
  v5 = RtlpStackTraceDatabase;
  if ( !RtlpStackTraceDatabase )
  {
    LODWORD(v6) = 0;
    goto LABEL_9;
  }
  v13 = RtlStdLogStackTrace((__int64)RtlpStackTraceDatabase, 2);
  v14 = (__int64)v13;
  if ( !v13 )
  {
    LODWORD(v6) = 0;
    goto LABEL_9;
  }
  v15 = *((unsigned __int16 *)&v13->Next + 7);
  v16 = 0;
  if ( (_WORD)v15 )
  {
    v17 = (_DWORD *)(v14 + 16);
    do
    {
      v16 += *v17;
      v17 += 2;
      --v15;
    }
    while ( v15 );
  }
  j = v16 % *(_DWORD *)&v5[90].0;
  v19 = 2LL * (unsigned int)j;
  if ( !byte_1801D7928 )
  {
    j = (__int64)&v5[2 * (unsigned int)j + 92];
    SchedulerSharedDataSlot = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
    if ( SchedulerSharedDataSlot )
    {
      for ( i = 0; i < 8; ++i )
      {
        v22 = (__int64 *)&SchedulerSharedDataSlot[8 * i];
        if ( !*v22 )
        {
          if ( v22 )
          {
            *v22 = j;
          }
          break;
        }
      }
    }
    if ( _interlockedbittestandset64((volatile signed __int32 *)j, 0LL) )
    {
      RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)&v5[v19 + 92], j);
    }
  }
  if ( !*(_DWORD *)(v14 + 10) )
  {
    v23 = 0LL;
    BaseAddress = 0LL;
    RegionSize = 0LL;
    if ( !byte_1801D7928 )
    {
      v24 = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
      if ( v24 )
      {
        for ( j = 0LL; (unsigned int)j < 8; j = (unsigned int)(j + 1) )
        {
          v25 = (PRTL_SRWLOCK *)&v24[8 * (unsigned int)j];
          if ( !*v25 )
          {
            if ( v25 )
            {
              *v25 = v5;
            }
            break;
          }
        }
      }
      if ( _interlockedbittestandset64((volatile signed __int32 *)v5, 0LL) )
      {
        RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)v5, j);
      }
    }
    Value = (char *)v5[19].Value;
    v27 = v5[21].Value - 8;
    BaseAddress = Value;
    if ( v5[16].0 )
    {
      if ( v27 < v5[20].Value )
      {
LABEL_45:
        if ( !byte_1801D7928 )
        {
          RtlReleaseSRWLockExclusive(v5);
        }
        if ( v23 )
        {
          *v23 = v14;
          v6 = (__int64)(v5[23].Value - (_QWORD)v23) >> 3;
          *(_WORD *)(v14 + 12) = v6;
          *(_WORD *)(v14 + 10) = WORD1(v6);
        }
        else
        {
          LODWORD(v6) = 0;
        }
        goto LABEL_53;
      }
    }
    else if ( v27 < (unsigned __int64)Value )
    {
      RegionSize = 4096LL;
      if ( (unsigned __int64)(Value - 4096) <= v5[18].Value )
      {
        goto LABEL_45;
      }
      BaseAddress = Value - 4096;
      if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u) < 0 )
      {
        goto LABEL_45;
      }
      v5[19].Value = (unsigned __int64)BaseAddress;
    }
    ++HIDWORD(v5[22].Ptr);
    v23 = (_QWORD *)v27;
    v5[21].Value = v27;
    goto LABEL_45;
  }
  LODWORD(v6) = *(unsigned __int16 *)(v14 + 12) + (*(unsigned __int16 *)(v14 + 10) << 16);
LABEL_53:
  if ( !byte_1801D7928 )
  {
    RtlReleaseSRWLockExclusive(&v5[v19 + 92]);
  }
  if ( !(_DWORD)v6 )
  {
    RtlStdReleaseStackTrace((__int64)v5, v14);
  }
LABEL_9:
  *((_WORD *)Heap + 1) = v6;
  *((_WORD *)Heap + 22) = WORD1(v6);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)a1, (signed __int64)Heap, -1LL) == -1 )
  {
    v7 = *(_QWORD *)a1;
    v8 = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
    if ( v8 )
    {
      while ( v4 < 8 )
      {
        v9 = &v8[8 * v4];
        if ( !*(_QWORD *)v9 )
        {
          if ( v9 )
          {
            *(_QWORD *)v9 = &RtlCriticalSectionLock;
          }
          break;
        }
        ++v4;
      }
    }
    if ( _interlockedbittestandset64((volatile signed __int32 *)&RtlCriticalSectionLock, 0LL) )
    {
      RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)&RtlCriticalSectionLock, (__int64)v8);
    }
    v11 = (signed __int64 *)off_1801D18D8;
    v12 = v7 + 16;
    if ( *off_1801D18D8 != (_UNKNOWN *)&RtlCriticalSectionList )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v12 = &RtlCriticalSectionList;
    *(_QWORD *)(v12 + 8) = v11;
    *v11 = v12;
    off_1801D18D8 = (_UNKNOWN **)v12;
    RtlReleaseSRWLockExclusive(&RtlCriticalSectionLock);
  }
  else
  {
    RtlpFreeDebugInfo((char *)Heap);
  }
}
