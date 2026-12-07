/*
 * XREFs of ?SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z
 *     ?SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z
 * Callees:
 *     ?_AsyncPopulateListIcon@CShellItemThumbnailElement@@AEAAJPEAUIShellItem@@@Z
 *     ?RemoveTasks@TaskScheduler@shell@@QEAAJH@Z
 */

__int64 __fastcall CShellItemThumbnailElement::SetShellItem(shell::TaskScheduler **this, struct IUnknown *a2)
{
  shell::TaskScheduler::RemoveTasks(this[27]);
  return CShellItemThumbnailElement::_AsyncPopulateListIcon((CShellItemThumbnailElement *)this, a2);
}
