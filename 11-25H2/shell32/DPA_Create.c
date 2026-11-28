/*
 * XREFs of DPA_Create @ 0x18006C158
 * Callers:
 *     ?_AcquireObjects@CMergedFolder@@AEAAHXZ @ 0x18000E424 (-_AcquireObjects@CMergedFolder@@AEAAHXZ.c)
 *     ?_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropertykey@@@Z @ 0x18001238C (-_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropert.c)
 *     ?_EnsureDPA@CAutoplayDeviceDataManager@@AEAAJXZ @ 0x18001EC08 (-_EnsureDPA@CAutoplayDeviceDataManager@@AEAAJXZ.c)
 *     ?AddNameSpace@CMergedFolder@@UEAAJPEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x18004DCD0 (-AddNameSpace@CMergedFolder@@UEAAJPEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z.c)
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x180069388 (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 *     ?_Initialize@CRecycleBinManager@@AEAAJXZ @ 0x18006C128 (-_Initialize@CRecycleBinManager@@AEAAJXZ.c)
 *     ?EnumSubCommands@CIconSizeCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18006E230 (-EnumSubCommands@CIconSizeCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectSortByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18006E4B0 (-EnumSubCommands@-$CColumnListCommand@VCSelectSortByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCo.c)
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18006E860 (-EnumSubCommands@-$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerC.c)
 *     ?_EnumCountObjects@CUADBLog@@IEAAJPEAV?$CDPALocalMem@G@@@Z @ 0x18007A310 (-_EnumCountObjects@CUADBLog@@IEAAJPEAV-$CDPALocalMem@G@@@Z.c)
 *     ?Create@?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAAHH@Z @ 0x18008E184 (-Create@-$CDPA_Base@UNEWOBJECTINFO@@V-$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAAHH@Z.c)
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x18009F5B8 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 *     ?_EnsureSchedulerAndDPA@CShellFolderSet@@AEAAJXZ @ 0x1800A5CF8 (-_EnsureSchedulerAndDPA@CShellFolderSet@@AEAAJXZ.c)
 *     ?_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800BEC70 (-_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D5760 (-AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_EnsureChildren@CLayoutFolder@@AEAAJXZ @ 0x1800D7C7C (-_EnsureChildren@CLayoutFolder@@AEAAJXZ.c)
 *     ?CreateInstance@CPreviewHost@@SAJPEAUHINSTANCE__@@PEAUHWND__@@PEAUIPreviewHostCallback@@AEBU_GUID@@PEAPEAX@Z @ 0x180110634 (-CreateInstance@CPreviewHost@@SAJPEAUHINSTANCE__@@PEAUHWND__@@PEAUIPreviewHostCallback@@AEBU_GUI.c)
 *     ?Init@CMultimonWallpaperState@@QEAAJPEAUHWND__@@PEA_N@Z @ 0x1801195E8 (-Init@CMultimonWallpaperState@@QEAAJPEAUHWND__@@PEA_N@Z.c)
 *     ?Create@?$CDPA_Base@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@QEAAHH@Z @ 0x18011EC54 (-Create@-$CDPA_Base@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@QEAAHH@Z.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180126AB4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x180144C8C (-_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV-$CDPARele.c)
 *     ?_SimpleAddNamespace@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@@Z @ 0x1801589B0 (-_SimpleAddNamespace@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@@Z.c)
 *     ?_Initialize@CEnumUICommand@@AEAAJPEAUIUnknown@@PEBUtagWVTASKITEM@@KPEAPEAU2@I@Z @ 0x18015C6F8 (-_Initialize@CEnumUICommand@@AEAAJPEAUIUnknown@@PEBUtagWVTASKITEM@@KPEAPEAU2@I@Z.c)
 *     ?_PushStack@CCommonParentUndoUnit@@AEAAJPEAUIOleUndoUnit@@@Z @ 0x1801786C0 (-_PushStack@CCommonParentUndoUnit@@AEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x18018DDCC (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?_GetChildIdArrayFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@PEAV?$CDPARelease@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@PEAIPEAPEAPEFBU_ITEMID_CHILD@@@Z @ 0x180192184 (-_GetChildIdArrayFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@PEAV-$CDPARelease@UIChildId.c)
 *     CreateCopyHooks @ 0x1801A3144 (CreateCopyHooks.c)
 *     ?_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@H@Z @ 0x1801A628C (-_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectU.c)
 *     ?_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z @ 0x1801B22F0 (-_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z.c)
 *     ?PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV?$CDPA@UIAssocHandler@@V?$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@@Z @ 0x1801B7854 (-PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV-$CDPA@UIAssocHandler@.c)
 *     ?CPLD_GetRegModulesWorker@@YAX_NPEAUControlData@@@Z @ 0x1801C86D4 (-CPLD_GetRegModulesWorker@@YAX_NPEAUControlData@@@Z.c)
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KKPEAUIAutoCompTestHook@@@Z @ 0x1801F12A8 (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KKPEAUIAutoCompTestHook@@@Z.c)
 *     ?_AppendEntryForMonitor@CModifiedState@@AEAAJPEBG0@Z @ 0x1802214D8 (-_AppendEntryForMonitor@CModifiedState@@AEAAJPEBG0@Z.c)
 *     EnumCommonTasks @ 0x180229C80 (EnumCommonTasks.c)
 *     ?Initialize@CAutoplayHandlerList@@QEAAJXZ @ 0x18022B084 (-Initialize@CAutoplayHandlerList@@QEAAJXZ.c)
 *     ?EnsureLoaded@CControlPanelItemListBase@@MEAAJXZ @ 0x18022D670 (-EnsureLoaded@CControlPanelItemListBase@@MEAAJXZ.c)
 *     ?_FillExtensionDPA@CCDBurn@@AEAAJPEAPEAU_PSP@@IPEAI@Z @ 0x1802543B8 (-_FillExtensionDPA@CCDBurn@@AEAAJPEAPEAU_PSP@@IPEAI@Z.c)
 *     CallFileCopyHook @ 0x180271660 (CallFileCopyHook.c)
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x1802A3F40 (-EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z.c)
 *     ?Advise@CExplorerBrowser@@UEAAJPEAUIExplorerBrowserEvents@@PEAK@Z @ 0x1802C8880 (-Advise@CExplorerBrowser@@UEAAJPEAUIExplorerBrowserEvents@@PEAK@Z.c)
 *     ?_CategorizeItems@CCategoryEnum@@AEAAJXZ @ 0x1802D5D74 (-_CategorizeItems@CCategoryEnum@@AEAAJXZ.c)
 *     ?HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z @ 0x180300E70 (-HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z.c)
 *     ?Create@?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@@@QEAAHH@Z @ 0x18031816C (-Create@-$CDPA_Base@UIUnknown@@V-$CTContainer_PolicyRelease@UIUnknown@@@@@@QEAAHH@Z.c)
 *     ?_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z @ 0x18038821C (-_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z.c)
 *     ?CPLD_AddControlToReg@@YAHPEAUControlData@@PEBUMINST@@PEBGHPEAPEAUCPLMODULE@@@Z @ 0x1803A4AA0 (-CPLD_AddControlToReg@@YAHPEAUControlData@@PEBUMINST@@PEBGHPEAPEAUCPLMODULE@@@Z.c)
 *     ?_AddModule@@YAHPEAUCPLMODULE@@@Z @ 0x1803A5100 (-_AddModule@@YAHPEAUCPLMODULE@@@Z.c)
 *     CUserEventTimer_CreateInstance @ 0x1803B01E0 (CUserEventTimer_CreateInstance.c)
 *     ?CControlPanelEnum_CreateInstance@@YAJKPEAUIRegItemCustomAttributes@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B06C0 (-CControlPanelEnum_CreateInstance@@YAJKPEAUIRegItemCustomAttributes@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803B7BC0 (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 *     CTaskConditionCombiner_CreateInstance @ 0x1803E7FB0 (CTaskConditionCombiner_CreateInstance.c)
 *     ?GetRealLocations@CMergedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1803F3FE0 (-GetRealLocations@CMergedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     CDynamicStorage_CreateInstance @ 0x1803F8500 (CDynamicStorage_CreateInstance.c)
 *     ?Init@CSuggestFilterWorker@@UEAAJKIW4FILTERWORKERFLAGS@@PEAUIShellItem@@PEAUIPropertyKeyStore@@AEBU_tagpropertykey@@PEAUISuggestFilterCallback@@@Z @ 0x180445870 (-Init@CSuggestFilterWorker@@UEAAJKIW4FILTERWORKERFLAGS@@PEAUIShellItem@@PEAUIPropertyKeyStore@@A.c)
 *     ?Clone@CShellUrl@@QEAAJPEAV1@@Z @ 0x18044FC34 (-Clone@CShellUrl@@QEAAJPEAV1@@Z.c)
 *     ?InitURLSearchHooks@@YAXXZ @ 0x1804504E0 (-InitURLSearchHooks@@YAXXZ.c)
 *     ?Create@?$CDPA_Base@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@QEAAHH@Z @ 0x180452A2C (-Create@-$CDPA_Base@UIInfoBarMessage@@V-$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@QEAAHH@.c)
 *     ?AddChild@CXmlElement@@QEAAJPEAVCXmlEntity@@@Z @ 0x180499B08 (-AddChild@CXmlElement@@QEAAJPEAVCXmlEntity@@@Z.c)
 *     ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z @ 0x18049A04C (-FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z.c)
 *     ?Initialize@CPublishedItem@@UEAAJPEBG@Z @ 0x18049B920 (-Initialize@CPublishedItem@@UEAAJPEBG@Z.c)
 *     ?SetComments@CXmlElement@@QEAAJPEAV1@@Z @ 0x18049CE70 (-SetComments@CXmlElement@@QEAAJPEAV1@@Z.c)
 *     ?_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x18049F834 (-_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 *     ?_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AEAAJXZ @ 0x1804B1ABC (-_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AEAAJXZ.c)
 *     ?_LoadPositionBlob@CLegacyViewState@@AEAAXKPEAUIStream@@@Z @ 0x1804C3788 (-_LoadPositionBlob@CLegacyViewState@@AEAAXKPEAUIStream@@@Z.c)
 *     ?AddMonitorEntry@CModifiedState@@QEAAJPEBGPEBUtagRECT@@@Z @ 0x18050A45C (-AddMonitorEntry@CModifiedState@@QEAAJPEBGPEBUtagRECT@@@Z.c)
 *     ?_QueueDeleteOrRename@CUADBLog@@IEAAJW4UADR@1@PEBG1@Z @ 0x180521D98 (-_QueueDeleteOrRename@CUADBLog@@IEAAJW4UADR@1@PEBG1@Z.c)
 *     ?_InitializeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x1805237F0 (-_InitializeLocation@COpenSearchLocationCreator@@AEAAJXZ.c)
 *     ?_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ @ 0x18052F770 (-_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ.c)
 *     ?_GetHDPA@CFolderItemsMultiLevel@@IEAAPEAU_DPA@@XZ @ 0x180561690 (-_GetHDPA@CFolderItemsMultiLevel@@IEAAPEAU_DPA@@XZ.c)
 *     ?_GetHDPA@CFolderItems@@IEAAPEAU_DPA@@XZ @ 0x180564498 (-_GetHDPA@CFolderItems@@IEAAPEAU_DPA@@XZ.c)
 *     ?OrderList_Clone@@YAPEAU_DPA@@PEAU1@@Z @ 0x180582864 (-OrderList_Clone@@YAPEAU_DPA@@PEAU1@@Z.c)
 *     ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x180583A70 (-_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z.c)
 *     ?_FillDPA@CSFToolbar@@MEAAXK@Z @ 0x180583E40 (-_FillDPA@CSFToolbar@@MEAAXK@Z.c)
 *     ?_FillToolbar@CSFToolbar@@MEAAXXZ @ 0x180584060 (-_FillToolbar@CSFToolbar@@MEAAXXZ.c)
 *     ?CMNLock_Create@@YAJPEAVCSFToolbar@@PEAPEAVCMNLock@@@Z @ 0x180588924 (-CMNLock_Create@@YAJPEAVCSFToolbar@@PEAPEAVCMNLock@@@Z.c)
 *     ?InternalResumeRT@CMNEnumTask@@UEAAJXZ @ 0x180588B10 (-InternalResumeRT@CMNEnumTask@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

HDPA __stdcall DPA_Create(int cItemGrow)
{
  int v2; // ebx
  HANDLE ProcessHeap; // rsi
  HDPA result; // rax

  v2 = 8;
  ProcessHeap = GetProcessHeap();
  result = (HDPA)HeapAlloc(ProcessHeap, 8u, 0x20uLL);
  if ( result )
  {
    *((_QWORD *)result + 2) = ProcessHeap;
    if ( cItemGrow >= 8 )
      v2 = cItemGrow;
    *((_DWORD *)result + 7) = v2;
  }
  return result;
}
