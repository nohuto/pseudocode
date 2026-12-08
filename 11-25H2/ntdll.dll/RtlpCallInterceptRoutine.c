/*
 * XREFs of RtlpCallInterceptRoutine
 * Callers:
 *     RtlDestroyHeap
 *     RtlFreeHeap
 *     RtlpAllocateNTHeapInternal
 *     RtlpFreeNTHeapInternal
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpFreeHeapSlow
 *     RtlpHpReAllocateHeapSlow
 *     RtlpReAllocateHeapInternal
 *     RtlpSetHeapDebuggingInformation
 * Callees:
 *     NtQueryPerformanceCounter
 *     RtlGetCurrentProcessorNumberEx
 *     RtlpHeapTrkInterceptor
 *     RtlpHeapTrkTrackAdd
 *     RtlpHeapTrkTrackRemove
 *     RtlpHeapTrkTrackRemoveHeap
 *     RtlpStackTraceDatabaseLogPrefix
 */

__int64 __fastcall RtlpCallInterceptRoutine(int a1, HANDLE a2, unsigned __int64 a3, int a4)
{
  unsigned __int16 v5; // cx
  unsigned int (__fastcall *v6)(HANDLE, unsigned __int64, int); // rax
  unsigned int v7; // ebx
  unsigned __int64 v9; // rdi
  unsigned __int8 Number; // dl
  __int64 v11; // r8
  signed __int32 v12; // r9d
  unsigned __int64 v13; // rdx
  __int64 v14; // rdx
  LARGE_INTEGER v15; // [rsp+20h] [rbp-18h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+28h] [rbp-10h] BYREF
  _PROCESSOR_NUMBER ProcessorNumber; // [rsp+40h] [rbp+8h] BYREF

  if ( !a1 )
  {
    return 3221225473LL;
  }
  v5 = a1 - 1;
  if ( v5 >= 2u )
  {
    return 3221225473LL;
  }
  v6 = (unsigned int (__fastcall *)(HANDLE, unsigned __int64, int))RtlpInterceptorRoutines[v5];
  if ( (char *)v6 != (char *)RtlpHeapTrkInterceptor )
  {
    return v6(a2, a3, a4);
  }
  v7 = 0;
  ProcessorNumber = 0;
  if ( a2 == HeapHandle || dword_1801D3870 == 1 )
  {
    return v7;
  }
  switch ( a4 )
  {
    case 2:
      goto LABEL_12;
    case 3:
    case 5:
      if ( !a3 )
      {
        return v7;
      }
      RtlpHeapTrkTrackRemove((__int64)a2, (a3 >> 3) | 0xE000000000000000uLL);
      return 0LL;
    case 6:
LABEL_12:
      if ( !a3 )
      {
        return v7;
      }
      v9 = (a3 >> 3) | 0xE000000000000000uLL;
      if ( dword_1801D3318 == 1 )
      {
        RtlpHeapTrkTrackAdd((__int64)a2, v9);
        return 0LL;
      }
      else
      {
        if ( dword_1801D3318 != 2 )
        {
          return v7;
        }
        RtlGetCurrentProcessorNumberEx(&ProcessorNumber);
        Number = ProcessorNumber.Number;
        if ( ProcessorNumber.Number >= (unsigned int)dword_1801D3828 )
        {
          Number = 0;
        }
        ProcessorNumber.Number = Number;
        v11 = 8LL * Number;
        v12 = **(_DWORD **)(v11 + qword_1801D3878);
        v13 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
        if ( (unsigned int)(v13 - v12) >= 0x3E8
          && v12 == _InterlockedCompareExchange(*(volatile signed __int32 **)(v11 + qword_1801D3878), v13, v12) )
        {
          _InterlockedExchange64(
            (volatile __int64 *)(*(_QWORD *)(v11 + qword_1801D3878) + 8LL),
            PerformanceFrequency.QuadPart / 100);
        }
        v14 = *(_QWORD *)(qword_1801D3878 + 8LL * ProcessorNumber.Number);
        if ( *(__int64 *)(v14 + 8) > 0 )
        {
          PerformanceCounter.QuadPart = 0LL;
          v15.QuadPart = 0LL;
          NtQueryPerformanceCounter(&PerformanceCounter, 0LL);
          RtlpHeapTrkTrackAdd((__int64)a2, v9);
          NtQueryPerformanceCounter(&v15, 0LL);
          v15.QuadPart -= PerformanceCounter.QuadPart;
          _InterlockedAdd64(
            (volatile signed __int64 *)(*(_QWORD *)(qword_1801D3878 + 8LL * ProcessorNumber.Number) + 8LL),
            ~v15.QuadPart);
          _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(qword_1801D3878 + 8LL * ProcessorNumber.Number)
                                                            + 16LL));
        }
        else
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v14 + 24));
        }
        return 0LL;
      }
    case 8:
      RtlpHeapTrkTrackRemoveHeap((__int64)a2);
      return 0LL;
    default:
      return v7;
  }
}
