/*
 * XREFs of ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ
 * Callers:
 *     _CLauncherTipContextMenu::_AddLinkToCommands_::_1_::dtor$6
 *     _CLauncherTipContextMenu::_CheckLinkHash_::_1_::dtor$3
 *     _CLauncherTipContextMenu::_CheckLinkHash_::_1_::dtor$4
 *     _CSwitchController::_SwitchToApp_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>(LPVOID *a1)
{
  CoTaskMemFree(*a1);
}
