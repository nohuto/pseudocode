/*
 * XREFs of ?CreateAltTabControl@XamlAltTabViewHost@@AEAAPE$AAVAltTab@Switcher@Experiences@ComposableShell@WindowsInternal@@XZ
 * Callers:
 *     ?Show@XamlAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@Z
 * Callees:
 *     ??$__abi_create_box@VSize@Foundation@Windows@@@@YAPE$AAV?$Box@VSize@Foundation@Windows@@@Platform@@VSize@Foundation@Windows@@@Z
 *     ??$to_cx@UISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@@@@YAPE$AAUISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@@AEBUIUnknown@Foundation@4winrt@@@Z
 *     ??0?$ActivityBase@VXamlSwitcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0AltTab@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@XZ
 *     ??0AltTabViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@PE$AAVSwitchItemListViewModel@1234@@Z
 *     ??0Size@Foundation@Windows@@QEAA@MM@Z
 *     ??0SwitchItemListViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@PE$AAVSwitchItemListViewModelArgs@1234@@Z
 *     ??0SwitchItemListViewModelArgs@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@XZ
 *     ??1?$ActivityData@VXamlSwitcherLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VXamlSwitcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     ?__abi_WinRTraiseException@@YAXJ@Z
 *     ?Destroy@?$ActivityBase@VXamlSwitcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?reset@?$shared_object@V?$ActivityData@VXamlSwitcherLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VXamlSwitcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?set@?Q__ISwitcherControlBasePublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@UseRoundedFocusVisuals@SwitcherControlBase@2345@UE$AAAX_N@Z
 *     ?StartActivity@CreateAltTabControl@XamlSwitcherTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VXamlSwitcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall XamlAltTabViewHost::CreateAltTabControl(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  void **v5; // r9
  CWin32ApplicationView *v6; // rdi
  int v7; // eax
  int v8; // eax
  CWin32ApplicationView *v9; // rbx
  int v10; // eax
  CWin32ApplicationView **v11; // rax
  CWin32ApplicationView *v12; // rax
  CWin32ApplicationView *v13; // rsi
  CWin32ApplicationView *v14; // rbx
  int v15; // eax
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  void **v19; // r9
  CWin32ApplicationView *v20; // rbx
  CWin32ApplicationView *v21; // r15
  __int64 v22; // rcx
  __int64 v23; // r8
  void **v24; // r9
  CWin32ApplicationView *v25; // rbx
  CWin32ApplicationView *v26; // r14
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  void **v30; // r9
  CWin32ApplicationView *v31; // rbx
  CWin32ApplicationView *v32; // rsi
  __int64 v33; // rdx
  CWin32ApplicationView *v34; // rbx
  int v35; // eax
  int v36; // eax
  DWORD v37; // edx
  __int64 v38; // rbx
  CWin32ApplicationView *v40; // [rsp+20h] [rbp-E0h] BYREF
  CWin32ApplicationView *v41; // [rsp+28h] [rbp-D8h] BYREF
  CWin32ApplicationView *v42; // [rsp+30h] [rbp-D0h]
  CWin32ApplicationView *v43; // [rsp+38h] [rbp-C8h]
  CWin32ApplicationView *v44; // [rsp+40h] [rbp-C0h]
  CWin32ApplicationView *v45; // [rsp+48h] [rbp-B8h]
  void **v46; // [rsp+50h] [rbp-B0h] BYREF
  char v47[272]; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v48; // [rsp+168h] [rbp+68h] BYREF
  char v49[48]; // [rsp+170h] [rbp+70h] BYREF

  wil::ActivityBase<XamlSwitcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<XamlSwitcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)&v46,
    (__int64)"CreateAltTabControl");
  v46 = &XamlSwitcherTelemetry::CreateAltTabControl::`vftable';
  XamlSwitcherTelemetry::CreateAltTabControl::StartActivity((XamlSwitcherTelemetry::CreateAltTabControl *)&v46);
  v40 = (CWin32ApplicationView *)WindowsInternal::ComposableShell::Experiences::Switcher::SwitchItemListViewModelArgs::SwitchItemListViewModelArgs(
                                   v3,
                                   v2,
                                   v4,
                                   v5);
  v6 = (CWin32ApplicationView *)__abi_winrt_ptr_ctor((__int64)v40);
  v44 = v6;
  __abi_winrt_ptr_dtor(v40);
  v7 = (*(__int64 (__fastcall **)(CWin32ApplicationView *, __int64))(*(_QWORD *)v6 + 88LL))(v6, 1LL);
  if ( v7 < 0 )
  {
    __abi_WinRTraiseException(v7);
    __debugbreak();
  }
  v8 = (*(__int64 (__fastcall **)(CWin32ApplicationView *, _QWORD))(*(_QWORD *)v6 + 72LL))(v6, 0LL);
  if ( v8 < 0 )
  {
    __abi_WinRTraiseException(v8);
    goto LABEL_13;
  }
  v9 = (CWin32ApplicationView *)to_cx<Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataSource>((__int64 (__fastcall ****)(_QWORD, void *, CWin32ApplicationView **))(a1 + 152));
  v40 = v9;
  v10 = (*(__int64 (__fastcall **)(CWin32ApplicationView *, CWin32ApplicationView *))(*(_QWORD *)v6 + 56LL))(v6, v9);
  if ( v10 < 0 )
  {
LABEL_13:
    __abi_WinRTraiseException(v10);
LABEL_14:
    __abi_WinRTraiseException(v16);
    goto LABEL_15;
  }
  __abi_winrt_ptr_dtor(v9);
  v11 = (CWin32ApplicationView **)Windows::Foundation::Size::Size((Windows::Foundation::Size *)&v41, 16.0, 16.0);
  v12 = (CWin32ApplicationView *)__abi_create_box<Windows::Foundation::Size>(*v11);
  v13 = v12;
  v42 = v12;
  v14 = 0LL;
  v40 = 0LL;
  if ( v12 )
  {
    v15 = (**(__int64 (__fastcall ***)(CWin32ApplicationView *, const struct _GUID *, CWin32ApplicationView **))v12)(
            v12,
            &_uuidof__AU__IBox_VSize_Foundation_Windows___Platform__,
            &v40);
    __abi_ThrowIfFailed(v15);
    v14 = v40;
  }
  v43 = v14;
  v16 = (*(__int64 (__fastcall **)(CWin32ApplicationView *, CWin32ApplicationView *))(*(_QWORD *)v6 + 136LL))(v6, v14);
  if ( v16 < 0 )
  {
    goto LABEL_14;
  }
  __abi_winrt_ptr_dtor(v14);
  __abi_winrt_ptr_dtor(v13);
  v43 = 0LL;
  v20 = (CWin32ApplicationView *)WindowsInternal::ComposableShell::Experiences::Switcher::SwitchItemListViewModel::SwitchItemListViewModel(
                                   v17,
                                   (__int64)v6,
                                   v18,
                                   v19);
  v43 = v20;
  v21 = (CWin32ApplicationView *)__abi_winrt_ptr_ctor((__int64)v20);
  v43 = v21;
  __abi_winrt_ptr_dtor(v20);
  v42 = 0LL;
  v25 = (CWin32ApplicationView *)WindowsInternal::ComposableShell::Experiences::Switcher::AltTabViewModel::AltTabViewModel(
                                   v22,
                                   (__int64)v21,
                                   v23,
                                   v24);
  v42 = v25;
  v26 = (CWin32ApplicationView *)__abi_winrt_ptr_ctor((__int64)v25);
  v42 = v26;
  __abi_winrt_ptr_dtor(v25);
  v41 = 0LL;
  v31 = (CWin32ApplicationView *)WindowsInternal::ComposableShell::Experiences::Switcher::AltTab::AltTab(
                                   v28,
                                   v27,
                                   v29,
                                   v30);
  v41 = v31;
  v32 = (CWin32ApplicationView *)__abi_winrt_ptr_ctor((__int64)v31);
  v41 = v32;
  __abi_winrt_ptr_dtor(v31);
  v34 = 0LL;
  v40 = 0LL;
  if ( v32 )
  {
    v35 = (**(__int64 (__fastcall ***)(CWin32ApplicationView *, void *, CWin32ApplicationView **))v32)(
            v32,
            &_uuidof__AU__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__,
            &v40);
    __abi_ThrowIfFailed(v35);
    v34 = v40;
  }
  v45 = v34;
  LOBYTE(v33) = 1;
  _set__Q__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__UseRoundedFocusVisuals_SwitcherControlBase_2345_UE_AAAX_N_Z(
    (__int64 (__fastcall ***)(_QWORD, void *, CWin32ApplicationView **))v34,
    v33);
  __abi_winrt_ptr_dtor(v34);
  v36 = (*(__int64 (__fastcall **)(CWin32ApplicationView *, CWin32ApplicationView *))(*(_QWORD *)v32 + 64LL))(v32, v26);
  if ( v36 < 0 )
  {
LABEL_15:
    __abi_WinRTraiseException(v36);
    JUMPOUT(0x18010D75ELL);
  }
  wil::ActivityBase<XamlSwitcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (XamlSwitcherTelemetry::SwitchToSelectedItemAndDismiss *)&v46,
    v37);
  v38 = __abi_winrt_ptr_ctor((__int64)v32);
  __abi_winrt_ptr_dtor(v32);
  __abi_winrt_ptr_dtor(v26);
  __abi_winrt_ptr_dtor(v21);
  __abi_winrt_ptr_dtor(v6);
  v46 = &XamlSwitcherTelemetry::CreateAltTabControl::`vftable';
  wil::ActivityBase<XamlSwitcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v46);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v49);
  wil::details::shared_object<wil::ActivityBase<XamlSwitcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<XamlSwitcherLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v48);
  wil::ActivityBase<XamlSwitcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<XamlSwitcherLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<XamlSwitcherLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v47);
  return v38;
}
