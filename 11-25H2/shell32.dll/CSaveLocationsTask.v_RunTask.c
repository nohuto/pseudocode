/*
 * XREFs of ?v_RunTask@CSaveLocationsTask@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_ApplyChanges@CSaveLocationsTask@@IEAAJXZ
 *     ?SignalDone@CEventResult@@QEAAXJ@Z
 */

void __fastcall CSaveLocationsTask::v_RunTask(CEventResult **this, __int64 a2, __int64 a3)
{
  CSaveLocationsTask::_ApplyChanges((CSaveLocationsTask *)this, a2, a3);
  CEventResult::SignalDone(this[3], 0);
}
