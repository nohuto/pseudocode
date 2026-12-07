/*
 * XREFs of ??1TaskScheduler@shell@@QEAA@XZ
 * Callers:
 *     ?_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z
 *     ?_ExecuteCommand@CLauncherTipContextMenu@@AEAAXV?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@Z
 *     _CLauncherTipContextMenu::_EnsureMenu_::_1_::dtor$0
 *     _CLauncherTipContextMenu::_ExecuteCommand_::_1_::dtor$8
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall shell::TaskScheduler::~TaskScheduler(shell::TaskScheduler *this)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
}
