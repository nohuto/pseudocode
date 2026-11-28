/*
 * XREFs of ?CreateViewWindow@CSharePointView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18047AA70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?DestroyViewWindow@CSharePointView@@UEAAJXZ @ 0x18047AB70 (-DestroyViewWindow@CSharePointView@@UEAAJXZ.c)
 *     ?_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z @ 0x18047C094 (-_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSharePointView::CreateViewWindow(
        CSharePointView *this,
        struct IShellView *a2,
        const struct FOLDERSETTINGS *a3,
        struct IShellBrowser *a4,
        struct tagRECT *a5,
        HWND *a6)
{
  _QWORD *v6; // rsi
  int WebControl; // edi
  __int64 v9; // rcx
  HWND v11; // [rsp+20h] [rbp-28h] BYREF

  v6 = (_QWORD *)((char *)this + 1896);
  WebControl = ((__int64 (__fastcall *)(struct IShellBrowser *, GUID *, char *))a4->lpVtbl->QueryInterface)(
                 a4,
                 &GUID_000214e2_0000_0000_c000_000000000046,
                 (char *)this + 1896);
  if ( WebControl >= 0 )
  {
    v9 = *v6;
    v11 = 0LL;
    WebControl = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v9 + 24LL))(v9, &v11);
    if ( WebControl >= 0 )
    {
      WebControl = CSharePointView::_CreateWebControl(this, v11, a5);
      if ( WebControl < 0 )
      {
        CSharePointView::DestroyViewWindow(this);
      }
      else
      {
        if ( *v6 && !*((_DWORD *)this + 23) )
          IUnknown_ProfferService(
            *v6,
            &IID_IFolderView,
            ((unsigned __int64)this + 32) & -(__int64)(this != 0LL),
            (char *)this + 92);
        *a6 = (HWND)*((_QWORD *)this + 228);
      }
    }
  }
  return (unsigned int)WebControl;
}
