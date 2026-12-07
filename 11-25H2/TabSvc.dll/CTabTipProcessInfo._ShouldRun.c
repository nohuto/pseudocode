/*
 * XREFs of ?_ShouldRun@CTabTipProcessInfo@@IEBAHAEBUSystemState@@@Z
 * Callers:
 *     ?ShouldRun@COobeTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z
 *     ?ShouldRun@CSystemTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z
 *     ?ShouldRun@CTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z
 * Callees:
 *     ?IsTabTipEnabled@@YAHHHKKPEAK@Z
 */

_BOOL8 __fastcall CTabTipProcessInfo::_ShouldRun(CTabTipProcessInfo *this, const struct SystemState *a2)
{
  return IsTabTipEnabled((__int64)this, *(_DWORD *)a2, *((_DWORD *)a2 + 1), *((_DWORD *)a2 + 4));
}
