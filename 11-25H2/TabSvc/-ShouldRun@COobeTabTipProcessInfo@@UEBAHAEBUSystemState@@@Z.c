/*
 * XREFs of ?ShouldRun@COobeTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x180011440
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShouldRun@CTabTipProcessInfo@@IEBAHAEBUSystemState@@@Z @ 0x180036290 (-_ShouldRun@CTabTipProcessInfo@@IEBAHAEBUSystemState@@@Z.c)
 */

_BOOL8 __fastcall COobeTabTipProcessInfo::ShouldRun(COobeTabTipProcessInfo *this, const struct SystemState *a2)
{
  return *((_DWORD *)a2 + 3) && (unsigned int)CTabTipProcessInfo::_ShouldRun(this, a2);
}
