/*
 * XREFs of RtlQueryWnfStateData
 * Callers:
 *     <none>
 * Callees:
 *     RtlQueryWnfStateDataWithExplicitScope
 */

NTSTATUS RtlQueryWnfStateData(
        PWNF_CHANGE_STAMP ChangeStamp,
        WNF_STATE_NAME StateName,
        PWNF_USER_CALLBACK Callback,
        PVOID CallbackContext,
        PWNF_TYPE_ID TypeId)
{
  return RtlQueryWnfStateDataWithExplicitScope(
           ChangeStamp,
           StateName,
           0LL,
           (__int64 (__fastcall *)(WNF_STATE_NAME, __int64, PCWNF_TYPE_ID, __int64, _BYTE *, ULONG))Callback,
           (__int64)CallbackContext,
           TypeId);
}
