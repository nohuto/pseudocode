/*
 * XREFs of DSA_Destroy @ 0x1800671C4
 * Callers:
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z @ 0x18000E8FC (-CPLD_GetModules@@YAHPEAUControlData@@@Z.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x18003E204 (-_ProcessDetach@@YAXH@Z.c)
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18004BE40 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x18004D254 (--1CDefFolderMenu@@EEAA@XZ.c)
 *     HDXA_Destroy @ 0x18004E2C8 (HDXA_Destroy.c)
 *     ?CPLD_Destroy@@YAXPEAUControlData@@@Z @ 0x180063158 (-CPLD_Destroy@@YAXPEAUControlData@@@Z.c)
 *     DSA_DestroyCallback @ 0x1800646B0 (DSA_DestroyCallback.c)
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ @ 0x180065A78 (-_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ.c)
 *     ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180067D00 (-s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Destroy@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ @ 0x18006B1A8 (-Destroy@-$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ.c)
 *     ?_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z @ 0x1800750B8 (-_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180078954 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A97B0 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x1800CFFBC (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 *     ?_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z @ 0x1800D05FC (-_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x1800D0778 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x180119AA8 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ??1CUserAssist@@EEAA@XZ @ 0x180140B8C (--1CUserAssist@@EEAA@XZ.c)
 *     ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z @ 0x180141C38 (-_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z.c)
 *     ?_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x180144C8C (-_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV-$CDPARele.c)
 *     ?_GetItemIndexArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDSA@H@@@Z @ 0x180144DB8 (-_GetItemIndexArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV-$CDS.c)
 *     ??1CSHEnumClassesOfCategories@@MEAA@XZ @ 0x18017B89C (--1CSHEnumClassesOfCategories@@MEAA@XZ.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x18017E584 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?Destroy@?$CDSA_Base@U_AdapterInfo@@@@QEAAHXZ @ 0x18017E648 (-Destroy@-$CDSA_Base@U_AdapterInfo@@@@QEAAHXZ.c)
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x180180CC4 (-LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOve.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_DCA@@P6AXPEAU1@@Z$1?DCA_Destroy@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801810D0 (--1-$unique_storage@U-$resource_policy@PEAU_DCA@@P6AXPEAU1@@Z$1-DCA_Destroy@@YAX0@ZU-$integral_c.c)
 *     ?GetCount@CWindowPropStore@@UEAAJPEAK@Z @ 0x1801820D0 (-GetCount@CWindowPropStore@@UEAAJPEAK@Z.c)
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x18019E04C (-Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ.c)
 *     ?_RemoveCopyHook@CDefView@@AEAAXXZ @ 0x1801B9E30 (-_RemoveCopyHook@CDefView@@AEAAXXZ.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x180219FA8 (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 *     ??1CBurnAudioCDExtension@@EEAA@XZ @ 0x18024B564 (--1CBurnAudioCDExtension@@EEAA@XZ.c)
 *     ?_CountOfAudioFilesForHandler@CBurnAudioCDExtension@@AEAAKPEAUIDataObject@@AEBU_GUID@@@Z @ 0x1802519B0 (-_CountOfAudioFilesForHandler@CBurnAudioCDExtension@@AEAAKPEAUIDataObject@@AEBU_GUID@@@Z.c)
 *     ?_DataObjectHasAllAudioFiles@CBurnAudioCDExtension@@AEAAHPEAUIDataObject@@@Z @ 0x1802523F8 (-_DataObjectHasAllAudioFiles@CBurnAudioCDExtension@@AEAAHPEAUIDataObject@@@Z.c)
 *     Printer_AddPrinterPropPages @ 0x18025CB40 (Printer_AddPrinterPropPages.c)
 *     ??1?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAA@XZ @ 0x1802BE028 (--1-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAA@XZ.c)
 *     ??1CTrackEvents@@UEAA@XZ @ 0x1802C80EC (--1CTrackEvents@@UEAA@XZ.c)
 *     ?Initialize@CItemKeyArray@@QEAAJPEAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@@Z @ 0x1802D4F5C (-Initialize@CItemKeyArray@@QEAAJPEAV-$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@@Z.c)
 *     ??1CFindExtensionsMenu@@AEAA@XZ @ 0x18030D260 (--1CFindExtensionsMenu@@AEAA@XZ.c)
 *     ?_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z @ 0x18030DA90 (-_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z.c)
 *     SHOpenPropSheetW @ 0x180316540 (SHOpenPropSheetW.c)
 *     ?_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z @ 0x1803A566C (-_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z.c)
 *     ??1COperationStatusService@@EEAA@XZ @ 0x1803BB3E0 (--1COperationStatusService@@EEAA@XZ.c)
 *     ??1CAppletAndTaskEnum@@EEAA@XZ @ 0x1803CA460 (--1CAppletAndTaskEnum@@EEAA@XZ.c)
 *     ??1CControlPanelTasks@@AEAA@XZ @ 0x180469F50 (--1CControlPanelTasks@@AEAA@XZ.c)
 *     ??1CControlPanelTypeAhead@@QEAA@XZ @ 0x1804927A0 (--1CControlPanelTypeAhead@@QEAA@XZ.c)
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ @ 0x1804CD790 (-_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ.c)
 *     ??1CContextMenuOnContextMenuArrayNoDuplicateVerbs@@MEAA@XZ @ 0x180543298 (--1CContextMenuOnContextMenuArrayNoDuplicateVerbs@@MEAA@XZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 */

BOOL __stdcall DSA_Destroy(HDSA hdsa)
{
  int Error; // ebx
  void *v3; // rsi
  HANDLE ProcessHeap; // rax
  HANDLE v5; // rax

  Error = 0;
  if ( !hdsa )
    return 1;
  v3 = (void *)*((_QWORD *)hdsa + 1);
  if ( v3 )
  {
    ProcessHeap = GetProcessHeap();
    if ( !HeapFree(ProcessHeap, 0, v3) && (int)ResultFromKnownLastError() < 0 )
      return 0;
  }
  v5 = GetProcessHeap();
  if ( !HeapFree(v5, 0, hdsa) )
    Error = ResultFromKnownLastError();
  return Error >= 0;
}
