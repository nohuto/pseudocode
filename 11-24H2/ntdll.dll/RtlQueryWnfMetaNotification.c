/*
 * XREFs of RtlQueryWnfMetaNotification
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     NtQueryWnfStateNameInformation
 */

NTSTATUS __fastcall RtlQueryWnfMetaNotification(
        PVOID Buffer,
        WNF_STATE_NAME_INFORMATION a2,
        WNF_STATE_NAME a3,
        const SID *a4)
{
  WNF_STATE_NAME StateName; // [rsp+30h] [rbp-18h] BYREF

  StateName = a3;
  return NtQueryWnfStateNameInformation(&StateName, a2, a4, Buffer, 4u);
}
