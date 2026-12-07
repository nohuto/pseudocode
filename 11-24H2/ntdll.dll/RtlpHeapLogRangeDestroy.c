/*
 * XREFs of RtlpHeapLogRangeDestroy
 * Callers:
 *     RtlDestroyHeap
 *     RtlpHpHeapDestroy
 * Callees:
 *     __security_check_cookie
 *     NtTraceEvent
 *     RtlGetCurrentServiceSessionId
 */

NTSTATUS __fastcall RtlpHeapLogRangeDestroy(__int64 a1)
{
  unsigned __int8 *v1; // rcx
  _OWORD Fields[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v4; // [rsp+40h] [rbp-18h]

  v4 = a1;
  memset(Fields, 0, sizeof(Fields));
  WORD3(Fields[0]) = 616;
  if ( RtlGetCurrentServiceSessionId() )
  {
    v1 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 558;
  }
  else
  {
    v1 = (_BYTE *)(&SharedUserData + 904);
  }
  return NtTraceEvent((HANDLE)*v1, 0x20402u, 8u, Fields);
}
