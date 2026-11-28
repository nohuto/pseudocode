/*
 * XREFs of ?_ShouldRun@CTabTipProcessInfo@@IEBAHAEBUSystemState@@@Z @ 0x180036290
 * Callers:
 *     ?ShouldRun@COobeTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x180011440 (-ShouldRun@COobeTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z.c)
 *     ?ShouldRun@CSystemTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x180035E10 (-ShouldRun@CSystemTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z.c)
 *     ?ShouldRun@CTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x180035E20 (-ShouldRun@CTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z.c)
 * Callees:
 *     ?IsTabTipEnabled@@YAHHHKKPEAK@Z @ 0x180036A64 (-IsTabTipEnabled@@YAHHHKKPEAK@Z.c)
 */

__int64 __fastcall CTabTipProcessInfo::_ShouldRun(CTabTipProcessInfo *this, const struct SystemState *a2)
{
  unsigned int *v3; // [rsp+20h] [rbp-18h]

  return IsTabTipEnabled((int)this, *(_DWORD *)a2, *((_DWORD *)a2 + 1), *((_DWORD *)a2 + 4), v3);
}
