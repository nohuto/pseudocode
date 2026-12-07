/*
 * XREFs of _CLauncherTipContextMenu::_ExecuteCommand_::_1_::dtor$8
 * Callers:
 *     <none>
 * Callees:
 *     ??1TaskScheduler@shell@@QEAA@XZ
 */

void __fastcall CLauncherTipContextMenu::_ExecuteCommand_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  shell::TaskScheduler::~TaskScheduler((shell::TaskScheduler *)(a2 + 80));
}
