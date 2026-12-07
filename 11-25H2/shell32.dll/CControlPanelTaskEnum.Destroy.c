/*
 * XREFs of ?Destroy@CControlPanelTaskEnum@@QEAAXXZ
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ
 *     ?s_DestroySearchResultAppletCB@CAppletAndTaskEnum@@CAHPEAUSEARCHRESULTAPPLET@1@PEAX@Z
 * Callees:
 *     ??_GCControlPanelTaskEnum@@QEAAPEAXI@Z
 */

void __fastcall CControlPanelTaskEnum::Destroy(struct _DSA **this)
{
  if ( this )
  {
    CControlPanelTaskEnum::`scalar deleting destructor'(this);
  }
}
