/*
 * XREFs of ?v_RunTask@CCheckSaveLocationTask@@MEAAXXZ @ 0x180535670
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckLocation@CCheckSaveLocationTask@@IEAAJXZ @ 0x180534EA8 (-_CheckLocation@CCheckSaveLocationTask@@IEAAJXZ.c)
 */

void __fastcall CCheckSaveLocationTask::v_RunTask(CCheckSaveLocationTask *this)
{
  CEventResult *v1; // rbx
  int v2; // eax

  v1 = (CEventResult *)*((_QWORD *)this + 3);
  v2 = CCheckSaveLocationTask::_CheckLocation((LPCITEMIDLIST *)this);
  CEventResult::SignalDone(v1, v2);
}
