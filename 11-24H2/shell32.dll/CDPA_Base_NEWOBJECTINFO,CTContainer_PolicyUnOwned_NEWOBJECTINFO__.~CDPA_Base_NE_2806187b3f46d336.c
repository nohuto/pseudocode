/*
 * XREFs of ??1?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ
 * Callers:
 *     ??1?$CDPA@UIAssocHandler@@V?$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@QEAA@XZ
 *     ??1CAceList@@QEAA@XZ
 *     ??1CACWordBreaker@@MEAA@XZ
 *     ??1CAutoplayDeviceDataManager@@UEAA@XZ
 *     ??1CAutoplayHandlerList@@AEAA@XZ
 *     ??1CAutoPlayParams@@MEAA@XZ
 *     ??1CBrowserProgressAggregator@@EEAA@XZ
 *     ??1CBrowserProgressAggregatorConnector@@EEAA@XZ
 *     ??1CCategoryEnum@@EEAA@XZ
 *     ??1CCommandModuleInner@@EEAA@XZ
 *     ??1CCommonParentUndoUnit@@QEAA@XZ
 *     ??1CConflictResolutionDlg@@UEAA@XZ
 *     ??1CControlPanelEnum@@AEAA@XZ
 *     ??1CDynamicStorage@@AEAA@XZ
 *     ??1CExplorerBrowser@@EEAA@XZ
 *     ??1CFolderMenu@@EEAA@XZ
 *     ??1CIconListControl@@EEAA@XZ
 *     ??1CLayoutFolder@@EEAA@XZ
 *     ??1CLegacyViewState@@QEAA@XZ
 *     ??1CLocalRecycleBinPropDlg@@UEAA@XZ
 *     ??1CMNEnumQueueItem@@EEAA@XZ
 *     ??1CMNEnumTask@@EEAA@XZ
 *     ??1CMultimonWallpaperState@@QEAA@XZ
 *     ??1CNewMenu@@EEAA@XZ
 *     ??1COpenWithArray@@QEAA@XZ
 *     ??1CRecycleBinManager@@EEAA@XZ
 *     ??1CScopeDialog@@AEAA@XZ
 *     ??1CSearchPageText@@EEAA@XZ
 *     ??1CSharePointView@@EEAA@XZ
 *     ??1CShellFolderSet@@EEAA@XZ
 *     ??1CShellFolderSetEnumTask@@EEAA@XZ
 *     ??1CTaskConditionCombiner@@MEAA@XZ
 *     ??1CUserEventTimer@@EEAA@XZ
 *     ?_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z
 *     ?CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z
 *     ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z
 *     ?GetRealLocations@CMergedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z
 *     ?s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z
 *     CreateFilterConditionFromPropertyValue
 *     ModifyOrRemoveFilterByIndex
 *     ModifyOrRemoveItemFilterByIndex
 * Callees:
 *     DPA_Destroy
 *     DPA_DestroyCallback
 */

BOOL __fastcall CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>(
        struct _DPA **a1)
{
  struct _DPA *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(v2, CQueueItem::AppliesTo, 0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
