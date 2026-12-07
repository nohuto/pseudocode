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
  __int64 v3; // [rsp+48h] [rbp-20h]

  result = EtwEventEnabled(ProcLibEtwHandle, &PPM_ETW_ENERGY_ESU_RUNDOWN);
  if ( result )
  {
    UserData.Ptr = (unsigned __int64)&word_140016EE8;
    *(_QWORD *)&UserData.Size = 1LL;
    v2 = (char *)&word_140016EE8 + 1;
    v3 = 1LL;
    return EtwWrite(ProcLibEtwHandle, &PPM_ETW_ENERGY_ESU_RUNDOWN, 0LL, (ULONG)2, &UserData);
  }
  return result;
}
