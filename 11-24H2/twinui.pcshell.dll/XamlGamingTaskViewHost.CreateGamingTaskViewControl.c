/*
 * XREFs of ?CreateGamingTaskViewControl@XamlGamingTaskViewHost@@AEAAPE$AAVGamingTaskView@Switcher@Experiences@ComposableShell@WindowsInternal@@XZ
 * Callers:
 *     ?Show@XamlGamingTaskViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z
 * Callees:
 *     ??$__abi_create_box@VSize@Foundation@Windows@@@@YAPE$AAV?$Box@VSize@Foundation@Windows@@@Platform@@VSize@Foundation@Windows@@@Z
 *     ??$to_cx@UISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@@@@YAPE$AAUISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@@AEBUIUnknown@Foundation@4winrt@@@Z
 *     ??0?$ActivityBase@VXamlSwitcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0GamingTaskView@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@XZ
 *     ??0GamingTaskViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@PE$AAVSwitchItemListViewModel@1234@_N@Z
 *     ??0Size@Foundation@Windows@@QEAA@MM@Z
 *     ??0SwitchItemListViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@PE$AAVSwitchItemListViewModelArgs@1234@@Z
 *     ??0SwitchItemListViewModelArgs@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@XZ
 *     ??1CreateGamingTaskViewControl@XamlSwitcherTelemetry@@QEAA@XZ
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_cast_to@@YAPE$AAVObject@Platform@@_NPE$AAV12@AEBU_GUID@@@Z
 *     ?__abi_winrt_ptr_assign@@YAPEAXPEAPEAXPE$ADVObject@Platform@@@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56387219@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?CreateGamingTaskBarViewModelAsync@XamlGamingTaskViewHost@@AEAA?AUfire_and_forget@winrt@@XZ
 *     ?set@ItemIconSize@__ISwitchItemListViewModelArgsPublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAXPE$AAU?$IBox@VSize@Foundation@Windows@@@Platform@@@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEB_W1PEAK@Z
 *     ?StartActivity@CreateGamingTaskViewControl@XamlSwitcherTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VXamlSwitcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall XamlGamingTaskViewHost::CreateGamingTaskViewControl(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  void **v5; // r9
  CWin32ApplicationView *v6; // rbx
  CWin32ApplicationView *v7; // r12
  char v8; // si
  int v9; // eax
  int v10; // eax
  int v11; // eax
  CWin32ApplicationView **v12; // rax
  CWin32ApplicationView *v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // r8
  void **v16; // r9
  CWin32ApplicationView *v17; // rbx
  CWin32ApplicationView *v18; // r15
  const wchar_t *v19; // rdx
  HKEY v20; // rcx
  const wchar_t *v21; // r8
  __int64 v22; // rcx
  void **v23; // r9
  CWin32ApplicationView *v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  void **v28; // r9
  CWin32ApplicationView *v29; // rbx
  CWin32ApplicationView *v30; // rdi
  int v31; // eax
  DWORD v32; // edx
  __int64 v33; // rbx
  char v35[4]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v36; // [rsp+24h] [rbp-DCh] BYREF
  CWin32ApplicationView *v37; // [rsp+28h] [rbp-D8h]
  CWin32ApplicationView *v38; // [rsp+30h] [rbp-D0h]
  CWin32ApplicationView *v39; // [rsp+38h] [rbp-C8h]
  CWin32ApplicationView *v40; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v41[42]; // [rsp+50h] [rbp-B0h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_56387219>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56387219>::GetImpl'::`2'::impl);
  wil::ActivityBase<XamlSwitcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<XamlSwitcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v41,
    (__int64)"CreateGamingTaskViewControl");
  v41[0] = (volatile signed __int32 *)&XamlSwitcherTelemetry::CreateGamingTaskViewControl::`vftable';
  XamlSwitcherTelemetry::CreateGamingTaskViewControl::StartActivity((XamlSwitcherTelemetry::CreateGamingTaskViewControl *)v41);
  v6 = (CWin32ApplicationView *)WindowsInternal::ComposableShell::Experiences::Switcher::SwitchItemListViewModelArgs::SwitchItemListViewModelArgs(
                                  v3,
                                  v2,
                                  v4,
                                  v5);
  v7 = (CWin32ApplicationView *)__abi_winrt_ptr_ctor((__int64)v6);
  v39 = v7;
  __abi_winrt_ptr_dtor(v6);
  v8 = 1;
  v9 = (*(__int64 (__fastcall **)(CWin32ApplicationView *, __int64))(*(_QWORD *)v7 + 88LL))(v7, 1LL);
  __abi_ThrowIfFailed(v9);
  v10 = (*(__int64 (__fastcall **)(CWin32ApplicationView *, _QWORD))(*(_QWORD *)v7 + 72LL))(v7, 0LL);
  __abi_ThrowIfFailed(v10);
  v40 = (CWin32ApplicationView *)to_cx<Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataSource>((__int64 (__fastcall ****)(_QWORD, void *, CWin32ApplicationView **))(a1 + 608));
  v11 = (*(__int64 (__fastcall **)(CWin32ApplicationView *, CWin32ApplicationView *))(*(_QWORD *)v7 + 56LL))(v7, v40);
  __abi_ThrowIfFailed(v11);
  __abi_winrt_ptr_dtor(v40);
  v12 = (CWin32ApplicationView **)Windows::Foundation::Size::Size((Windows::Foundation::Size *)&v40, 32.0, 32.0);
  v37 = (CWin32ApplicationView *)__abi_create_box<Windows::Foundation::Size>(*v12);
  v13 = (CWin32ApplicationView *)__abi_winrt_cast_to(
                                   0,
                                   (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))v37,
                                   (__int64)&_uuidof__AU__IBox_VSize_Foundation_Windows___Platform__);
  WindowsInternal::ComposableShell::Experiences::Switcher::__ISwitchItemListViewModelArgsPublicNonVirtuals::ItemIconSize::set(
    (__int64)v7,
    (__int64)v13);
  __abi_winrt_ptr_dtor(v13);
  __abi_winrt_ptr_dtor(v37);
  v17 = (CWin32ApplicationView *)WindowsInternal::ComposableShell::Experiences::Switcher::SwitchItemListViewModel::SwitchItemListViewModel(
                                   v14,
                                   (__int64)v7,
                                   v15,
                                   v16);
  v18 = (CWin32ApplicationView *)__abi_winrt_ptr_ctor((__int64)v17);
  v38 = v18;
  __abi_winrt_ptr_dtor(v17);
  v36 = 0;
  if ( SHRegGetDWORD(v20, v19, v21, &v36) < 0 || !v36 )
  {
    v8 = 0;
  }
  v37 = 0LL;
  v24 = (CWin32ApplicationView *)WindowsInternal::ComposableShell::Experiences::Switcher::GamingTaskViewModel::GamingTaskViewModel(
                                   v22,
                                   (__int64)v18,
                                   v8,
                                   v23);
  v37 = v24;
  __abi_winrt_ptr_assign((_QWORD *)(a1 + 600), (__int64)v24);
  __abi_winrt_ptr_dtor(v24);
  XamlGamingTaskViewHost::CreateGamingTaskBarViewModelAsync(a1, v35);
  v37 = 0LL;
  v29 = (CWin32ApplicationView *)WindowsInternal::ComposableShell::Experiences::Switcher::GamingTaskView::GamingTaskView(
                                   v26,
                                   v25,
                                   v27,
                                   v28);
  v37 = v29;
  v30 = (CWin32ApplicationView *)__abi_winrt_ptr_ctor((__int64)v29);
  v37 = v30;
  __abi_winrt_ptr_dtor(v29);
  v31 = (*(__int64 (__fastcall **)(CWin32ApplicationView *, _QWORD))(*(_QWORD *)v30 + 64LL))(v30, *(_QWORD *)(a1 + 600));
  __abi_ThrowIfFailed(v31);
  wil::ActivityBase<XamlSwitcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (XamlSwitcherTelemetry::SwitchToSelectedItemAndDismiss *)v41,
    v32);
  v33 = __abi_winrt_ptr_ctor((__int64)v30);
  __abi_winrt_ptr_dtor(v30);
  __abi_winrt_ptr_dtor(v18);
  __abi_winrt_ptr_dtor(v7);
  XamlSwitcherTelemetry::CreateGamingTaskViewControl::~CreateGamingTaskViewControl(v41);
  return v33;
}
