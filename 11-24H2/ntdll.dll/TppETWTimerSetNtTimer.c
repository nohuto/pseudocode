/*
 * XREFs of TppETWTimerSetNtTimer
 * Callers:
 *     TppTimerQueueExpiration
 * Callees:
 *     __security_check_cookie
 *     NtTraceEvent
 *     RtlGetCurrentServiceSessionId
 */

NTSTATUS __fastcall TppETWTimerSetNtTimer(unsigned __int64 a1, unsigned __int64 a2, int a3)
{
  unsigned __int8 *v3; // rcx
  _OWORD Fields[3]; // [rsp+20h] [rbp-48h] BYREF
  int v6; // [rsp+50h] [rbp-18h]

  v6 = a3;
  memset(Fields, 0, 32);
  WORD3(Fields[0]) = 7212;
  Fields[2] = __PAIR128__(a1, a2);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v3 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 556;
  }
  else
  {
    v3 = (_BYTE *)(&SharedUserData + 902);
  }
  return NtTraceEvent((HANDLE)*v3, 0x402u, 0x14u, Fields);
}
