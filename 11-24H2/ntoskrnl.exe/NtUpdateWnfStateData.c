/*
 * XREFs of NtUpdateWnfStateData
 * Callers:
 *     SepSecureBootCheckForUpdates
 * Callees:
 *     ExpNtUpdateWnfStateData
 */

NTSTATUS NtUpdateWnfStateData(
        PCWNF_STATE_NAME StateName,
        const void *Buffer,
        ULONG Length,
        PCWNF_TYPE_ID TypeId,
        PCSID ExplicitScope,
        WNF_CHANGE_STAMP MatchingChangeStamp,
        LOGICAL CheckStamp)
{
  return ExpNtUpdateWnfStateData(
           (__int64 *)StateName,
           (void *)Buffer,
           Length,
           (__int128 *)TypeId,
           (unsigned int *)&ExplicitScope->Revision,
           MatchingChangeStamp,
           CheckStamp,
           1);
}
