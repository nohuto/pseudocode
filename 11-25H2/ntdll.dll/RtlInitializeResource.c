/*
 * XREFs of RtlInitializeResource
 * Callers:
 *     <none>
 * Callees:
 *     NtClose
 *     NtCreateSemaphore
 *     RtlAllocateHeap
 *     RtlInitializeCriticalSectionEx
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlpAddDebugInfoToCriticalSection
 *     RtlpFreeDebugInfo
 *     RtlpInterlockedPopEntrySList
 *     RtlRaiseStatus
 *     RtlReleaseSRWLockExclusive
 *     RtlStdLogStackTrace
 *     RtlStdReleaseStackTrace
 *     ZwAllocateVirtualMemory
 */

void RtlInitializeResource(PRTL_RESOURCE Resource)
{
  _RTL_CRITICAL_SECTION_DEBUG *Heap; // rdi
  void *ProcessHeap; // rcx
  PRTL_SRWLOCK v4; // rbp
  __int64 v5; // rsi
  int v6; // esi
  int v7; // esi
  PSLIST_ENTRY v8; // rax
  __int64 v9; // r14
  __int64 v10; // rdx
  unsigned int v11; // eax
  _DWORD *v12; // rcx
  __int64 j; // rdx
  __int64 v14; // r13
  char *SchedulerSharedDataSlot; // r10
  unsigned int i; // r8d
  __int64 *v17; // rcx
  _QWORD *v18; // r15
  char *v19; // r8
  PRTL_SRWLOCK *v20; // rcx
  char *Value; // rcx
  unsigned __int64 v22; // rsi
  HANDLE v23; // [rsp+30h] [rbp-48h] BYREF
  PVOID BaseAddress; // [rsp+88h] [rbp+10h] BYREF
  HANDLE SemaphoreHandle; // [rsp+90h] [rbp+18h] BYREF
  ULONG_PTR RegionSize; // [rsp+98h] [rbp+20h] BYREF

  v23 = 0LL;
  SemaphoreHandle = 0LL;
  Heap = (_RTL_CRITICAL_SECTION_DEBUG *)RtlpInterlockedPopEntrySList(&RtlCriticalSectionDebugSList);
  if ( !Heap )
  {
    ProcessHeap = NtCurrentPeb()->ProcessHeap;
    if ( !ProcessHeap )
    {
      goto LABEL_42;
    }
    Heap = (_RTL_CRITICAL_SECTION_DEBUG *)RtlAllocateHeap(ProcessHeap, 0, 0x30uLL);
  }
  if ( !Heap )
  {
LABEL_42:
    RtlRaiseStatus(STATUS_NO_MEMORY);
  }
  Heap->ContentionCount = 0;
  v4 = RtlpStackTraceDatabase;
  if ( !RtlpStackTraceDatabase )
  {
    LODWORD(v5) = 0;
    goto LABEL_7;
  }
  v8 = RtlStdLogStackTrace((__int64)RtlpStackTraceDatabase, 1);
  v9 = (__int64)v8;
  if ( !v8 )
  {
    LODWORD(v5) = 0;
    goto LABEL_7;
  }
  v10 = *((unsigned __int16 *)&v8->Next + 7);
  v11 = 0;
  if ( (_WORD)v10 )
  {
    v12 = (_DWORD *)(v9 + 16);
    do
    {
      v11 += *v12;
      v12 += 2;
      --v10;
    }
    while ( v10 );
  }
  j = v11 % *(_DWORD *)&v4[90].0;
  v14 = 2LL * (unsigned int)j;
  if ( !byte_1801D7928 )
  {
    j = (__int64)&v4[2 * (unsigned int)j + 92];
    SchedulerSharedDataSlot = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
    if ( SchedulerSharedDataSlot )
    {
      for ( i = 0; i < 8; ++i )
      {
        v17 = (__int64 *)&SchedulerSharedDataSlot[8 * i];
        if ( !*v17 )
        {
          if ( v17 )
          {
            *v17 = j;
          }
          break;
        }
      }
    }
    if ( _interlockedbittestandset64((volatile signed __int32 *)j, 0LL) )
    {
      RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)&v4[v14 + 92], j);
    }
  }
  if ( !*(_DWORD *)(v9 + 10) )
  {
    v18 = 0LL;
    BaseAddress = 0LL;
    RegionSize = 0LL;
    if ( !byte_1801D7928 )
    {
      v19 = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
      if ( v19 )
      {
        for ( j = 0LL; (unsigned int)j < 8; j = (unsigned int)(j + 1) )
        {
          v20 = (PRTL_SRWLOCK *)&v19[8 * (unsigned int)j];
          if ( !*v20 )
          {
            if ( v20 )
            {
              *v20 = v4;
            }
            break;
          }
        }
      }
      if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
      {
        RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)v4, j);
      }
    }
    Value = (char *)v4[19].Value;
    v22 = v4[21].Value - 8;
    BaseAddress = Value;
    if ( v4[16].0 )
    {
      if ( v22 < v4[20].Value )
      {
LABEL_38:
        if ( !byte_1801D7928 )
        {
          RtlReleaseSRWLockExclusive(v4);
        }
        if ( v18 )
        {
          *v18 = v9;
          v5 = (__int64)(v4[23].Value - (_QWORD)v18) >> 3;
          *(_WORD *)(v9 + 12) = v5;
          *(_WORD *)(v9 + 10) = WORD1(v5);
        }
        else
        {
          LODWORD(v5) = 0;
        }
        goto LABEL_44;
      }
    }
    else if ( v22 < (unsigned __int64)Value )
    {
      RegionSize = 4096LL;
      if ( (unsigned __int64)(Value - 4096) <= v4[18].Value )
      {
        goto LABEL_38;
      }
      BaseAddress = Value - 4096;
      if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u) < 0 )
      {
        goto LABEL_38;
      }
      v4[19].Value = (unsigned __int64)BaseAddress;
    }
    ++HIDWORD(v4[22].Ptr);
    v18 = (_QWORD *)v22;
    v4[21].Value = v22;
    goto LABEL_38;
  }
  LODWORD(v5) = *(unsigned __int16 *)(v9 + 12) + (*(unsigned __int16 *)(v9 + 10) << 16);
LABEL_44:
  if ( !byte_1801D7928 )
  {
    RtlReleaseSRWLockExclusive(&v4[v14 + 92]);
  }
  if ( !(_DWORD)v5 )
  {
    RtlStdReleaseStackTrace((__int64)v4, v9);
  }
LABEL_7:
  Heap->CreatorBackTraceIndex = v5;
  Heap->CreatorBackTraceIndexHigh = WORD1(v5);
  v6 = NtCreateSemaphore(&SemaphoreHandle, 0x100003u, 0LL, 0, 0x7FFFFFFF);
  if ( v6 < 0 )
  {
    RtlpFreeDebugInfo((char *)Heap);
    RtlRaiseStatus(v6);
  }
  v7 = NtCreateSemaphore(&v23, 0x100003u, 0LL, 0, 0x7FFFFFFF);
  if ( v7 < 0 )
  {
    NtClose(SemaphoreHandle);
    RtlpFreeDebugInfo((char *)Heap);
    RtlRaiseStatus(v7);
  }
  Resource->SharedSemaphore = SemaphoreHandle;
  Resource->ExclusiveSemaphore = v23;
  Resource->NumberOfWaitingShared = 0;
  *(_QWORD *)&Resource->NumberOfWaitingExclusive = 0LL;
  Resource->ExclusiveOwnerThread = 0LL;
  Resource->Flags = 0;
  Resource->DebugInfo = Heap;
  RtlInitializeCriticalSectionEx(&Resource->CriticalSection, 0, 0x8000000u);
  RtlpAddDebugInfoToCriticalSection((__int64)Resource);
  if ( Resource->CriticalSection.DebugInfo != (_RTL_CRITICAL_SECTION_DEBUG *)-1LL )
  {
    Resource->CriticalSection.DebugInfo->Type = 1;
  }
}
