/*
 * XREFs of RtlStdLogStackTrace
 * Callers:
 *     RtlInitializeResource
 *     RtlLogStackBackTraceEx
 *     RtlLogStackTrace
 *     RtlpAddDebugInfoToCriticalSection
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlCaptureStackBackTrace
 *     RtlpStdLogCapturedStackTrace
 */

PSLIST_ENTRY __fastcall RtlStdLogStackTrace(__int64 a1, int a2)
{
  _BYTE v5[14]; // [rsp+20h] [rbp-118h] BYREF
  PVOID BackTrace; // [rsp+30h] [rbp-108h] BYREF
  ULONG BackTraceHash; // [rsp+148h] [rbp+10h] BYREF

  memset_thunk_772440563353939046(v5, 0, 0x110uLL);
  BackTraceHash = 0;
  if ( RtlCaptureStackBackTrace(a2 + 1, 0x20u, &BackTrace, &BackTraceHash) )
  {
    return RtlpStdLogCapturedStackTrace(a1, (__int64)v5, BackTraceHash);
  }
  else
  {
    return 0LL;
  }
}
