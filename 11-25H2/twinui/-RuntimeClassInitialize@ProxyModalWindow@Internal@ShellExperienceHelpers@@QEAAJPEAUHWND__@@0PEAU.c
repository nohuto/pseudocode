/*
 * XREFs of ?RuntimeClassInitialize@ProxyModalWindow@Internal@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0PEAUIPrivilegedForegroundOperations@@@Z @ 0x1801FD850
 * Callers:
 *     ??$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AEAPEAUHWND__@@AEAPEAU4@AEAPEAUIPrivilegedForegroundOperations@@@Details@WRL@Microsoft@@YAJPEAPEAVProxyModalWindow@Internal@ShellExperienceHelpers@@AEAPEAUHWND__@@1AEAPEAUIPrivilegedForegroundOperations@@@Z @ 0x1801F6E60 (--$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AEAPEAUHWND__@@AEAP.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C1630 (-InternalAddRef@-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEBA.c)
 *     ?InternalRelease@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEAAKXZ @ 0x18010F27C (-InternalRelease@-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEA.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellExperienceHelpers::Internal::ProxyModalWindow::RuntimeClassInitialize(
        ShellExperienceHelpers::Internal::ProxyModalWindow *this,
        HWND a2,
        HWND a3,
        struct IPrivilegedForegroundOperations *a4)
{
  signed int Error; // eax
  unsigned int v9; // ebx
  __int64 v11[2]; // [rsp+60h] [rbp-39h] BYREF
  WNDCLASSEXW v12; // [rsp+70h] [rbp-29h] BYREF
  tagRECT Rect; // [rsp+C0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  *((_DWORD *)this + 27) = RegisterWindowMessageW(L"2cf5cdc7-9171-417e-96e3-3c6d72f2d9fc");
  *((_DWORD *)this + 28) = RegisterWindowMessageW(L"2f50450c-4fb0-4322-be38-67d8d535b5f4");
  if ( *((struct IPrivilegedForegroundOperations **)this + 12) != a4 )
  {
    if ( a4 )
      (*(void (__fastcall **)(struct IPrivilegedForegroundOperations *))(*(_QWORD *)a4 + 8LL))(a4);
    v11[0] = *((_QWORD *)this + 12);
    *((_QWORD *)this + 12) = a4;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v11);
  }
  v12.cbSize = 80;
  memset_0(&v12.style, 0, 0x4CuLL);
  v12.style = 512;
  v12.lpfnWndProc = (WNDPROC)CWRLImpWndProc<ShellExperienceHelpers::Internal::ProxyModalWindow>::s_WndProcBase;
  v12.hInstance = (HINSTANCE)&_ImageBase;
  v12.lpszClassName = (LPCWSTR)L"ProxyModalWindow";
  v12.cbWndExtra = 8;
  RegisterClassExW(&v12);
  Rect = 0LL;
  GetWindowRect(a3, &Rect);
  CreateWindowExW(
    0x200080u,
    v12.lpszClassName,
    0LL,
    0x80000000,
    Rect.left + (Rect.right - Rect.left) / 2,
    Rect.top + (Rect.bottom - Rect.top) / 2,
    0,
    0,
    a3,
    0LL,
    (HINSTANCE)&_ImageBase,
    this);
  if ( *((_QWORD *)this + 3) )
  {
    *((_QWORD *)this + 10) = a2;
    if ( *((ShellExperienceHelpers::Internal::ProxyModalWindow **)this + 11) != this )
    {
      v11[0] = (__int64)this;
      Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalAddRef(v11);
      v11[0] = *((_QWORD *)this + 11);
      *((_QWORD *)this + 11) = this;
      Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease(v11);
    }
    ShowWindow(*((HWND *)this + 3), 5);
    return 0LL;
  }
  else
  {
    Error = ResultFromKnownLastError();
    v9 = Error;
    if ( Error < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x57,
        (__int64)"shell\\twinui\\ExperienceManagers\\inc\\ModalWindowHelpers.h",
        (const char *)(unsigned int)Error);
    return v9;
  }
}
