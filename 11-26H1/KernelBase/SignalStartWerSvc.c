/*
 * XREFs of SignalStartWerSvc @ 0x18010D490
 * Callers:
 *     RaiseFailFastException @ 0x18010D2B0 (RaiseFailFastException.c)
 * Callees:
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 SignalStartWerSvc()
{
  BOOL v0; // ebx
  ULONG v1; // eax
  int v2; // ecx
  __int64 result; // rax
  int InfoBuffer; // [rsp+40h] [rbp-28h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-20h] BYREF

  InfoBuffer = 0;
  v0 = 0;
  EventDescriptor = 0LL;
  if ( ZwQueryWnfStateNameInformation(&WNF_WER_SERVICE_START, WnfInfoSubscribersPresent, 0LL, &InfoBuffer, 4u) >= 0
    && InfoBuffer )
  {
    v0 = ZwUpdateWnfStateData(&WNF_WER_SERVICE_START, 0LL, 0, 0LL, 0LL, 0, 0) >= 0;
  }
  EventDescriptor = 0LL;
  v1 = EtwEventWriteNoRegistration(&`SignalStartWerSvc'::`2'::WerSvcTriggerGuid, &EventDescriptor, 0, 0LL);
  v2 = v0 + 1;
  if ( v1 )
    v2 = v0;
  result = 0LL;
  if ( !v2 )
    return 3221225600LL;
  return result;
}
