/*
 * XREFs of ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z @ 0x18025C73C
 * Callers:
 *     ?CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18004C790 (-CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     Printers_RegisterWindowW @ 0x18025CEE0 (Printers_RegisterWindowW.c)
 *     SHOpenPropSheetW @ 0x180316540 (SHOpenPropSheetW.c)
 *     _FormatThreadProc @ 0x180316880 (_FormatThreadProc.c)
 *     ?_BackgroundMenuCallBack@CBitBucket@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803EAF90 (-_BackgroundMenuCallBack@CBitBucket@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x1803EBDEC (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?CallBack@CNetFolderUI@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18048C720 (-CallBack@CNetFolderUI@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     ?_InitClipboardFormats@@YAXXZ @ 0x1800C0F00 (-_InitClipboardFormats@@YAXXZ.c)
 *     ?DataObj_GetBlobWithIndex@@YAJPEAUIDataObject@@IJPEAXI@Z @ 0x180127ACC (-DataObj_GetBlobWithIndex@@YAJPEAUIDataObject@@IJPEAXI@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall Stub_GetPosition(struct IDataObject *a1, HWND hWnd, struct tagPOINT *a3)
{
  tagRECT Rect; // [rsp+30h] [rbp-38h] BYREF

  a3->y = 0x80000000;
  a3->x = 0x80000000;
  if ( a1 )
  {
    _InitClipboardFormats();
    if ( (int)DataObj_GetBlobWithIndex(a1, g_cfOFFSETS_Storage, -1, a3, 8u) >= 0 )
      return;
    a3->y = 0x80000000;
    a3->x = 0x80000000;
  }
  if ( hWnd )
  {
    Rect = 0LL;
    if ( GetWindowRect(hWnd, &Rect) )
    {
      a3->x = Rect.left;
      a3->y = Rect.top;
    }
  }
  else
  {
    GetCursorPos(a3);
  }
}
