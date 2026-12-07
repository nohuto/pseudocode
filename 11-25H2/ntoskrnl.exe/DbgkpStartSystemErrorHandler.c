/*
 * XREFs of DbgkpStartSystemErrorHandler
 * Callers:
 *     DbgkpSendErrorMessage
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwpRegisterKMProvider
 *     EtwUnregister
 *     EtwWrite
 *     PsGetCurrentServerSiloGlobals
 *     ZwQueryWnfStateNameInformation
 *     ZwUpdateWnfStateData
 */

__int64 DbgkpStartSystemErrorHandler()
{
  unsigned int v0; // ebx
  int v1; // edi
  _QWORD *CurrentServerSiloGlobals; // rax
  int v4; // [rsp+40h] [rbp-38h] BYREF
  REGHANDLE RegHandle; // [rsp+48h] [rbp-30h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-28h] BYREF
  __int64 retaddr; // [rsp+78h] [rbp+0h]

  v0 = 0;
  RegHandle = 0LL;
  v4 = 0;
  v1 = 0;
  if ( ZwQueryWnfStateNameInformation(&WNF_WER_SERVICE_START, WnfInfoSubscribersPresent, 0LL, &v4, 4u) >= 0 && v4 )
  {
    v1 = ZwUpdateWnfStateData(&WNF_WER_SERVICE_START, 0LL, 0, 0LL, 0LL, 0, 0) >= 0;
  }
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  if ( (int)EtwpRegisterKMProvider(
              CurrentServerSiloGlobals[104],
              (ULONGLONG)qword_14001AC58,
              3,
              0LL,
              0LL,
              retaddr,
              (__int64 *)&RegHandle) >= 0 )
  {
    EventDescriptor = 0LL;
    if ( EtwEventEnabled(RegHandle, &EventDescriptor) && EtwWrite(RegHandle, &EventDescriptor, 0LL, 0, 0LL) >= 0 )
    {
      ++v1;
    }
    EtwUnregister(RegHandle);
  }
  if ( !v1 )
  {
    return (unsigned int)-1073741696;
  }
  return v0;
}
