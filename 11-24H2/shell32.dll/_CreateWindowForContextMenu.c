/*
 * XREFs of ?_CreateWindowForContextMenu@@YAPEAUHWND__@@PEAUIContextMenu@@@Z
 * Callers:
 *     ?ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z
 *     ?SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z
 * Callees:
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z
 *     __security_check_cookie
 *     memset_0
 *     SHFusionCreateWindowEx
 */

HWND __fastcall _CreateWindowForContextMenu(struct IContextMenu *a1)
{
  unsigned __int16 *v2; // rcx
  int v3; // eax
  WNDCLASSW WndClass; // [rsp+60h] [rbp-68h] BYREF

  memset_0(&WndClass, 0, sizeof(WndClass));
  WndClass.cbWndExtra = 8;
  WndClass.lpfnWndProc = (WNDPROC)_TrackContextMenuWndProc;
  WndClass.hInstance = g_hinst;
  WndClass.lpszClassName = L"TrackContextMenuClass";
  RegisterClassW(&WndClass);
  v3 = IsBiDiLocalizedSystemEx(v2);
  return SHFusionCreateWindowEx(
           v3 != 0 ? 0x400000 : 0,
           L"TrackContextMenuClass",
           &pszStart,
           0x80000000,
           0,
           0,
           0,
           0,
           0LL,
           0LL,
           0LL,
           a1);
}
