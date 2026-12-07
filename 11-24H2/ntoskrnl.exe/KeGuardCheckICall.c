/*
 * XREFs of KeGuardCheckICall
 * Callers:
 *     FsRtlMdlReadCompleteDevEx
 *     KiSwInterruptDispatch
 *     sub_14050D740
 *     sub_140BF1680
 *     sub_140BF1DF0
 *     sub_140BFA610
 * Callees:
 *     _guard_check_icall_no_overrides
 */

// attributes: thunk
void __fastcall KeGuardCheckICall(ULONG_PTR a1)
{
  guard_check_icall_no_overrides(a1);
}
