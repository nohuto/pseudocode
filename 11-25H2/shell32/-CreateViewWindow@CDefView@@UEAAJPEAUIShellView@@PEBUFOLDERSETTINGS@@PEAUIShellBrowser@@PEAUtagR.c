/*
 * XREFs of ?CreateViewWindow@CDefView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1802E0130
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?CreateViewWindow2@CDefView@@UEAAJPEAU_SV2CVW2_PARAMS@@@Z @ 0x1802E0070 (-CreateViewWindow2@CDefView@@UEAAJPEAU_SV2CVW2_PARAMS@@@Z.c)
 */

__int64 __fastcall CDefView::CreateViewWindow(
        CDefView *this,
        struct IShellView *a2,
        const struct FOLDERSETTINGS *a3,
        struct IShellBrowser *a4,
        struct tagRECT *a5,
        HWND *a6)
{
  int v6; // edi
  struct _SV2CVW2_PARAMS v8; // [rsp+20h] [rbp-58h] BYREF

  *(_QWORD *)&v8.cbSize = 56LL;
  *(_OWORD *)&v8.pvid = 0LL;
  v8.psvPrev = a2;
  v8.pfs = a3;
  v8.psbOwner = a4;
  v8.prcView = a5;
  v6 = CDefView::CreateViewWindow2(this, &v8);
  *a6 = v8.hwndView;
  if ( v6 >= 0 && (unsigned int)IsAppCompatModeEnabled(3LL) )
    return 0;
  return (unsigned int)v6;
}
