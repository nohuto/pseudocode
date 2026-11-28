/*
 * XREFs of ?_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z @ 0x1804880E4
 * Callers:
 *     ?CreateViewWindow@CSharePointView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x180486AC0 (-CreateViewWindow@CSharePointView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@P.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x18001158C (SHFusionCreateWindowEx.c)
 *     SHFusionCreateWindow @ 0x18019BB44 (SHFusionCreateWindow.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_DestroyWebControl@CSharePointView@@AEAAXXZ @ 0x180488384 (-_DestroyWebControl@CSharePointView@@AEAAXXZ.c)
 *     ?_Navigate@CSharePointView@@AEAAJXZ @ 0x180488C20 (-_Navigate@CSharePointView@@AEAAJXZ.c)
 *     ?_RegisterWindowClasses@CSharePointView@@AEAAXXZ @ 0x1804894F8 (-_RegisterWindowClasses@CSharePointView@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSharePointView::_CreateWebControl(CSharePointView *this, HWND a2, const struct tagRECT *a3)
{
  HWND Window; // rax
  HWND v7; // rax
  int v8; // ebx
  HWND v9; // rcx
  IUnknown **v10; // r14
  IUnknown *v11; // rcx
  HRESULT v12; // esi
  LPARAM v14[2]; // [rsp+60h] [rbp-9h] BYREF
  _DWORD lParam[5]; // [rsp+70h] [rbp+7h] BYREF
  char *v16; // [rsp+84h] [rbp+1Bh]
  int v17; // [rsp+90h] [rbp+27h] BYREF

  CSharePointView::_RegisterWindowClasses(this);
  Window = SHFusionCreateWindowEx(
             0x10000u,
             L"SharePointView",
             0LL,
             0x56010000u,
             a3->left,
             a3->top,
             a3->right - a3->left,
             a3->bottom - a3->top,
             a2,
             0LL,
             g_hinst,
             this);
  *((_QWORD *)this + 228) = Window;
  if ( Window
    && (v7 = SHFusionCreateWindow(
               L"OCHost",
               0LL,
               0x46010000u,
               0,
               0,
               a3->right - a3->left,
               a3->bottom - a3->top,
               Window,
               0LL,
               g_hinst,
               0LL),
        (*((_QWORD *)this + 229) = v7) != 0LL) )
  {
    lParam[0] = 28;
    v16 = (char *)this + 16;
    *(GUID *)&lParam[1] = CLSID_WebBrowser;
    v8 = SendMessageW(v7, 0x401u, 0LL, (LPARAM)lParam);
    if ( v8 >= 0 )
    {
      v9 = (HWND)*((_QWORD *)this + 229);
      v10 = (IUnknown **)((char *)this + 1872);
      v14[0] = (LPARAM)&GUID_d30c1661_cdaf_11d0_8a3e_00c04fc9e26e;
      v14[1] = (LPARAM)this + 1872;
      v8 = SendMessageW(v9, 0x400u, 0x10uLL, (LPARAM)v14);
      if ( v8 < 0 )
        goto LABEL_13;
      v11 = *v10;
      if ( *v10 )
      {
        v14[0] = 0LL;
        v8 = ((__int64 (__fastcall *)(IUnknown *, GUID *, LPARAM *))v11->lpVtbl->QueryInterface)(
               v11,
               &GUID_86d52e11_94a8_11d0_82af_00c04fd5ae38,
               v14);
        if ( v8 < 0 )
          goto LABEL_13;
        v17 = 0;
        v12 = (*(__int64 (__fastcall **)(LPARAM, int *))(*(_QWORD *)v14[0] + 80LL))(v14[0], &v17);
        if ( v12 >= 0 )
        {
          v17 |= 0x54u;
          v12 = (*(__int64 (__fastcall **)(LPARAM))(*(_QWORD *)v14[0] + 72LL))(v14[0]);
          if ( v12 >= 0 )
          {
            v12 = ConnectToConnectionPoint(
                    (IUnknown *)(-(__int64)(this != 0LL) & ((unsigned __int64)this + 8)),
                    &DIID_DWebBrowserEvents2,
                    1,
                    *v10,
                    (DWORD *)this + 465,
                    0LL);
            if ( v12 >= 0 )
            {
              SendMessageW(*((HWND *)this + 229), 0x403u, 0xFFFFFFFFFFFFFFFBuLL, 1LL);
              CSharePointView::_Navigate(this);
            }
          }
        }
        (*(void (__fastcall **)(LPARAM))(*(_QWORD *)v14[0] + 16LL))(v14[0]);
        v8 = v12;
        if ( v12 < 0 )
LABEL_13:
          CSharePointView::_DestroyWebControl(this);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v8;
}
