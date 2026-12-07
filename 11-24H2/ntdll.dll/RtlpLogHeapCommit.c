/*
 * XREFs of RtlpLogHeapCommit
 * Callers:
 *     RtlpAllocateHeap
 *     RtlpCommitBlock
 *     RtlpCreateHeap
 *     RtlpCreateLowFragHeap
 *     RtlpExtendHeap
 *     RtlpExtendLowFragHeapSegment
 *     RtlpFindAndCommitPages
 *     RtlpHpHeapAllocate
 *     RtlpHpSegPageRangeCommit
 *     RtlpHpSegSegmentAllocate
 *     RtlpInitializeHeapSegment
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     NtTraceEvent
 *     RtlGetCurrentServiceSessionId
 */

NTSTATUS __fastcall RtlpLogHeapCommit(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned __int8 *v8; // rcx
  _BYTE Fields[6]; // [rsp+20h] [rbp-78h] BYREF
  __int16 v11; // [rsp+26h] [rbp-72h]
  __int64 v12; // [rsp+40h] [rbp-58h]
  __int64 v13; // [rsp+48h] [rbp-50h]
  __int64 v14; // [rsp+50h] [rbp-48h]
  int v15; // [rsp+58h] [rbp-40h]

  memset_thunk_772440563353939046(Fields, 0, 0x40uLL);
  v12 = a1;
  v11 = 4147;
  v13 = a2;
  v14 = a3;
  v15 = a4;
  if ( RtlGetCurrentServiceSessionId() )
  {
    v8 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 558;
  }
  else
  {
    v8 = (_BYTE *)(&SharedUserData + 904);
  }
  return NtTraceEvent((HANDLE)*v8, 0x20402u, 0x20u, Fields);
}
