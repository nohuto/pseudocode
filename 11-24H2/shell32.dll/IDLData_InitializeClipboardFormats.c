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

  if ( !word_180742646 )
  {
    word_18074260E = RegisterClipboardFormatW(L"Shell IDList Array");
    word_180742610 = RegisterClipboardFormatW(L"Shell Object Offsets");
    word_180742604 = RegisterClipboardFormatW(L"Net Resource");
    word_180742606 = RegisterClipboardFormatW(L"FileContents");
    word_180742608 = RegisterClipboardFormatW(L"FileGroupDescriptor");
    word_18074261A = RegisterClipboardFormatW(L"FileGroupDescriptorW");
    word_180742614 = RegisterClipboardFormatW(L"Shell IDLData Private");
    word_180742602 = RegisterClipboardFormatW(L"FileName");
    word_180742618 = RegisterClipboardFormatW(L"FileNameW");
    word_18074260C = RegisterClipboardFormatW(L"FileNameMapW");
    word_18074260A = RegisterClipboardFormatW(L"FileNameMapW");
    word_180742612 = RegisterClipboardFormatW(L"PrinterFriendlyName");
    word_180742616 = RegisterClipboardFormatW(L"HTML Format");
    word_18074261C = RegisterClipboardFormatW(L"Preferred DropEffect");
    word_18074261E = RegisterClipboardFormatW(L"Performed DropEffect");
    word_180742630 = RegisterClipboardFormatW(L"Logical Performed DropEffect");
    word_180742620 = RegisterClipboardFormatW(L"Paste Succeeded");
    word_180742622 = RegisterClipboardFormatW(L"UniformResourceLocator");
    word_180742624 = RegisterClipboardFormatW(L"InShellDragLoop");
    word_180742626 = RegisterClipboardFormatW(L"DragContext");
    word_180742628 = RegisterClipboardFormatW(L"TargetCLSID");
    word_18074262A = RegisterClipboardFormatW(L"Embedded Object");
    word_18074262C = RegisterClipboardFormatW(L"Object Descriptor");
    v0 = RegisterClipboardFormatW(L"NotRecyclable");
    dword_180742632 = 65549;
    word_18074262E = v0;
    word_180742636 = RegisterClipboardFormatW(L"DropEffectFolderList");
    word_180742638 = RegisterClipboardFormatW(L"Autoplay Enumerated IDList Array");
    word_18074263A = RegisterClipboardFormatW(L"UniformResourceLocator");
    word_18074263C = RegisterClipboardFormatW(L"UniformResourceLocatorW");
    g_cfFileAttributes = RegisterClipboardFormatW(L"File Attributes Array");
    g_cfMountedVolume = RegisterClipboardFormatW(L"MountedVolume");
    g_cfDropDescription = RegisterClipboardFormatW(L"DropDescription");
    g_cfDisableDragText = RegisterClipboardFormatW(L"DisableDragText");
    word_180742640 = RegisterClipboardFormatW(L"AsyncFlag");
    g_cfUIDisplayed = RegisterClipboardFormatW(L"UIDisplayed");
    word_180742642 = RegisterClipboardFormatW(L"ZoneIdentifier");
    word_180742644 = RegisterClipboardFormatW(L"FileOpFlags");
    word_180742646 = RegisterClipboardFormatW(L"EnterpriseDataProtectionId");
  }
}
