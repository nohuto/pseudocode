/*
 * XREFs of RtlLogStackBackTraceEx
 * Callers:
 *     RtlDebugAllocateHeap
 *     RtlDebugCreateHeap
 *     RtlDebugReAllocateHeap
 *     RtlLogStackBackTrace
 *     RtlpAllocateHeap
 *     RtlpAllocateTags
 *     RtlpFreeHeap
 *     RtlpInitializeHeapSegment
 * Callees:
 *     RtlpStdGetRecordedStackTraceIndex
 *     RtlStdLogStackTrace
 *     RtlStdReleaseStackTrace
 */

__int64 __fastcall RtlLogStackBackTraceEx(int a1)
{
  PRTL_SRWLOCK v1; // rbx
  unsigned __int16 *v3; // rax
  __int64 v4; // rsi
  unsigned int RecordedStackTraceIndex; // edi

  v1 = RtlpStackTraceDatabase;
  if ( !RtlpStackTraceDatabase )
  {
    return 0LL;
  }
  v3 = (unsigned __int16 *)RtlStdLogStackTrace((__int64)RtlpStackTraceDatabase, a1);
  v4 = (__int64)v3;
  if ( v3 )
  {
    RecordedStackTraceIndex = RtlpStdGetRecordedStackTraceIndex((__int64)v1, v3);
    if ( !RecordedStackTraceIndex )
    {
      RtlStdReleaseStackTrace((__int64)v1, v4);
    }
  }
  else
  {
    return 0;
  }
  return RecordedStackTraceIndex;
}
