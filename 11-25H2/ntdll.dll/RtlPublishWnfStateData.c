/*
 * XREFs of RtlPublishWnfStateData
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     RtlGetCurrentServiceSessionId
 *     RtlpWnfETWEventPublish
 *     ZwUpdateWnfStateData
 */

NTSTATUS RtlPublishWnfStateData(
        WNF_STATE_NAME StateName,
        PCWNF_TYPE_ID TypeId,
        const void *Buffer,
        ULONG Length,
        const void *ExplicitScope)
{
  int updated; // ebx
  _BYTE *v7; // rdx
  WNF_STATE_NAME StateNamea; // [rsp+40h] [rbp-28h] BYREF

  StateNamea = StateName;
  updated = ZwUpdateWnfStateData(&StateNamea, Buffer, Length, TypeId, (PCSID)ExplicitScope, 0, 0);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v7 = (char *)NtCurrentPeb()->SharedData + 564;
  }
  else
  {
    v7 = (_BYTE *)(&SharedUserData + 910);
  }
  if ( *v7 && updated >= 0 )
  {
    RtlpWnfETWEventPublish(*(_QWORD *)&StateNamea, Length);
  }
  return updated;
}
