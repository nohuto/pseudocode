/*
 * XREFs of KeGuardCheckICall
 * Callers:
 *     FsRtlMdlReadCompleteDevEx
 *     KiSwInterruptDispatch
 *     sub_14050B700
 *     sub_140BED680
 *     sub_140BEDDF0
 *     sub_140BF6610
 * Callees:
 *     _guard_check_icall_no_overrides
 */

// attributes: thunk
void __fastcall KeGuardCheckICall(ULONG_PTR a1)
{
  guard_check_icall_no_overrides(a1);
}
