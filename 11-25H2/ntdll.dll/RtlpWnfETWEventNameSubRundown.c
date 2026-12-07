/*
 * XREFs of RtlpWnfETWEventNameSubRundown
 * Callers:
 *     RtlpDereferenceWnfNameSubscription
 * Callees:
 *     __security_check_cookie
 *     NtTraceEvent
 *     RtlGetCurrentServiceSessionId
 */

NTSTATUS __fastcall RtlpWnfETWEventNameSubRundown(unsigned __int64 a1, unsigned __int64 a2)
{
  unsigned __int8 *v2; // rcx
  _OWORD Fields[3]; // [rsp+28h] [rbp-40h] BYREF

  memset(Fields, 0, 32);
  WORD3(Fields[0]) = 3364;
  Fields[2] = __PAIR128__(a2, a1);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v2 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 564;
  }
  else
  {
    v2 = (_BYTE *)(&SharedUserData + 910);
  }
  return NtTraceEvent((HANDLE)*v2, 0x20402u, 0x10u, Fields);
}
