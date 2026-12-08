/*
 * XREFs of ?GetHostWindow@XamlAltTabViewHost@@AEAA?AUXamlExplorerHostWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@PEAUIImmersiveMonitor@@@Z
 * Callers:
 *     ?Show@XamlAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@Z
 * Callees:
 *     ??0?$ActivityBase@VXamlSwitcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0hstring@param@winrt@@QEAA@QEB_W@Z
 *     ??0XamlExplorerHostWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@IAEBURect@Foundation@45@@Z
 *     ??1?$ActivityData@VXamlSwitcherLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VXamlSwitcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?Destroy@?$ActivityBase@VXamlSwitcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?reset@?$shared_object@V?$ActivityData@VXamlSwitcherLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VXamlSwitcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?StartActivity@GetHostWindow@XamlSwitcherTelemetry@@QEAAX_N@Z
 *     ?Stop@?$ActivityBase@VXamlSwitcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?WindowTitle@?$consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostWindow@UIXamlExplorerHostWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
winrt::impl::implements_delegate_base **__fastcall XamlAltTabViewHost::GetHostWindow(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2,
        __int64 a3)
{
  RTL_SRWLOCK *v5; // rdi
  unsigned __int8 v6; // bl
  int v7; // eax
  int v8; // eax
  void (__fastcall ***Ptr)(_QWORD, __int64 *, __int64 *); // rcx
  signed int v10; // eax
  DWORD v11; // edx
  __int64 v12; // r8
  struct IUnknown *v13; // rax
  const char *v14; // r9
  int v16[4]; // [rsp+20h] [rbp-E0h] BYREF
  float v17[6]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v19; // [rsp+50h] [rbp-B0h]
  __int128 v20; // [rsp+68h] [rbp-98h] BYREF
  __int128 v21; // [rsp+78h] [rbp-88h] BYREF
  void **v22; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v23[272]; // [rsp+98h] [rbp-68h] BYREF
  volatile signed __int32 *v24; // [rsp+1A8h] [rbp+A8h] BYREF
  _BYTE v25[48]; // [rsp+1B0h] [rbp+B0h] BYREF
  WCHAR Buffer[264]; // [rsp+1E0h] [rbp+E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+428h] [rbp+328h]

  *(_QWORD *)v16 = 0LL;
  v5 = (RTL_SRWLOCK *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 312LL);
  v6 = winrt::Windows::Foundation::operator!=(v5, (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))v16);
  wil::ActivityBase<XamlSwitcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<XamlSwitcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)&v22,
    (__int64)"GetHostWindow");
  v22 = &XamlSwitcherTelemetry::GetHostWindow::`vftable';
  XamlSwitcherTelemetry::GetHostWindow::StartActivity((XamlSwitcherTelemetry::GetHostWindow *)&v22, v6);
  v20 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a3 + 88LL))(a3, &v20);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      534LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlalttabviewhost.cpp",
      (const char *)(unsigned int)v7,
      v16[0]);
  }
  v21 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a3 + 72LL))(a3, &v21);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      539LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlalttabviewhost.cpp",
      (const char *)(unsigned int)v8,
      v16[0]);
  }
  LODWORD(v20) = v21;
  DWORD2(v20) = DWORD2(v21);
  v17[0] = (float)(int)v21;
  v17[1] = (float)SDWORD1(v20);
  v17[2] = (float)(DWORD2(v21) - v21);
  v17[3] = (float)(HIDWORD(v20) - DWORD1(v20));
  Ptr = (void (__fastcall ***)(_QWORD, __int64 *, __int64 *))v5->Ptr;
  if ( v5->Ptr )
  {
    LODWORD(v18) = 0;
    v19 = 0LL;
    v10 = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, __int64 *, __int64 *), float *))(*Ptr)[7])(Ptr, v17);
    if ( v10 < 0 )
    {
      winrt::throw_hresult(v10, (unsigned int *)&v18, v12);
    }
  }
  else
  {
    v13 = (struct IUnknown *)winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostWindow::XamlExplorerHostWindow(
                               (winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostWindow *)v16,
                               16,
                               (const struct winrt::Windows::Foundation::Rect *)v17);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(v5, v13);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v16);
    if ( !LoadStringW((HINSTANCE)&_ImageBase, 0x5E9u, Buffer, 260) )
    {
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x22A,
        (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlalttabviewhost.cpp",
        v14);
    }
    winrt::param::hstring::hstring((winrt::param::hstring *)&v18, Buffer);
    winrt::impl::consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostWindow<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostWindow>::WindowTitle(
      (__int64 *)v5,
      &v18);
  }
  wil::ActivityBase<XamlSwitcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (XamlSwitcherTelemetry::SwitchToSelectedItemAndDismiss *)&v22,
    v11);
  *a2 = (winrt::impl::implements_delegate_base *)v5->Ptr;
  winrt::Windows::Foundation::IUnknown::add_ref(a2);
  v22 = &XamlSwitcherTelemetry::GetHostWindow::`vftable';
  wil::ActivityBase<XamlSwitcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v22);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v25);
  wil::details::shared_object<wil::ActivityBase<XamlSwitcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<XamlSwitcherLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v24);
  wil::ActivityBase<XamlSwitcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<XamlSwitcherLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<XamlSwitcherLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v23);
  return a2;
}
