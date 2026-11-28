/*
 * XREFs of IDLData_InitializeClipboardFormats @ 0x180073B94
 * Callers:
 *     ??0CDefFolderMenu@@QEAA@XZ @ 0x180073508 (--0CDefFolderMenu@@QEAA@XZ.c)
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x1800CD230 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1800CF610 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ??0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z @ 0x18015016C (--0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z.c)
 *     ?DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18018A680 (-DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x1801AB094 (--0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@.c)
 *     ?DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801BF860 (-DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z @ 0x1801D2520 (-InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z.c)
 *     ?DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18024CE90 (-DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x18028D800 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?_SetPreferredDropEffect@@YAJPEAUIDataObject@@K@Z @ 0x18028FD00 (-_SetPreferredDropEffect@@YAJPEAUIDataObject@@K@Z.c)
 *     SHDoDragDrop @ 0x180291110 (SHDoDragDrop.c)
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x18030F8C4 (-CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x180391A9C (-MountPointProperties@@YAJPEAUIDataObject@@@Z.c)
 *     ?GetData@CMountedVolume@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1803EDF50 (-GetData@CMountedVolume@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x1803EF970 (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 *     ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803F3740 (-DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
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
