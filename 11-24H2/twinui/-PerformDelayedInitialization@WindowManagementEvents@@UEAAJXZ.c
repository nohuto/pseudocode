/*
 * XREFs of ?PerformDelayedInitialization@WindowManagementEvents@@UEAAJXZ @ 0x1800B3D90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800FA51C (--1-$unique_storage@U-$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1-DestroyWindow@@YAH0@ZU-$integr.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180108DEC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall WindowManagementEvents::PerformDelayedInitialization(WindowManagementEvents *this)
{
  const char *v2; // r9
  unsigned int LastError; // ebx
  int v5; // eax
  WNDCLASSEXW v6; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  HWND Window; // [rsp+C0h] [rbp+8h] BYREF

  v6.cbSize = 80;
  memset_0(&v6.style, 0, 0x4CuLL);
  v6.lpfnWndProc = (WNDPROC)CWRLImpWndProc<WindowManagementEvents>::s_WndProcBase;
  v6.hInstance = (HINSTANCE)&_ImageBase;
  v6.lpszClassName = L"WindowManagementEvents";
  v6.cbWndExtra = 8;
  RegisterClassExW(&v6);
  Window = CreateWindowExW(
             0x8200000u,
             L"WindowManagementEvents",
             &pszDefault,
             0x80000000,
             0,
             0,
             0,
             0,
             HWND_MESSAGE,
             0LL,
             (HINSTANCE)&_ImageBase,
             (char *)this - 32);
  if ( !Window )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x141,
                  (unsigned int)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
                  v2);
LABEL_3:
    wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>(&Window);
    return LastError;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 15) + 24LL))(
         *((_QWORD *)this + 15),
         *((_QWORD *)this + 14),
         1LL);
  LastError = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x143,
      (__int64)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_3;
  }
  return 0LL;
}
