/*
 * XREFs of DelayLoadCC
 * Callers:
 *     ?_SyncThreadProc@CProgressDialog@@AEAAKXZ
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z
 *     ?CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z
 *     ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z
 *     _GetProcFromComCtl32
 *     CreateSingleIconImageList
 *     ImageList_CoCreateInstance
 *     ImageList_GetImageCount
 *     LoadIconWithScaleDown
 *     SHFusionCreateDialogParam
 *     SHFusionCreateWindow
 *     SHFusionCreateWindowEx
 *     SHFusionDialogBoxIndirectParam
 *     SHFusionDialogBoxParam
 *     SHFusionInitializeFromModuleID
 * Callees:
 *     SHFusionLoadLibrary
 */

__int64 DelayLoadCC()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( g_hinstCC )
  {
    return 1;
  }
  g_hinstCC = SHFusionLoadLibrary(L"comctl32.dll");
  if ( g_hinstCC )
  {
    return 1;
  }
  g_hinstCC = LoadLibraryExW(L"comctl32.dll", 0LL, 0x4000u);
  if ( g_hinstCC )
  {
    return 1;
  }
  return v0;
}
