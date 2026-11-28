/*
 * XREFs of SignalStartWerSvc @ 0x18010A678
 * Callers:
 *     RaiseFailFastException @ 0x18010A4A0 (RaiseFailFastException.c)
 * Callees:
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 SignalStartWerSvc()
{
  unsigned int v0; // ebx
  BOOL v1; // edi
  ULONG v2; // eax
  int v3; // ecx
  int InfoBuffer; // [rsp+40h] [rbp-28h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-20h] BYREF

  v0 = 0;
  InfoBuffer = 0;
  v1 = 0;
  if ( ZwQueryWnfStateNameInformation(&WNF_WER_SERVICE_START, WnfInfoSubscribersPresent, 0LL, &InfoBuffer, 4u) >= 0
    && InfoBuffer )
  {
    v1 = ZwUpdateWnfStateData(&WNF_WER_SERVICE_START, 0LL, 0, 0LL, 0LL, 0, 0) >= 0;
  }
  EventDescriptor = 0LL;
  v2 = EtwEventWriteNoRegistration(&`SignalStartWerSvc'::`2'::WerSvcTriggerGuid, &EventDescriptor, 0, 0LL);
  v3 = v1 + 1;
  if ( v2 )
    v3 = v1;
  if ( !v3 )
    return (unsigned int)-1073741696;
  return v0;
}
