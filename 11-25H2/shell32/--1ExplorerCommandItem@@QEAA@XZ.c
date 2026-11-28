/*
 * XREFs of ??1ExplorerCommandItem@@QEAA@XZ @ 0x1801D7DA4
 * Callers:
 *     ??_GExplorerCommandItem@@QEAAPEAXI@Z @ 0x18035F604 (--_GExplorerCommandItem@@QEAAPEAXI@Z.c)
 *     _CCommandModuleInner::_UpdateButton_::_1_::dtor$0 @ 0x1805FEB88 (_CCommandModuleInner--_UpdateButton_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall ExplorerCommandItem::~ExplorerCommandItem(LPVOID *this)
{
  CoTaskMemFree(this[3]);
  CoTaskMemFree(this[4]);
}
