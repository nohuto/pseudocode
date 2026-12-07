/*
 * XREFs of ProcLibTraceGetPlatformIdleStates
 * Callers:
 *     ProcLibTraceControlCallback
 *     QueryPepCapabilites
 * Callees:
 *     __security_check_cookie
 */

BOOLEAN __fastcall ProcLibTraceGetPlatformIdleStates(char a1)
{
  const EVENT_DESCRIPTOR *v1; // rbx
  BOOLEAN result; // al
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-28h] BYREF

  v1 = (const EVENT_DESCRIPTOR *)&PPM_ETW_GET_PLATFORM_IDLE_STATES;
  if ( a1 )
  {
    v1 = &PPM_ETW_GET_PLATFORM_IDLE_STATES_RUNDOWN;
  }
  result = EtwEventEnabled(ProcLibEtwHandle, v1);
  if ( result )
  {
    UserData.Reserved = 0;
    UserData.Ptr = (unsigned __int64)&dword_14001980C;
    UserData.Size = 4;
    return EtwWrite(ProcLibEtwHandle, v1, 0LL, (ULONG)1, &UserData);
  }
  return result;
}
