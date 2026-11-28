/*
 * XREFs of ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180126AB4
 * Callers:
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x18012669C (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x180183588 (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ @ 0x1802273BC (-_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ.c)
 *     ?CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z @ 0x1802804F4 (-CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z.c)
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x180288528 (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 *     ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z @ 0x1802DFD00 (-CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x1803063B0 (-_Sniff@CAutoPlayParams@@AEAAJXZ.c)
 *     ?_GetShellItems@CConflictResolutionDlg@@AEAAJPEAIPEAPEAPEAUIShellItem@@@Z @ 0x1803823C0 (-_GetShellItems@CConflictResolutionDlg@@AEAAJPEAIPEAPEAPEAUIShellItem@@@Z.c)
 *     ?_CheckSubQueryStack@CSearchPageText@@AEAAJPEAUIShellItem@@@Z @ 0x1803843E4 (-_CheckSubQueryStack@CSearchPageText@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?SetInclusionExclusionLists@CAutoplayDeviceHandler@@QEAAJPEBQEBGK0K@Z @ 0x18040344C (-SetInclusionExclusionLists@CAutoplayDeviceHandler@@QEAAJPEBQEBGK0K@Z.c)
 *     _DevicePathsFromContainerIDEx @ 0x18040370C (_DevicePathsFromContainerIDEx.c)
 *     ?_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV?$CDPACoTaskMem@G@@PEAPEBGKH@Z @ 0x1804042F8 (-_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV-$CDPACoTaskMem@G@@PE.c)
 *     ?_InitializeSubQueries@CScopeDialog@@AEAAJPEAUIShellItemArray@@@Z @ 0x180433A1C (-_InitializeSubQueries@CScopeDialog@@AEAAJPEAUIShellItemArray@@@Z.c)
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x180434120 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ @ 0x180435A80 (-InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ.c)
 *     ?_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x180443C48 (-_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 *     ?EnumSubCommands@?$CColumnListCommand@VCAddColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x180460D60 (-EnumSubCommands@-$CColumnListCommand@VCAddColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 *     ?_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ @ 0x180487EB4 (-_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ.c)
 *     ?Init@CACWordBreaker@@QEAAJXZ @ 0x1804BFAEC (-Init@CACWordBreaker@@QEAAJXZ.c)
 *     ?_InsertOrderItem@CLegacyViewState@@AEAAJPEFBU_ITEMID_CHILD@@H@Z @ 0x1804C3618 (-_InsertOrderItem@CLegacyViewState@@AEAAJPEFBU_ITEMID_CHILD@@H@Z.c)
 *     ?AddObject@CFilterCondition@@UEAAJPEAUIUnknown@@@Z @ 0x18053DF50 (-AddObject@CFilterCondition@@UEAAJPEAUIUnknown@@@Z.c)
 *     ModifyOrRemoveFilterByIndex @ 0x18053F420 (ModifyOrRemoveFilterByIndex.c)
 *     ModifyOrRemoveItemFilterByIndex @ 0x18053F4E4 (ModifyOrRemoveItemFilterByIndex.c)
 *     CreateFilterConditionFromPropertyValue @ 0x180553B08 (CreateFilterConditionFromPropertyValue.c)
 * Callees:
 *     DPA_Create @ 0x18006C158 (DPA_Create.c)
 */

_BOOL8 __fastcall CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(HDPA *a1, int a2)
{
  HDPA v3; // rax

  v3 = DPA_Create(a2);
  *a1 = v3;
  return v3 != 0LL;
}
