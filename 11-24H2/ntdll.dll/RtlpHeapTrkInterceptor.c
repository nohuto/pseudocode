/*
 * XREFs of RtlpHeapTrkInterceptor
 * Callers:
 *     RtlpCallInterceptRoutine
 * Callees:
 *     NtQueryPerformanceCounter
 *     RtlFreeHeap
 *     RtlGetCurrentProcessorNumberEx
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlpHeapTrkDereferenceStack
 *     RtlpHeapTrkHash
 *     RtlpHeapTrkTrackAdd
 *     RtlpHeapTrkTrackRemoveHeap
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall RtlpHeapTrkInterceptor(HANDLE a1, unsigned __int64 a2, int a3)
{
  int v4; // r8d
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  unsigned __int64 v9; // rdi
  unsigned __int8 Number; // dl
  __int64 v11; // r9
  signed __int32 v12; // eax
  unsigned __int64 v13; // r8
  __int64 v14; // rdx
  unsigned __int64 v15; // rdi
  unsigned int v16; // eax
  __int64 v17; // rbx
  __int64 v18; // r14
  volatile signed __int64 *v19; // rdx
  char *SchedulerSharedDataSlot; // r9
  unsigned int i; // r8d
  volatile signed __int64 **v22; // rcx
  _QWORD **v23; // rcx
  _QWORD *j; // rbx
  _QWORD *v25; // rdx
  _QWORD *v26; // rax
  PVOID **v27; // rcx
  LARGE_INTEGER v28; // [rsp+20h] [rbp-28h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+28h] [rbp-20h] BYREF
  _PROCESSOR_NUMBER ProcessorNumber; // [rsp+50h] [rbp+8h] BYREF

  ProcessorNumber = 0;
  if ( a1 == HeapHandle || dword_1801D3868 == 1 )
  {
    return 0LL;
  }
  v4 = a3 - 2;
  if ( !v4 )
  {
LABEL_10:
    if ( a2 )
    {
      v9 = (a2 >> 3) | 0xE000000000000000uLL;
      if ( dword_1801D3318 == 1 )
      {
        RtlpHeapTrkTrackAdd((__int64)a1, v9);
      }
      else if ( dword_1801D3318 == 2 )
      {
        RtlGetCurrentProcessorNumberEx(&ProcessorNumber);
        Number = ProcessorNumber.Number;
        if ( ProcessorNumber.Number >= (unsigned int)dword_1801D3818 )
        {
          Number = 0;
        }
        ProcessorNumber.Number = Number;
        v11 = 8LL * Number;
        v12 = **(_DWORD **)(v11 + qword_1801D3860);
        v13 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
        if ( (unsigned int)(v13 - v12) >= 0x3E8
          && v12 == _InterlockedCompareExchange(*(volatile signed __int32 **)(v11 + qword_1801D3860), v13, v12) )
        {
          _InterlockedExchange64(
            (volatile __int64 *)(*(_QWORD *)(v11 + qword_1801D3860) + 8LL),
            PerformanceFrequency.QuadPart / 100);
        }
        v14 = *(_QWORD *)(qword_1801D3860 + 8LL * ProcessorNumber.Number);
        if ( *(__int64 *)(v14 + 8) > 0 )
        {
          PerformanceCounter.QuadPart = 0LL;
          v28.QuadPart = 0LL;
          NtQueryPerformanceCounter(&PerformanceCounter, 0LL);
          RtlpHeapTrkTrackAdd((__int64)a1, v9);
          NtQueryPerformanceCounter(&v28, 0LL);
          v28.QuadPart -= PerformanceCounter.QuadPart;
          _InterlockedAdd64(
            (volatile signed __int64 *)(*(_QWORD *)(qword_1801D3860 + 8LL * ProcessorNumber.Number) + 8LL),
            ~v28.QuadPart);
          _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(qword_1801D3860 + 8LL * ProcessorNumber.Number)
                                                            + 16LL));
        }
        else
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v14 + 24));
        }
      }
    }
    return 0LL;
  }
  v5 = v4 - 1;
  if ( v5 )
  {
    v6 = v5 - 2;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        if ( v7 == 2 )
        {
          RtlpHeapTrkTrackRemoveHeap((__int64)a1);
        }
        return 0LL;
      }
      goto LABEL_10;
    }
  }
  if ( a2 )
  {
    v15 = (a2 >> 3) | 0xE000000000000000uLL;
    v16 = RtlpHeapTrkHash(v15);
    v17 = v16;
    v18 = 8LL * (v16 & 0xF);
    v19 = *(volatile signed __int64 **)(v18 + qword_1801D3808);
    SchedulerSharedDataSlot = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
    if ( SchedulerSharedDataSlot )
    {
      for ( i = 0; i < 8; ++i )
      {
        v22 = (volatile signed __int64 **)&SchedulerSharedDataSlot[8 * i];
        if ( !*v22 )
        {
          if ( v22 )
          {
            *v22 = v19;
          }
          break;
        }
      }
    }
    if ( _interlockedbittestandset64((volatile signed __int32 *)v19, 0LL) )
    {
      RtlpAcquireSRWLockExclusiveContended(v19, (__int64)v19);
    }
    v23 = (_QWORD **)(16 * v17 + qword_1801D3308);
    for ( j = *v23; ; j = (_QWORD *)*j )
    {
      if ( j == v23 )
      {
        RtlReleaseSRWLockExclusive(*(PRTL_SRWLOCK *)(v18 + qword_1801D3808));
        return 0LL;
      }
      if ( j[3] == v15 && (HANDLE)j[2] == a1 )
      {
        break;
      }
    }
    v25 = (_QWORD *)*j;
    if ( *(_QWORD **)(*j + 8LL) != j || (v26 = (_QWORD *)j[1], (_QWORD *)*v26 != j) )
    {
      __fastfail(3u);
    }
    *v26 = v25;
    v25[1] = v26;
    RtlReleaseSRWLockExclusive(*(PRTL_SRWLOCK *)(v18 + qword_1801D3808));
    v27 = (PVOID **)j[4];
    if ( v27 )
    {
      RtlpHeapTrkDereferenceStack(v27);
      j[4] = 0LL;
    }
    RtlFreeHeap(HeapHandle, 0, j);
  }
  return 0LL;
}
