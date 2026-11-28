/*
 * XREFs of DPA_InsertPtr @ 0x1800400A0
 * Callers:
 *     ?_AppendCommandForColumn@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@AEAAJAEBU_tagpropertykey@@PEAV?$CDPARelease@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@@Z @ 0x18003F168 (-_AppendCommandForColumn@-$CColumnListCommand@VCSelectGroupByColumnCommand@@@@AEAAJAEBU_tagprope.c)
 *     ?_AddToolTipToList@CIconListControl@@AEAAXPEAUIPropertyDescription@@PEAUIPropertyStore@@@Z @ 0x18003F32C (-_AddToolTipToList@CIconListControl@@AEAAXPEAUIPropertyDescription@@PEAUIPropertyStore@@@Z.c)
 *     ?_AddExplicitAceToDpa@CAceList@@AEAAJAEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAVCAce@@@Z @ 0x18003F53C (-_AddExplicitAceToDpa@CAceList@@AEAAJAEAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@P.c)
 *     ?EnumSubCommands@CIconSizeCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18003F6D0 (-EnumSubCommands@CIconSizeCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectSortByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18003F950 (-EnumSubCommands@-$CColumnListCommand@VCSelectSortByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCo.c)
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18003FD00 (-EnumSubCommands@-$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerC.c)
 *     ?_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z @ 0x180040A1C (-_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800410CC (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x180043AA4 (-_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x180046E00 (-DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ.c)
 *     ?_EnumCountObjects@CUADBLog@@IEAAJPEAV?$CDPALocalMem@G@@@Z @ 0x18004B7C0 (-_EnumCountObjects@CUADBLog@@IEAAJPEAV-$CDPALocalMem@G@@@Z.c)
 *     ?_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x18006A02C (-_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV-$CDPARele.c)
 *     ?_AcquireObjects@CMergedFolder@@AEAAHXZ @ 0x18007131C (-_AcquireObjects@CMergedFolder@@AEAAHXZ.c)
 *     ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x180071560 (-AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?_EnsureChildren@CLayoutFolder@@AEAAJXZ @ 0x1800730AC (-_EnsureChildren@CLayoutFolder@@AEAAJXZ.c)
 *     ?AddNameSpace@CMergedFolder@@UEAAJPEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x18008FFE0 (-AddNameSpace@CMergedFolder@@UEAAJPEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z.c)
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1800B4378 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 *     ?_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800E6A10 (-_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1800F0CA0 (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z @ 0x1800F1790 (-_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z.c)
 *     ?Shuffle@CWallpaperCollection@@QEAAXPEBG@Z @ 0x18011D448 (-Shuffle@CWallpaperCollection@@QEAAXPEBG@Z.c)
 *     ?GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z @ 0x18011D844 (-GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z.c)
 *     ?AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801412D0 (-AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?FoundItem@CNamespaceWalkFilter@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180154FC0 (-FoundItem@CNamespaceWalkFilter@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_SimpleAddNamespace@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@@Z @ 0x18015F220 (-_SimpleAddNamespace@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@@Z.c)
 *     ?_Initialize@CEnumUICommand@@AEAAJPEAUIUnknown@@PEBUtagWVTASKITEM@@KPEAPEAU2@I@Z @ 0x180162F18 (-_Initialize@CEnumUICommand@@AEAAJPEAUIUnknown@@PEBUtagWVTASKITEM@@KPEAPEAU2@I@Z.c)
 *     ?_PushStack@CCommonParentUndoUnit@@AEAAJPEAUIOleUndoUnit@@@Z @ 0x180180210 (-_PushStack@CCommonParentUndoUnit@@AEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z @ 0x180190008 (-_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z.c)
 *     ?_GetChildIdArrayFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@PEAV?$CDPARelease@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@PEAIPEAPEAPEFBU_ITEMID_CHILD@@@Z @ 0x180198C34 (-_GetChildIdArrayFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@PEAV-$CDPARelease@UIChildId.c)
 *     CreateCopyHooks @ 0x1801A94C4 (CreateCopyHooks.c)
 *     ?_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@H@Z @ 0x1801AC74C (-_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectU.c)
 *     ?_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z @ 0x1801B7ED0 (-_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z.c)
 *     ?PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV?$CDPA@UIAssocHandler@@V?$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@@Z @ 0x1801BD4E4 (-PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV-$CDPA@UIAssocHandler@.c)
 *     ?CPLD_GetRegModulesWorker@@YAX_NPEAUControlData@@@Z @ 0x1801CE614 (-CPLD_GetRegModulesWorker@@YAX_NPEAUControlData@@@Z.c)
 *     ?PushUnusedImage@CWallpaperCollection@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z @ 0x1801E1D0C (-PushUnusedImage@CWallpaperCollection@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z.c)
 *     ?_AppendEntryForMonitor@CModifiedState@@AEAAJPEBG0@Z @ 0x180224698 (-_AppendEntryForMonitor@CModifiedState@@AEAAJPEBG0@Z.c)
 *     ?_AddExtensionToDPA@CCDBurn@@AEAAXPEAUIWizardExtension@@PEAPEAU_PSP@@IPEAI@Z @ 0x1802532DC (-_AddExtensionToDPA@CCDBurn@@AEAAXPEAUIWizardExtension@@PEAPEAU_PSP@@IPEAI@Z.c)
 *     CallFileCopyHook @ 0x1802754C0 (CallFileCopyHook.c)
 *     ?InsertPtr@?$CDPA_Base@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJHPEAU_ITEMID_CHILD@@PEAH@Z @ 0x180285114 (-InsertPtr@-$CDPA_Base@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJHPE.c)
 *     ?Advise@CExplorerBrowser@@UEAAJPEAUIExplorerBrowserEvents@@PEAK@Z @ 0x1802C7000 (-Advise@CExplorerBrowser@@UEAAJPEAUIExplorerBrowserEvents@@PEAK@Z.c)
 *     ?_AddCategoryEntry@CCategoryEnum@@AEAAJPEAUICategoryDescription@@@Z @ 0x1802D4270 (-_AddCategoryEntry@CCategoryEnum@@AEAAJPEAUICategoryDescription@@@Z.c)
 *     ?HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z @ 0x1802F9950 (-HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z.c)
 *     ?_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z @ 0x180380B6C (-_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z.c)
 *     ?CPLD_AddControlToReg@@YAHPEAUControlData@@PEBUMINST@@PEBGHPEAPEAUCPLMODULE@@@Z @ 0x18039D070 (-CPLD_AddControlToReg@@YAHPEAUControlData@@PEBUMINST@@PEBGHPEAPEAUCPLMODULE@@@Z.c)
 *     ?_AddModule@@YAHPEAUCPLMODULE@@@Z @ 0x18039D6D0 (-_AddModule@@YAHPEAUCPLMODULE@@@Z.c)
 *     ?AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x1803A265C (-AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z.c)
 *     ?_SetUserEventTimer@CUserEventTimer@@AEAAJPEAUHWND__@@IIPEAUIUserEventTimerCallback@@PEAK@Z @ 0x1803A8120 (-_SetUserEventTimer@CUserEventTimer@@AEAAJPEAUHWND__@@IIPEAUIUserEventTimerCallback@@PEAK@Z.c)
 *     ?_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803ACCCC (-_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x1803AFAB0 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803AFEA0 (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 *     ?AddCondition@CTaskConditionCombiner@@UEAAJPEAUITaskCondition@@@Z @ 0x1803C56F0 (-AddCondition@CTaskConditionCombiner@@UEAAJPEAUITaskCondition@@@Z.c)
 *     ?GetRealLocations@CMergedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1803EBBC0 (-GetRealLocations@CMergedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?Add@CAutoplayHandlerList@@UEAAJPEAUIAutoplayHandler@@@Z @ 0x1803F7160 (-Add@CAutoplayHandlerList@@UEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV?$CDPACoTaskMem@G@@PEAPEBGKH@Z @ 0x1803FBED8 (-_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV-$CDPACoTaskMem@G@@PE.c)
 *     ?_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z @ 0x180421DF0 (-_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z.c)
 *     ?_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z @ 0x18043ADF0 (-_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z.c)
 *     ?Clone@CShellUrl@@QEAAJPEAV1@@Z @ 0x180443C04 (-Clone@CShellUrl@@QEAAJPEAV1@@Z.c)
 *     ?InitURLSearchHooks@@YAXXZ @ 0x1804444B0 (-InitURLSearchHooks@@YAXXZ.c)
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x180449088 (-_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@.c)
 *     ?AddChild@CXmlElement@@QEAAJPEAVCXmlEntity@@@Z @ 0x18048E398 (-AddChild@CXmlElement@@QEAAJPEAVCXmlEntity@@@Z.c)
 *     ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z @ 0x18048E8DC (-FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z.c)
 *     ?SetComments@CXmlElement@@QEAAJPEAV1@@Z @ 0x180491700 (-SetComments@CXmlElement@@QEAAJPEAV1@@Z.c)
 *     ?_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AEAAJXZ @ 0x1804A674C (-_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AEAAJXZ.c)
 *     ?_LoadPositionBlob@CLegacyViewState@@AEAAXKPEAUIStream@@@Z @ 0x1804B83C8 (-_LoadPositionBlob@CLegacyViewState@@AEAAXKPEAUIStream@@@Z.c)
 *     ?InsertPtr@?$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V?$CTContainer_PolicyUnOwned@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@@@QEAAJHPEAVCMultimonWallpaperEntry@CMultimonWallpaperState@@PEAH@Z @ 0x1804F593C (-InsertPtr@-$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V-$CTContainer_PolicyUn.c)
 *     ?AddMonitorEntry@CModifiedState@@QEAAJPEBGPEBUtagRECT@@@Z @ 0x1804FC1AC (-AddMonitorEntry@CModifiedState@@QEAAJPEBGPEBUtagRECT@@@Z.c)
 *     ?_QueueDeleteOrRename@CUADBLog@@IEAAJW4UADR@1@PEBG1@Z @ 0x1805117D8 (-_QueueDeleteOrRename@CUADBLog@@IEAAJW4UADR@1@PEBG1@Z.c)
 *     ?_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x18051353C (-_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 *     ?_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ @ 0x18051F1B0 (-_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ.c)
 *     ?InsertItem@CFolderItemsMultiLevel@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1805508C0 (-InsertItem@CFolderItemsMultiLevel@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_CopyItem@CFolderItems@@IEAA_JIPEFBU_ITEMID_CHILD@@@Z @ 0x180553C20 (-_CopyItem@CFolderItems@@IEAA_JIPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x180553C90 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z @ 0x18056A2B4 (-OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?_MergeSeparator@CMenuSFToolbar@@IEAAXPEAU_DPA@@0@Z @ 0x18056C228 (-_MergeSeparator@CMenuSFToolbar@@IEAAXPEAU_DPA@@0@Z.c)
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x1805719C0 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z @ 0x180572900 (-_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z.c)
 *     ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x1805734B0 (-_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z.c)
 *     ?_FillToolbar@CSFToolbar@@MEAAXXZ @ 0x180573AA0 (-_FillToolbar@CSFToolbar@@MEAAXXZ.c)
 *     ?PostItem@CTaskLock@@UEAAJPEAUIQueueItem2@@@Z @ 0x180578750 (-PostItem@CTaskLock@@UEAAJPEAUIQueueItem2@@@Z.c)
 *     DPA_Merge @ 0x18057B2D8 (DPA_Merge.c)
 *     ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z @ 0x1805AECBC (-_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z.c)
 *     ?_AddMountPointForFolder@CMountPoint@@KAJPEAVCMtPtLocal@@@Z @ 0x1805B1850 (-_AddMountPointForFolder@CMountPoint@@KAJPEAVCMtPtLocal@@@Z.c)
 *     ?_GetMountPointsForVolume@CMountPoint@@CAJPEBGPEAU_DPA@@@Z @ 0x1805B2018 (-_GetMountPointsForVolume@CMountPoint@@CAJPEBGPEAU_DPA@@@Z.c)
 *     ?_CreateEventForVolumeArrival@CMountPoint@@CAXPEAUtagVOLUMEINFO2@@PEAGK@Z @ 0x1805B4388 (-_CreateEventForVolumeArrival@CMountPoint@@CAXPEAUtagVOLUMEINFO2@@PEAGK@Z.c)
 *     ?_GetOrCreateShareFromID@CMtPtRemote@@CAPEAVCShare@@PEBG@Z @ 0x1805B62CC (-_GetOrCreateShareFromID@CMtPtRemote@@CAPEAVCShare@@PEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memmove_0 @ 0x1805E6FC0 (memmove_0.c)
 */

int __stdcall DPA_InsertPtr(HDPA hdpa, int i, void *p)
{
  int v4; // edi
  unsigned int v6; // eax
  unsigned int v7; // ecx
  int result; // eax
  int v9; // eax
  int v10; // esi
  int v11; // r8d
  unsigned int v12; // eax
  void *v13; // rcx
  int v14; // ebp
  void *v15; // r8
  SIZE_T v16; // rax
  LPVOID v17; // rax
  int v18; // eax

  v4 = i;
  if ( !hdpa || i < 0 )
    return -1;
  v6 = *(_DWORD *)hdpa;
  if ( i > *(_DWORD *)hdpa )
    v4 = *(_DWORD *)hdpa;
  v7 = v6 + 1;
  if ( v6 + 1 < v6 )
    return -1;
  v9 = *((_DWORD *)hdpa + 6);
  if ( v9 < 0 )
    return -1;
  if ( v7 > v9 )
  {
    v10 = 0;
    if ( (int)v7 > v9 )
    {
      v11 = *((_DWORD *)hdpa + 7);
      v12 = v7 + v11 - 1;
      if ( v12 >= v7 && v12 <= 0x7FFFFFFF )
      {
        v13 = (void *)*((_QWORD *)hdpa + 2);
        v14 = v11 * ((int)v12 / v11);
        v15 = (void *)*((_QWORD *)hdpa + 1);
        v16 = 8LL * v14;
        if ( is_mul_ok(8uLL, v14) )
        {
          v17 = v15 ? HeapReAlloc(v13, 8u, v15, v16) : HeapAlloc(v13, 8u, v16);
          if ( v17 )
          {
            *((_QWORD *)hdpa + 1) = v17;
            v18 = *((_DWORD *)hdpa + 7);
            *((_DWORD *)hdpa + 6) = v14;
            if ( v18 < 256 )
              *((_DWORD *)hdpa + 7) = 2 * v18;
            v10 = 1;
          }
        }
      }
      if ( !v10 )
        return -1;
    }
  }
  if ( v4 < *(_DWORD *)hdpa )
    memmove_0(
      (void *)(*((_QWORD *)hdpa + 1) + 8LL * (v4 + 1)),
      (const void *)(*((_QWORD *)hdpa + 1) + 8LL * v4),
      8LL * (*(_DWORD *)hdpa - v4));
  result = v4;
  *(_QWORD *)(*((_QWORD *)hdpa + 1) + 8LL * v4) = p;
  ++*(_DWORD *)hdpa;
  return result;
}
