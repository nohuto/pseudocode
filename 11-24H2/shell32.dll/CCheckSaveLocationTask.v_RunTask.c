/*
 * XREFs of ?v_RunTask@CCheckSaveLocationTask@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckLocation@CCheckSaveLocationTask@@IEAAJXZ
 *     ?SignalDone@CEventResult@@QEAAXJ@Z
 */

void __fastcall CCheckSaveLocationTask::v_RunTask(CCheckSaveLocationTask *this)
{
  CEventResult *v1; // rbx
  int v2; // eax

  v1 = (CEventResult *)*((_QWORD *)this + 3);
  v2 = CCheckSaveLocationTask::_CheckLocation((LPCITEMIDLIST *)this);
  CEventResult::SignalDone(v1, v2);
}
