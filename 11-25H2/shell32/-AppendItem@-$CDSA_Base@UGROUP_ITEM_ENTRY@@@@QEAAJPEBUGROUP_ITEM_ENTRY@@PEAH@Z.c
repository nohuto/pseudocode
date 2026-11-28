/*
 * XREFs of ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800A85D4
 * Callers:
 *     ?_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z @ 0x18000E274 (-_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z.c)
 *     ?OverlayIndexFromImageIndex@CFSIconOverlayManager@@UEAAJHPEAHH@Z @ 0x1800664C0 (-OverlayIndexFromImageIndex@CFSIconOverlayManager@@UEAAJHPEAHH@Z.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180078954 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?CancelInform@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@@Z @ 0x1800A82E0 (-CancelInform@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@@Z.c)
 *     ?_CreateNonCategorizedItemsDPA@CCategoryEnum@@AEAAJXZ @ 0x1801174C0 (-_CreateNonCategorizedItemsDPA@CCategoryEnum@@AEAAJXZ.c)
 *     ?AddItem@CCategoryEntry@@QEAAJPEBUtagITEMKEY@@@Z @ 0x180117858 (-AddItem@CCategoryEntry@@QEAAJPEBUtagITEMKEY@@@Z.c)
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x18011D758 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?_GetItemIndexArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDSA@H@@@Z @ 0x180144DB8 (-_GetItemIndexArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV-$CDS.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18016188C (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x180183588 (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 *     ?CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z @ 0x18019E1EC (-CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z.c)
 *     ?_PrimeGroupCollection@CListViewHost@@AEAAJI@Z @ 0x180215F34 (-_PrimeGroupCollection@CListViewHost@@AEAAJI@Z.c)
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x1802C5510 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ.c)
 *     ?ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z @ 0x1802F1390 (-ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z @ 0x1803178B8 (-ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z.c)
 *     ?_AddRankedAppletsToResultList@CAppletAndTaskEnum@@AEAAXPEAV?$CDSA@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@@Z @ 0x1803CB728 (-_AddRankedAppletsToResultList@CAppletAndTaskEnum@@AEAAXPEAV-$CDSA@USEARCHRESULTAPPLET@CAppletAn.c)
 *     ?_AddRankedTasksToResultList@CAppletAndTaskEnum@@AEAAXPEAV?$CDSA@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@W4TASKMATCH@@@Z @ 0x1803CB7B8 (-_AddRankedTasksToResultList@CAppletAndTaskEnum@@AEAAXPEAV-$CDSA@USEARCHRESULTAPPLET@CAppletAndT.c)
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x1803CBAD0 (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ.c)
 *     ?GetClipboardData@CMVPToken@@UEAAJKPEAPEAUIDataObject@@@Z @ 0x18041A1B0 (-GetClipboardData@CMVPToken@@UEAAJKPEAPEAUIDataObject@@@Z.c)
 *     ?InitValue@CAggregateMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x18041AD20 (-InitValue@CAggregateMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ?_FillDSAFromSelection@CMVPEditControl@@AEAAJPEBU_charrange@@PEAV?$CDSA@UMVPTOKENDATA@@@@@Z @ 0x18041C95C (-_FillDSAFromSelection@CMVPEditControl@@AEAAJPEBU_charrange@@PEAV-$CDSA@UMVPTOKENDATA@@@@@Z.c)
 *     ?_InsertGroup@CListViewHost@@AEAAJIH@Z @ 0x180478FAC (-_InsertGroup@CListViewHost@@AEAAJIH@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x180065F98 (DSA_InsertItem.c)
 */

__int64 __fastcall CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(HDSA *a1, const void *a2)
{
  int inserted; // eax
  unsigned int v3; // ecx

  inserted = DSA_InsertItem(*a1, 0x7FFFFFFF, a2);
  v3 = 0;
  if ( inserted == -1 )
    return (unsigned int)-2147024882;
  return v3;
}
