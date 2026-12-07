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

__int64 __fastcall RtlpCallInterceptRoutine(int a1, HANDLE a2, unsigned __int64 a3, int a4, __int64 a5)
{
  unsigned __int16 v6; // cx
  unsigned int (__fastcall *v7)(HANDLE, unsigned __int64, int, __int64); // rax
  unsigned int v8; // ebx
  unsigned __int64 v10; // rdi
  unsigned __int8 Number; // dl
  __int64 v12; // r8
  signed __int32 v13; // r9d
  unsigned __int64 v14; // rdx
  __int64 v15; // rdx
  LARGE_INTEGER v16; // [rsp+20h] [rbp-18h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+28h] [rbp-10h] BYREF
  _PROCESSOR_NUMBER ProcessorNumber; // [rsp+40h] [rbp+8h] BYREF

  if ( !a1 )
  {
    return 3221225473LL;
  }
  v6 = a1 - 1;
  if ( v6 >= 2u )
  {
    return 3221225473LL;
  }
  v7 = (unsigned int (__fastcall *)(HANDLE, unsigned __int64, int, __int64))RtlpInterceptorRoutines[v6];
  if ( (char *)v7 != (char *)RtlpHeapTrkInterceptor )
  {
    return v7(a2, a3, a4, a5);
  }
  v8 = 0;
  ProcessorNumber = 0;
  if ( a2 == HeapHandle || dword_1801D3868 == 1 )
  {
    return v8;
  }
  switch ( a4 )
  {
    case 2:
      goto LABEL_12;
    case 3:
    case 5:
      if ( !a3 )
      {
        return v8;
      }
      RtlpHeapTrkTrackRemove((__int64)a2, (a3 >> 3) | 0xE000000000000000uLL);
      return 0LL;
    case 6:
LABEL_12:
      if ( !a3 )
      {
        return v8;
      }
      v10 = (a3 >> 3) | 0xE000000000000000uLL;
      if ( dword_1801D3318 == 1 )
      {
        RtlpHeapTrkTrackAdd((__int64)a2, v10);
        return 0LL;
      }
      else
      {
        if ( dword_1801D3318 != 2 )
        {
          return v8;
        }
        RtlGetCurrentProcessorNumberEx(&ProcessorNumber);
        Number = ProcessorNumber.Number;
        if ( ProcessorNumber.Number >= (unsigned int)dword_1801D3818 )
        {
          Number = 0;
        }
        ProcessorNumber.Number = Number;
        v12 = 8LL * Number;
        v13 = **(_DWORD **)(v12 + qword_1801D3860);
        v14 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
        if ( (unsigned int)(v14 - v13) >= 0x3E8
          && v13 == _InterlockedCompareExchange(*(volatile signed __int32 **)(v12 + qword_1801D3860), v14, v13) )
        {
          _InterlockedExchange64(
            (volatile __int64 *)(*(_QWORD *)(v12 + qword_1801D3860) + 8LL),
            PerformanceFrequency.QuadPart / 100);
        }
        v15 = *(_QWORD *)(qword_1801D3860 + 8LL * ProcessorNumber.Number);
        if ( *(__int64 *)(v15 + 8) > 0 )
        {
          PerformanceCounter.QuadPart = 0LL;
          v16.QuadPart = 0LL;
          NtQueryPerformanceCounter(&PerformanceCounter, 0LL);
          RtlpHeapTrkTrackAdd((__int64)a2, v10);
          NtQueryPerformanceCounter(&v16, 0LL);
          v16.QuadPart -= PerformanceCounter.QuadPart;
          _InterlockedAdd64(
            (volatile signed __int64 *)(*(_QWORD *)(qword_1801D3860 + 8LL * ProcessorNumber.Number) + 8LL),
            ~v16.QuadPart);
          _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(qword_1801D3860 + 8LL * ProcessorNumber.Number)
                                                            + 16LL));
        }
        else
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v15 + 24));
        }
        return 0LL;
      }
    case 8:
      RtlpHeapTrkTrackRemoveHeap((__int64)a2);
      return 0LL;
    default:
      return v8;
  }
}
