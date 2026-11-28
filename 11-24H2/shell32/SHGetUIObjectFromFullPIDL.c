/*
 * XREFs of SHGetUIObjectFromFullPIDL @ 0x1801670D0
 * Callers:
 *     _ShellExecuteRunApp @ 0x18012A784 (_ShellExecuteRunApp.c)
 *     Printer_AddPrinterPropPages @ 0x180260220 (Printer_AddPrinterPropPages.c)
 *     ?_PropertiesForPidl@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBGUtagPOINT@@@Z @ 0x180271F0C (-_PropertiesForPidl@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBGUtagPOINT@@@Z.c)
 *     ?InvokeVerbsOnItems@@YAJPEAUHWND__@@PEBDPEBQEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIUnknown@@@Z @ 0x1802A6A90 (-InvokeVerbsOnItems@@YAJPEAUHWND__@@PEBDPEBQEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIUnknown@@@Z.c)
 *     ?_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802C5A80 (-_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_BeginDrag@CControlPanelLink@@AEAAJXZ @ 0x18035A0A0 (-_BeginDrag@CControlPanelLink@@AEAAJXZ.c)
 *     ?_ShowAppletContextMenu@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagPOINT@@@Z @ 0x18035D838 (-_ShowAppletContextMenu@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtag.c)
 *     ?_CopyToClipboard@CFilePropSheetPage@@AEAAJXZ @ 0x18038B54C (-_CopyToClipboard@CFilePropSheetPage@@AEAAJXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x18039A688 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803E6C90 (-Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     AddLinkPage @ 0x18048C7F0 (AddLinkPage.c)
 *     ?GetUIObjectFromVariant@@YAJUtagVARIANT@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180551BA0 (-GetUIObjectFromVariant@@YAJUtagVARIANT@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHGetUIObjectFromFullPIDL(const ITEMIDLIST *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  HRESULT v7; // ebx
  LPCITEMIDLIST v9[3]; // [rsp+40h] [rbp-18h] BYREF
  void *v10; // [rsp+78h] [rbp+20h] BYREF

  *a4 = 0LL;
  v9[0] = 0LL;
  v10 = 0LL;
  v7 = SHBindToParent(a1, &GUID_000214e6_0000_0000_c000_000000000046, &v10, v9);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, __int64, __int64, LPCITEMIDLIST *, __int64, _QWORD, _QWORD *))(*(_QWORD *)v10 + 80LL))(
           v10,
           a2,
           1LL,
           v9,
           a3,
           0LL,
           a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v7;
}
