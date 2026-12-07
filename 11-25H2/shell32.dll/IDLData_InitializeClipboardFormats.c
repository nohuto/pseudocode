/*
 * XREFs of IDLData_InitializeClipboardFormats
 * Callers:
 *     ??0CDefFolderMenu@@QEAA@XZ
 *     ??0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z
 *     ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z
 *     ?_SetPreferredDropEffect@@YAJPEAUIDataObject@@K@Z
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z
 *     ?DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z
 *     ?GetData@CMountedVolume@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
 *     ?InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z
 *     SHDoDragDrop
 * Callees:
 *     <none>
 */

void IDLData_InitializeClipboardFormats()
{
  __int16 v0; // ax

  if ( !word_18075D746 )
  {
    word_18075D70E = RegisterClipboardFormatW(L"Shell IDList Array");
    word_18075D710 = RegisterClipboardFormatW(L"Shell Object Offsets");
    word_18075D704 = RegisterClipboardFormatW(L"Net Resource");
    word_18075D706 = RegisterClipboardFormatW(L"FileContents");
    word_18075D708 = RegisterClipboardFormatW(L"FileGroupDescriptor");
    word_18075D71A = RegisterClipboardFormatW(L"FileGroupDescriptorW");
    word_18075D714 = RegisterClipboardFormatW(L"Shell IDLData Private");
    word_18075D702 = RegisterClipboardFormatW(L"FileName");
    word_18075D718 = RegisterClipboardFormatW(L"FileNameW");
    word_18075D70C = RegisterClipboardFormatW(L"FileNameMapW");
    word_18075D70A = RegisterClipboardFormatW(L"FileNameMapW");
    word_18075D712 = RegisterClipboardFormatW(L"PrinterFriendlyName");
    word_18075D716 = RegisterClipboardFormatW(L"HTML Format");
    word_18075D71C = RegisterClipboardFormatW(L"Preferred DropEffect");
    word_18075D71E = RegisterClipboardFormatW(L"Performed DropEffect");
    word_18075D730 = RegisterClipboardFormatW(L"Logical Performed DropEffect");
    word_18075D720 = RegisterClipboardFormatW(L"Paste Succeeded");
    word_18075D722 = RegisterClipboardFormatW(L"UniformResourceLocator");
    word_18075D724 = RegisterClipboardFormatW(L"InShellDragLoop");
    word_18075D726 = RegisterClipboardFormatW(L"DragContext");
    word_18075D728 = RegisterClipboardFormatW(L"TargetCLSID");
    word_18075D72A = RegisterClipboardFormatW(L"Embedded Object");
    word_18075D72C = RegisterClipboardFormatW(L"Object Descriptor");
    v0 = RegisterClipboardFormatW(L"NotRecyclable");
    dword_18075D732 = 65549;
    word_18075D72E = v0;
    word_18075D736 = RegisterClipboardFormatW(L"DropEffectFolderList");
    word_18075D738 = RegisterClipboardFormatW(L"Autoplay Enumerated IDList Array");
    word_18075D73A = RegisterClipboardFormatW(L"UniformResourceLocator");
    word_18075D73C = RegisterClipboardFormatW(L"UniformResourceLocatorW");
    g_cfFileAttributes = RegisterClipboardFormatW(L"File Attributes Array");
    g_cfMountedVolume = RegisterClipboardFormatW(L"MountedVolume");
    g_cfDropDescription = RegisterClipboardFormatW(L"DropDescription");
    g_cfDisableDragText = RegisterClipboardFormatW(L"DisableDragText");
    word_18075D740 = RegisterClipboardFormatW(L"AsyncFlag");
    g_cfUIDisplayed = RegisterClipboardFormatW(L"UIDisplayed");
    word_18075D742 = RegisterClipboardFormatW(L"ZoneIdentifier");
    word_18075D744 = RegisterClipboardFormatW(L"FileOpFlags");
    word_18075D746 = RegisterClipboardFormatW(L"EnterpriseDataProtectionId");
  }
}
