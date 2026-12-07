/*
 * XREFs of ?SignalStartWerSvc@@YAJXZ
 * Callers:
 *     ?WersvcSendMessage@@YAJPEB_WPEAU_WERSVC_MSG@@1K@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 SignalStartWerSvc(void)
{
  unsigned int v0; // ebx
  BOOL v1; // edi
  ULONG v2; // eax
  int v3; // ecx
  int Buffer; // [rsp+40h] [rbp-28h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-20h] BYREF

  v0 = 0;
  Buffer = 0;
  v1 = 0;
  if ( ZwQueryWnfStateNameInformation(&WNF_WER_SERVICE_START, WnfInfoSubscribersPresent, 0LL, &Buffer, 4u) >= 0
    && Buffer )
  {
    v1 = ZwUpdateWnfStateData(&WNF_WER_SERVICE_START, 0LL, 0, 0LL, 0LL, 0, 0) >= 0;
  }
  EventDescriptor = 0LL;
  v2 = EtwEventWriteNoRegistration(&`SignalStartWerSvc'::`2'::WerSvcTriggerGuid, &EventDescriptor, 0, 0LL);
  v3 = v1 + 1;
  if ( v2 )
  {
    v3 = v1;
  }
  if ( !v3 )
  {
    return (unsigned int)-1073741696;
  }
  return v0;
}
