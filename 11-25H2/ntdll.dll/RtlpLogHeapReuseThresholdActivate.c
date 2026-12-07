/*
 * XREFs of RtlpLogHeapReuseThresholdActivate
 * Callers:
 *     RtlpFreeNTHeapInternal
 *     RtlpIsSubSegmentReuseable
 *     RtlpIsSubSegmentReuseThresholdExceeded
 *     RtlpLocalInfoAllocFromCache
 *     RtlpLowFragHeapAllocFromContext
 * Callees:
 *     __security_check_cookie
 *     NtTraceEvent
 *     RtlGetCurrentServiceSessionId
 */

NTSTATUS __fastcall RtlpLogHeapReuseThresholdActivate(__int64 a1, __int64 a2, int a3)
{
  unsigned __int8 *v3; // rcx
  _OWORD Fields[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v6; // [rsp+40h] [rbp-28h]
  __int64 v7; // [rsp+48h] [rbp-20h]
  int v8; // [rsp+50h] [rbp-18h]

  v8 = a3;
  v6 = a1;
  memset(Fields, 0, sizeof(Fields));
  WORD3(Fields[0]) = 4154;
  v7 = a2;
  if ( RtlGetCurrentServiceSessionId() )
  {
    v3 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 550;
  }
  else
  {
    v3 = (_BYTE *)(&SharedUserData + 896);
  }
  return NtTraceEvent((HANDLE)*v3, 0x20402u, 0x14u, Fields);
}
