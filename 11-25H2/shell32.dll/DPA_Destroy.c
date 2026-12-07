/*
 * XREFs of DPA_Destroy
 * Callers:
 *     ??1?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@VCTContainer_PolicyCoTaskMem@@@@QEAA@XZ
 *     ??1?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ
 *     ??1?$CDPA_Base@UIFilterWorkerItem@@V?$CTContainer_PolicyRelease@UIFilterWorkerItem@@@@@@QEAA@XZ
 *     ??1?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@@@QEAA@XZ
 *     ??1?$CDPA_Base@UMONITOR_ENTRY@CModifiedState@@VCTContainer_PolicyNewMem@@@@QEAA@XZ
 *     ??1?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ
 *     ??1?$CDPA_Base@UWALLPAPER_ENTRY@CModifiedState@@VCTContainer_PolicyNewMem@@@@QEAA@XZ
 *     ??1?$CDPA_Base@UWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@V?$CTContainer_PolicyUnOwned@UWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@@@@QEAA@XZ
 *     ??1?$CDPA_Base@UXMLPROP_ITEM@@VCTContainer_PolicyNewMem@@@@QEAA@XZ
 *     ??1?$CDPA_Base@VCControlPanelItem@@V?$CTContainer_PolicyRelease@VCControlPanelItem@@@@@@QEAA@XZ
 *     ??1?$CDPA_Base@VCShare@@V?$CTContainer_PolicyUnOwned@VCShare@@@@@@QEAA@XZ
 *     ??1?$CDPA_Base@VCUnmappedXmlAttrib@@VCTContainer_PolicyNewMem@@@@QEAA@XZ
 *     ??1?$CDPA_Base@VCUnmappedXmlString@@VCTContainer_PolicyNewMem@@@@QEAA@XZ
 *     ??1?$CDPA_Base@VCVolume@@V?$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAA@XZ
 *     ??1?$CDPA_Base@VCXmlEntity@@VCTContainer_PolicyNewMem@@@@QEAA@XZ
 *     ??1CAutoComplete@@MEAA@XZ
 *     ??1COpenWithMenu@@MEAA@XZ
 *     ?_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropertykey@@@Z
 *     ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ
 *     ?_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z
 *     ?_ProcessDetach@@YAXH@Z
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z
 *     ?CPLD_Destroy@@YAXPEAUControlData@@@Z
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ
 *     ?Destroy@?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ
 *     ?Destroy@?$CDPA_Base@USTR_RESULTS_PROCESSING_CONFIG@@VCTContainer_PolicyNewMem@@@@QEAAHXZ
 *     ?Destroy@?$CDPA_Base@UUADR_ENTRY@CUADBLog@@VCTContainer_PolicyNewMem@@@@QEAAHXZ
 *     ?Destroy@?$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QEAAHXZ
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectSortByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z
 *     ?EnumSubCommands@CIconSizeCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z
 *     ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z
 *     ?OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z
 *     ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z
 *     CallCopyHooks
 *     DPA_Clone
 * Callees:
 *     ResultFromKnownLastError
 */

BOOL __stdcall DPA_Destroy(HDPA hdpa)
{
  signed int Error; // ebx
  void *v3; // r8

  Error = 0;
  if ( !hdpa )
  {
    return 1;
  }
  v3 = (void *)*((_QWORD *)hdpa + 1);
  if ( v3 && !HeapFree(*((HANDLE *)hdpa + 2), 0, v3) && ResultFromKnownLastError() < 0 )
  {
    return 0;
  }
  if ( !HeapFree(*((HANDLE *)hdpa + 2), 0, hdpa) )
  {
    Error = ResultFromKnownLastError();
  }
  return Error >= 0;
}
