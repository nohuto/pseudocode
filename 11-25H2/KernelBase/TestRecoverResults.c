/*
 * XREFs of TestRecoverResults @ 0x1801778A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall TestRecoverResults(
        tip2::details **this,
        const struct TestRecoveryInfo *a2,
        const struct tip2::details::TestRecoveryContext *a3)
{
  return tip2::details::RecoverResults(this, a2, a3);
}
