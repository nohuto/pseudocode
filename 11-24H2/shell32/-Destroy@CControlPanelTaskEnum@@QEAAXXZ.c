/*
 * XREFs of ?Destroy@CControlPanelTaskEnum@@QEAAXXZ @ 0x18045E120
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x180168B5C (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x180169890 (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCContro.c)
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x1803C3C30 (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ.c)
 *     ?s_DestroySearchResultAppletCB@CAppletAndTaskEnum@@CAHPEAUSEARCHRESULTAPPLET@1@PEAX@Z @ 0x1803C4A70 (-s_DestroySearchResultAppletCB@CAppletAndTaskEnum@@CAHPEAUSEARCHRESULTAPPLET@1@PEAX@Z.c)
 * Callees:
 *     ??_GCControlPanelTaskEnum@@QEAAPEAXI@Z @ 0x18045DFEC (--_GCControlPanelTaskEnum@@QEAAPEAXI@Z.c)
 */

void __fastcall CControlPanelTaskEnum::Destroy(struct _DSA **this)
{
  if ( this )
    CControlPanelTaskEnum::`scalar deleting destructor'(this);
}
