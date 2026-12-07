/*
 * XREFs of ProcLibTraceEnergyEsuRundown
 * Callers:
 *     ProcLibTraceControlCallback
 * Callees:
 *     __security_check_cookie
 */

BOOLEAN ProcLibTraceEnergyEsuRundown()
{
  BOOLEAN result; // al
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-38h] BYREF
  char *v2; // [rsp+40h] [rbp-28h]
  int v3; // [rsp+48h] [rbp-20h]
  int v4; // [rsp+4Ch] [rbp-1Ch]

  result = EtwEventEnabled(ProcLibEtwHandle, &PPM_ETW_ENERGY_ESU_RUNDOWN);
  if ( result )
  {
    UserData.Reserved = 0;
    v4 = 0;
    UserData.Ptr = (unsigned __int64)&word_140019BA0;
    UserData.Size = 1;
    v2 = (char *)&word_140019BA0 + 1;
    v3 = 1;
    return EtwWrite(ProcLibEtwHandle, &PPM_ETW_ENERGY_ESU_RUNDOWN, 0LL, (ULONG)2, &UserData);
  }
  return result;
}
