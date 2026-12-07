/*
 * XREFs of TppETWTimerExpirationBegin
 * Callers:
 *     TppTimerQueueExpiration
 * Callees:
 *     __security_check_cookie
 *     NtTraceEvent
 *     RtlGetCurrentServiceSessionId
 */

NTSTATUS __fastcall TppETWTimerExpirationBegin(__int64 a1)
{
  unsigned __int8 *v1; // rcx
  _OWORD Fields[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v4; // [rsp+40h] [rbp-18h]

  v4 = a1;
  memset(Fields, 0, sizeof(Fields));
  WORD3(Fields[0]) = 7214;
  if ( RtlGetCurrentServiceSessionId() )
  {
    v1 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 556;
  }
  else
  {
    v1 = (_BYTE *)(&SharedUserData + 902);
  }
  return NtTraceEvent((HANDLE)*v1, 0x402u, 8u, Fields);
}
