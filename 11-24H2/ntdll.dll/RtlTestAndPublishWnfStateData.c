/*
 * XREFs of RtlTestAndPublishWnfStateData
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     RtlGetCurrentServiceSessionId
 *     RtlpWnfETWEventPublish
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall RtlTestAndPublishWnfStateData(
        WNF_STATE_NAME a1,
        const WNF_TYPE_ID *a2,
        const void *a3,
        ULONG a4,
        const SID *ExplicitScope,
        WNF_CHANGE_STAMP MatchingChangeStamp)
{
  NTSTATUS updated; // ebx
  _BYTE *v8; // rdx
  WNF_STATE_NAME StateName; // [rsp+40h] [rbp-28h] BYREF

  StateName = a1;
  updated = ZwUpdateWnfStateData(&StateName, a3, a4, a2, ExplicitScope, MatchingChangeStamp, 1u);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v8 = (char *)NtCurrentPeb()->SharedData + 564;
  }
  else
  {
    v8 = (_BYTE *)(&SharedUserData + 910);
  }
  if ( *v8 && updated >= 0 )
  {
    RtlpWnfETWEventPublish(*(_QWORD *)&StateName, a4);
  }
  return (unsigned int)updated;
}
