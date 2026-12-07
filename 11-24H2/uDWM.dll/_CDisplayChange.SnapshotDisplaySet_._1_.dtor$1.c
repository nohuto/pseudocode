/*
 * XREFs of _CDisplayChange::SnapshotDisplaySet_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@QEAA@XZ
 */

void __fastcall CDisplayChange::SnapshotDisplaySet_::_1_::dtor_1(__int64 a1, void **a2)
{
  std::unique_ptr<CDisplay>::~unique_ptr<CDisplay>(a2 + 10, (const struct std::nothrow_t *)a2);
}
