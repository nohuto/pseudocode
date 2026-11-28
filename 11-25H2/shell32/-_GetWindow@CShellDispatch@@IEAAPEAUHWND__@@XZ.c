/*
 * XREFs of ?_GetWindow@CShellDispatch@@IEAAPEAUHWND__@@XZ @ 0x18055D0AC
 * Callers:
 *     ?BrowseForFolder@CShellDispatch@@UEAAJJPEAGJUtagVARIANT@@PEAPEAUFolder@@@Z @ 0x18055B9A0 (-BrowseForFolder@CShellDispatch@@UEAAJJPEAGJUtagVARIANT@@PEAPEAUFolder@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HWND __fastcall CShellDispatch::_GetWindow(CShellDispatch *this)
{
  IUnknown *v1; // rcx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  HWND phwnd; // [rsp+28h] [rbp-20h] BYREF

  v1 = (IUnknown *)*((_QWORD *)this + 9);
  phwnd = 0LL;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(v1, &IID_IShellBrowser, &GUID_000214e2_0000_0000_c000_000000000046, &ppvOut) >= 0 )
  {
    IUnknown_GetWindow((IUnknown *)ppvOut, &phwnd);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return phwnd;
}
