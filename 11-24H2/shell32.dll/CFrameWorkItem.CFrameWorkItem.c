/*
 * XREFs of ??0CFrameWorkItem@@QEAA@XZ
 * Callers:
 *     ??0CControlPanelDataWorkItem@@QEAA@XZ
 *     ??0CControlPanelIconWorkItem@@QEAA@PEAVElement@DirectUI@@PEAVCControlPanelItem@@_N@Z
 *     ??0CGetPropertiesWorkItem@@AEAA@PEAVCStatusBarModuleInner@@IIAEBU_tagpropertykey@@_N2AEBUhstring@winrt@@@Z
 *     ??0CGetPropertiesWorkItem@@AEAA@PEAVCStatusBarModuleInner@@IIAEBU_tagpropertykey@@_N@Z
 *     ??0CReadingPaneHostUpdateWorkItem@@AEAA@XZ
 *     ?_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z
 *     ?_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z
 *     ?CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUIUnknown@@AEBU_GUID@@PEAUHWND__@@IPEAPEAUIFrameWorkItem@@@Z
 *     ?CreateInstance@CImagePrefetchWorkItem@@SAJAEBUIMAGE_PREFETCH_PARAMS@@PEAPEAUIFrameWorkItem@@@Z
 *     ?CreateInstance@CPreviewThumbnailDevirtualizeSelectionWorkItem@@SAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@PEAPEAUIFrameWorkItem@@@Z
 *     ?CreateInstance@CReadingPaneUpdateWorkItem@@SAJAEBUREADINGPANE_UPDATE_PARAMS@@PEAPEAUIFrameWorkItem@@@Z
 *     CSuggestFilterWorker_CreateInstance
 * Callees:
 *     <none>
 */

CFrameWorkItem *__fastcall CFrameWorkItem::CFrameWorkItem(CFrameWorkItem *this)
{
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  *((_DWORD *)this + 2) = 1;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return this;
}
