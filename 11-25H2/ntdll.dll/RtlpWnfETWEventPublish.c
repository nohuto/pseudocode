/*
 * XREFs of RtlpWnfETWEventPublish
 * Callers:
 *     RtlPublishWnfStateData
 *     RtlTestAndPublishWnfStateData
 * Callees:
 *     __security_check_cookie
 *     NtTraceEvent
 *     RtlGetCurrentServiceSessionId
 */

NTSTATUS __fastcall RtlpWnfETWEventPublish(__int64 a1, unsigned int a2)
{
  unsigned __int8 *v2; // rcx
  _OWORD Fields[2]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v5; // [rsp+48h] [rbp-20h]
  __int64 v6; // [rsp+50h] [rbp-18h]

  memset(Fields, 0, sizeof(Fields));
  WORD3(Fields[0]) = 3363;
  v5 = a1;
  v6 = a2;
  if ( RtlGetCurrentServiceSessionId() )
  {
    v2 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 564;
  }
  else
  {
    v2 = (_BYTE *)(&SharedUserData + 910);
  }
  return NtTraceEvent((HANDLE)*v2, 0x20402u, 0xCu, Fields);
}
