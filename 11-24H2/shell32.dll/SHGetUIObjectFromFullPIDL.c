/*
 * XREFs of SHGetUIObjectFromFullPIDL
 * Callers:
 *     ?_BeginDrag@CControlPanelLink@@AEAAJXZ
 *     ?_CopyToClipboard@CFilePropSheetPage@@AEAAJXZ
 *     ?_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ
 *     ?_PropertiesForPidl@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBGUtagPOINT@@@Z
 *     ?_ShowAppletContextMenu@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagPOINT@@@Z
 *     ?Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?GetUIObjectFromVariant@@YAJUtagVARIANT@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?InvokeVerbsOnItems@@YAJPEAUHWND__@@PEBDPEBQEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIUnknown@@@Z
 *     _ShellExecuteRunApp
 *     AddLinkPage
 *     Printer_AddPrinterPropPages
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
