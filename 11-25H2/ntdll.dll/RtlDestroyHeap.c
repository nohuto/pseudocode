/*
 * XREFs of RtlDestroyHeap
 * Callers:
 *     LdrEnsureMrdataHeapExists
 *     RtlDetectHeapLeaks
 *     RtlHeapTrkInitialize
 * Callees:
 *     DbgPrint
 *     RtlDebugDestroyHeap
 *     RtlDeleteCriticalSection
 *     RtlGetCurrentServiceSessionId
 *     RtlpCallInterceptRoutine
 *     RtlpDebugPageHeapDestroy
 *     RtlpDestroyHeapSegment
 *     RtlpHeapHandleError
 *     RtlpHeapLogRangeDestroy
 *     RtlpHeapLogRangeRelease
 *     RtlpHpHeapDestroy
 *     RtlpHpStackTraceHeapDestroy
 *     RtlpHpTagDestroyHeap
 *     RtlpLogHeapDestroyEvent
 *     RtlpProcessHeapsRemove
 *     RtlpSecMemFreeVirtualMemory
 */

PVOID RtlDestroyHeap(HANDLE HeapHandle)
{
  int v2; // ecx
  _BYTE *v3; // rcx
  _BYTE *v4; // rsi
  _QWORD *v5; // rbx
  HANDLE v6; // rbx
  unsigned __int8 *v7; // rbx
  _BYTE *v8; // rcx
  unsigned __int8 *v9; // rbx
  _BYTE *v10; // rcx
  unsigned __int64 v12; // rax
  int v13; // ecx
  __int64 v14; // [rsp+70h] [rbp+38h] BYREF
  signed __int64 v15; // [rsp+78h] [rbp+40h] BYREF
  ULONG_PTR v16; // [rsp+80h] [rbp+48h] BYREF
  PVOID v17; // [rsp+88h] [rbp+50h] BYREF

  v14 = 0LL;
  v15 = 0LL;
  if ( !HeapHandle )
  {
    if ( RtlpHeapErrorHandlerThreshold >= 2 )
    {
      if ( NtCurrentPeb()->Ldr )
      {
        DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
      }
      else
      {
        DbgPrint("HEAP: ");
      }
      DbgPrint("(HeapHandle != NULL)");
      RtlpHeapHandleError(2);
    }
    return 0LL;
  }
  if ( *((_DWORD *)HeapHandle + 4) == -571548178 )
  {
    if ( HeapHandle != NtCurrentPeb()->ProcessHeap )
    {
      v13 = *((_DWORD *)HeapHandle + 6);
      if ( v13 )
      {
        RtlpCallInterceptRoutine(v13, HeapHandle, 0LL, 8, 0LL);
      }
      RtlpHpStackTraceHeapDestroy((__int64)HeapHandle);
      RtlpHpTagDestroyHeap((__int64)HeapHandle);
      RtlpProcessHeapsRemove((__int64)HeapHandle);
      RtlpHpHeapDestroy((unsigned __int64)HeapHandle);
      return 0LL;
    }
    return HeapHandle;
  }
  if ( (*((_DWORD *)HeapHandle + 29) & 0x1000000) == 0 )
  {
    v2 = *((_DWORD *)HeapHandle + 36);
    if ( v2 )
    {
      RtlpCallInterceptRoutine(v2, HeapHandle, 0LL, 8, 0LL);
    }
    RtlpHpStackTraceHeapDestroy((__int64)HeapHandle);
    if ( ((((*((_DWORD *)HeapHandle + 28) & 0x61000000) != 0) & !_bittest(
                                                                   (const signed __int32 *)HeapHandle + 28,
                                                                   0x1Cu)) == 0
       || RtlDebugDestroyHeap((__int64)HeapHandle))
      && HeapHandle != NtCurrentPeb()->ProcessHeap )
    {
      RtlpProcessHeapsRemove((__int64)HeapHandle);
      v4 = (_BYTE *)(&SharedUserData + 904);
      v5 = (_QWORD *)*((_QWORD *)HeapHandle + 34);
      while ( (char *)HeapHandle + 272 != (char *)v5 )
      {
        v12 = (unsigned __int64)v5;
        v5 = (_QWORD *)*v5;
        v14 = 0LL;
        v15 = v12 & 0xFFFFFFFFFFFF0000uLL;
        RtlpSecMemFreeVirtualMemory((__int64)v3, (PVOID *)&v15, (ULONG_PTR *)&v14, 0x8000u);
        if ( RtlGetCurrentServiceSessionId() )
        {
          v3 = (char *)NtCurrentPeb()->SharedData + 558;
        }
        else
        {
          v3 = (_BYTE *)(&SharedUserData + 904);
        }
        if ( *v3 )
        {
          RtlpHeapLogRangeRelease((__int64)HeapHandle, v15, v14);
        }
      }
      if ( *((_BYTE *)HeapHandle + 418) == 2 && *((_QWORD *)HeapHandle + 51) )
      {
        v17 = (PVOID)*((_QWORD *)HeapHandle + 51);
        v16 = 0LL;
        RtlpSecMemFreeVirtualMemory((__int64)v3, &v17, &v16, 0x8000u);
      }
      if ( *((_QWORD *)HeapHandle + 29) )
      {
        v16 = 0LL;
        RtlpSecMemFreeVirtualMemory((__int64)v3, (PVOID *)HeapHandle + 29, &v16, 0x8000u);
        *((_QWORD *)HeapHandle + 29) = 0LL;
      }
      if ( (*((_BYTE *)HeapHandle + 112) & 1) == 0 )
      {
        if ( *((int *)HeapHandle + 28) >= 0 )
        {
          RtlDeleteCriticalSection(*((PRTL_CRITICAL_SECTION *)HeapHandle + 44));
        }
        *((_QWORD *)HeapHandle + 44) = 0LL;
      }
      do
      {
        v6 = (HANDLE)(*((_QWORD *)HeapHandle + 37) - 24LL);
        RtlpDestroyHeapSegment((__int64)v6);
      }
      while ( v6 != HeapHandle );
      v7 = (_BYTE *)(&SharedUserData + 896);
      if ( RtlGetCurrentServiceSessionId() )
      {
        v8 = (char *)NtCurrentPeb()->SharedData + 550;
      }
      else
      {
        v8 = (_BYTE *)(&SharedUserData + 896);
      }
      if ( *v8 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
      {
        if ( RtlGetCurrentServiceSessionId() )
        {
          v7 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 550;
        }
        RtlpLogHeapDestroyEvent((__int64)HeapHandle, (void *)*v7);
      }
      v9 = (_BYTE *)(&SharedUserData + 906);
      if ( RtlGetCurrentServiceSessionId() )
      {
        v10 = (char *)NtCurrentPeb()->SharedData + 560;
      }
      else
      {
        v10 = (_BYTE *)(&SharedUserData + 906);
      }
      if ( *v10 )
      {
        if ( RtlGetCurrentServiceSessionId() )
        {
          v9 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 560;
        }
        RtlpLogHeapDestroyEvent((__int64)HeapHandle, (void *)*v9);
      }
      if ( RtlGetCurrentServiceSessionId() )
      {
        v4 = (char *)NtCurrentPeb()->SharedData + 558;
      }
      if ( *v4 )
      {
        RtlpHeapLogRangeDestroy((__int64)HeapHandle);
      }
      return 0LL;
    }
    return HeapHandle;
  }
  return (PVOID)RtlpDebugPageHeapDestroy();
}
