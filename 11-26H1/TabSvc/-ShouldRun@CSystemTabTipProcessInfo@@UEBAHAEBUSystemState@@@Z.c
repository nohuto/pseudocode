/*
 * XREFs of ?ShouldRun@CSystemTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x1800342E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CSystemTabTipProcessInfo::ShouldRun(CSystemTabTipProcessInfo *this, const struct SystemState *a2)
{
  return CTabTipProcessInfo::_ShouldRun(this, a2);
}
