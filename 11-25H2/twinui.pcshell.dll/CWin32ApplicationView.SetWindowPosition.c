/*
 * XREFs of ?SetWindowPosition@CWin32ApplicationView@@AEAAJPEAUHWND__@@AEBUtagWINDOWPLACEMENT@@@Z
 * Callers:
 *     ?SetPosition@CWin32ApplicationView@@UEAAJPEAUIApplicationViewPosition@@@Z
 * Callees:
 *     ?GetPrivilegedArrangementOperations@CGlobals@ApplicationViewManagement@@SA?AV?$ComPtr@UIPrivilegedArrangementOperations@@@WRL@Microsoft@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWin32ApplicationView::SetWindowPosition(
        CWin32ApplicationView *this,
        HWND a2,
        const struct tagWINDOWPLACEMENT *a3)
{
  __int64 *PrivilegedArrangementOperations; // rax
  int v6; // ebx
  const char *v8; // r9
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CWin32ApplicationView *v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = this;
  if ( a3->showCmd == 3 )
  {
    PrivilegedArrangementOperations = ApplicationViewManagement::CGlobals::GetPrivilegedArrangementOperations((__int64 *)&v11);
    v6 = (*(__int64 (__fastcall **)(__int64, HWND))(*(_QWORD *)*PrivilegedArrangementOperations + 32LL))(
           *PrivilegedArrangementOperations,
           a2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        981LL,
        (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appview.cpp",
        (const char *)(unsigned int)v6);
      return (unsigned int)v6;
    }
    return 0LL;
  }
  if ( SetWindowPlacement(a2, a3) )
  {
    return 0LL;
  }
  if ( GetLastError() != 5 )
  {
    v9 = 1009LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v9,
             (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appview.cpp",
             v8);
  }
  if ( a3->showCmd == 1 || a3->showCmd == 4 )
  {
    goto LABEL_14;
  }
  if ( a3->showCmd != 6 )
  {
    if ( a3->showCmd != 9 )
    {
      v9 = 1002LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v9,
               (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appview.cpp",
               v8);
    }
LABEL_14:
    if ( !PostMessageW(a2, 0x112u, 0xF120uLL, 0LL) )
    {
      v9 = 999LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v9,
               (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appview.cpp",
               v8);
    }
    return 0LL;
  }
  if ( !PostMessageW(a2, 0x112u, 0xF020uLL, 0LL) )
  {
    v9 = 994LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v9,
             (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appview.cpp",
             v8);
  }
  return 0LL;
}
