/*
 * XREFs of DSA_Destroy
 * Callers:
 *     ??1?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_DCA@@P6AXPEAU1@@Z$1?DCA_Destroy@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1CAppletAndTaskEnum@@EEAA@XZ
 *     ??1CBrowserProgressAggregator@@EEAA@XZ
 *     ??1CBurnAudioCDExtension@@EEAA@XZ
 *     ??1CContextMenuOnContextMenuArrayNoDuplicateVerbs@@MEAA@XZ
 *     ??1CControlPanelTasks@@AEAA@XZ
 *     ??1CControlPanelTypeAhead@@QEAA@XZ
 *     ??1CDefFolderMenu@@EEAA@XZ
 *     ??1CFindExtensionsMenu@@AEAA@XZ
 *     ??1COperationStatusService@@EEAA@XZ
 *     ??1CSHEnumClassesOfCategories@@MEAA@XZ
 *     ??1CTrackEvents@@UEAA@XZ
 *     ??1CUserAssist@@EEAA@XZ
 *     ?_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z
 *     ?_CountOfAudioFilesForHandler@CBurnAudioCDExtension@@AEAAKPEAUIDataObject@@AEBU_GUID@@@Z
 *     ?_DataObjectHasAllAudioFiles@CBurnAudioCDExtension@@AEAAHPEAUIDataObject@@@Z
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ
 *     ?_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z
 *     ?_GetItemIndexArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDSA@H@@@Z
 *     ?_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z
 *     ?_ProcessDetach@@YAXH@Z
 *     ?_RemoveCopyHook@CDefView@@AEAAXXZ
 *     ?_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z
 *     ?_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ
 *     ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z
 *     ?CPLD_Destroy@@YAXPEAUControlData@@@Z
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z
 *     ?Destroy@?$CDSA_Base@U_AdapterInfo@@@@QEAAHXZ
 *     ?Destroy@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z
 *     ?GetCount@CWindowPropStore@@UEAAJPEAK@Z
 *     ?Initialize@CItemKeyArray@@QEAAJPEAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@@Z
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z
 *     ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z
 *     DSA_DestroyCallback
 *     HDXA_Destroy
 *     Printer_AddPrinterPropPages
 *     SHOpenPropSheetW
 * Callees:
 *     ResultFromKnownLastError
 */

BOOL __stdcall DSA_Destroy(HDSA hdsa)
{
  signed int Error; // ebx
  void *v3; // rsi
  HANDLE ProcessHeap; // rax
  HANDLE v5; // rax

  Error = 0;
  if ( !hdsa )
  {
    return 1;
  }
  v3 = (void *)*((_QWORD *)hdsa + 1);
  if ( v3 )
  {
    ProcessHeap = GetProcessHeap();
    if ( !HeapFree(ProcessHeap, 0, v3) && ResultFromKnownLastError() < 0 )
    {
      return 0;
    }
  }
  v5 = GetProcessHeap();
  if ( !HeapFree(v5, 0, hdsa) )
  {
    Error = ResultFromKnownLastError();
  }
  return Error >= 0;
}
