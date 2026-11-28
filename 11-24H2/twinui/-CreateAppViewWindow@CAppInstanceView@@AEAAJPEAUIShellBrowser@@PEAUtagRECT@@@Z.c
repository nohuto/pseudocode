/*
 * XREFs of ?CreateAppViewWindow@CAppInstanceView@@AEAAJPEAUIShellBrowser@@PEAUtagRECT@@@Z @ 0x18028B82C
 * Callers:
 *     ?CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18028BA20 (-CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::CreateAppViewWindow(
        LONG_PTR dwNewLong,
        struct IShellBrowser *a2,
        struct tagRECT *a3)
{
  HWND v6; // rcx
  HRESULT (__stdcall *QueryActiveShellView)(IShellBrowser *, IShellView **); // rbx
  HWND Window; // rax
  signed int Error; // eax
  unsigned int v11; // ebx
  __int64 v12; // [rsp+60h] [rbp-49h] BYREF
  HWND hWnd; // [rsp+68h] [rbp-41h] BYREF
  WNDCLASSEXW v14; // [rsp+70h] [rbp-39h] BYREF
  tagRECT Rect; // [rsp+C0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v6 = 0LL;
  hWnd = 0LL;
  if ( a2 )
  {
    v12 = 0LL;
    QueryActiveShellView = a2->lpVtbl->QueryActiveShellView;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    if ( ((int (__fastcall *)(struct IShellBrowser *, __int64 *))QueryActiveShellView)(a2, &v12) >= 0 )
      (*(void (__fastcall **)(__int64, HWND *))(*(_QWORD *)v12 + 24LL))(v12, &hWnd);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v6 = hWnd;
  }
  Rect = 0LL;
  if ( v6 )
  {
    GetWindowRect(v6, &Rect);
    MapWindowPoints(hWnd, 0LL, (LPPOINT)&Rect, 2u);
  }
  memset_0(&v14, 0, sizeof(v14));
  v14.cbSize = 80;
  v14.style = 3;
  v14.lpfnWndProc = (WNDPROC)CAppInstanceView::s_AppInstWndProc;
  v14.hInstance = (HINSTANCE)&_ImageBase;
  v14.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v14.lpszClassName = L"AppHostedWindow";
  RegisterClassExW(&v14);
  Window = CreateWindowExW(
             0,
             L"AppHostedWindow",
             0LL,
             0x56000000u,
             Rect.left,
             Rect.top,
             Rect.right - Rect.left,
             Rect.bottom - Rect.top,
             *(HWND *)(dwNewLong + 224),
             0LL,
             (HINSTANCE)&_ImageBase,
             (LPVOID)dwNewLong);
  *(_QWORD *)(dwNewLong + 232) = Window;
  if ( Window )
  {
    SetWindowLongPtrW(Window, -21, dwNewLong);
    *a3 = Rect;
    return 0LL;
  }
  else
  {
    Error = ResultFromKnownLastError();
    v11 = Error;
    if ( Error < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x114,
        (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        (const char *)(unsigned int)Error);
    return v11;
  }
}
