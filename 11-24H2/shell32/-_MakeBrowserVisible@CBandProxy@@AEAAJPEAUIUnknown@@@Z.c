/*
 * XREFs of ?_MakeBrowserVisible@CBandProxy@@AEAAJPEAUIUnknown@@@Z @ 0x180447320
 * Callers:
 *     ?NavigateToPIDL@CBandProxy@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagVARIANT@@@Z @ 0x180446EF0 (-NavigateToPIDL@CBandProxy@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagVARIANT@@@Z.c)
 *     ?NavigateToURL@CBandProxy@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x180447160 (-NavigateToURL@CBandProxy@@UEAAJPEBGPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     SHGetTopBrowserWindow @ 0x18053FC3C (SHGetTopBrowserWindow.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBandProxy::_MakeBrowserVisible(CBandProxy *this, struct IUnknown *a2)
{
  struct IUnknownVtbl *lpVtbl; // rax
  HWND hWnd; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  lpVtbl = a2->lpVtbl;
  v6 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a2,
         &GUID_0002df05_0000_0000_c000_000000000046,
         &v6) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 328LL))(v6, 1LL);
    hWnd = 0LL;
    if ( (int)SHGetTopBrowserWindow(a2, &hWnd) >= 0 && IsIconic(hWnd) )
      ShowWindow(hWnd, 9);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return 0LL;
}
