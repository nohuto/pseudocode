/*
 * XREFs of ??1ExplorerCommandItem@@QEAA@XZ @ 0x1801DD364
 * Callers:
 *     ??_GExplorerCommandItem@@QEAAPEAXI@Z @ 0x180358074 (--_GExplorerCommandItem@@QEAAPEAXI@Z.c)
 *     _CCommandModuleInner::_UpdateButton_::_1_::dtor$0 @ 0x1805E76DF (_CCommandModuleInner--_UpdateButton_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall ExplorerCommandItem::~ExplorerCommandItem(LPVOID *this)
{
  CoTaskMemFree(this[3]);
  CoTaskMemFree(this[4]);
}
