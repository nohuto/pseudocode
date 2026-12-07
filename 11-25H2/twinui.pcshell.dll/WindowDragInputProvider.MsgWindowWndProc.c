/*
 * XREFs of ?MsgWindowWndProc@WindowDragInputProvider@@CA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VWindowDragInputProvider@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AddRef@?$root_implements@URemoteDesktopProviderInfo@implementation@Shell@Internal@Windows@winrt@@U13456@@impl@winrt@@QEAAIXZ
 *     ?OnWindowArrangementMessage@WindowDragInputProvider@@AEAA_JI_K_J@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWND__@@@Z
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall WindowDragInputProvider::MsgWindowWndProc(HWND a1, UINT a2, WPARAM a3, LONG_PTR *a4)
{
  RTL_SRWLOCK *WindowLongPtrW; // rcx
  volatile signed __int32 *v9; // r8
  __int64 v10; // rbx
  LONG_PTR v11; // rdi
  const char *v12; // r9
  RTL_SRWLOCK *v13; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 != 129 )
  {
    if ( a2 != 130 )
    {
      if ( a2 - 833 >= 2 )
      {
        return DefWindowProcW(a1, a2, a3, (LPARAM)a4);
      }
      WindowLongPtrW = (RTL_SRWLOCK *)GetWindowLongPtrW(a1, -21);
      v13 = WindowLongPtrW;
      if ( WindowLongPtrW )
      {
        winrt::impl::root_implements<winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderInfo,winrt::Windows::Internal::Shell::RemoteDesktopProviderInfo>::AddRef((__int64)WindowLongPtrW);
      }
      v10 = WindowDragInputProvider::OnWindowArrangementMessage(WindowLongPtrW, a2, v9, (__int64)a4);
      wil::com_ptr_t<WindowDragInputProvider,wil::err_exception_policy>::~com_ptr_t<WindowDragInputProvider,wil::err_exception_policy>((__int64 *)&v13);
      return v10;
    }
    SetWindowLongPtrW(a1, -21, 0LL);
    return 0LL;
  }
  v11 = *a4;
  if ( !*a4 )
  {
    return 0LL;
  }
  SetWindowLongPtrW(a1, -21, *a4);
  if ( *(_QWORD *)(v11 + 24) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      214LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\windowdraginputprovider.cpp",
      v12);
  }
  wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>::reset(
    (HWND *)(v11 + 24),
    a1);
  return 1LL;
}
