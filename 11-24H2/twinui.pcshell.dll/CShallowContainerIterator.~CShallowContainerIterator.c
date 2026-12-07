/*
 * XREFs of ??1CShallowContainerIterator@@QEAA@XZ
 * Callers:
 *     ?_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ
 *     ?AddMissingLinksFromDefaultProfile@CLauncherTipContextMenu@@AEAAJXZ
 *     ?CleanupObsoleteLinks@CLauncherTipContextMenu@@AEAAJXZ
 *     _CLauncherTipContextMenu::_AddFolderLinksToCommands_::_1_::dtor$0
 *     _CLauncherTipContextMenu::_EnumerateAndBuildMenu_::_1_::dtor$7
 *     _CLauncherTipContextMenu::AddMissingLinksFromDefaultProfile_::_1_::dtor$3
 *     _CLauncherTipContextMenu::CleanupObsoleteLinks_::_1_::dtor$2
 *     _CLauncherTipContextMenu::CleanupObsoleteLinks_::_1_::dtor$4
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CShallowContainerIterator::~CShallowContainerIterator(CShallowContainerIterator *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  SafeRelease<IShellItemArray>((__int64 *)this + 1);
}
