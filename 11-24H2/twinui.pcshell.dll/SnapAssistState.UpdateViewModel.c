/*
 * XREFs of ?UpdateViewModel@SnapAssistState@@QEAAXPE$AAVSnapAssistViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@AEBUISwitchItemDataSource@Multitasking@5Internal@Windows@winrt@@@Z
 * Callers:
 *     ?OnAppSnapped@XamlSnapAssistViewHost@@UEAAJ_KURect@Foundation@Windows@ABI@@@Z
 * Callees:
 *     ??$to_cx@UISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@@@@YAPE$AAUISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@@AEBUIUnknown@Foundation@4winrt@@@Z
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ??0SwitchItemListViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@PE$AAVSwitchItemListViewModelArgs@1234@@Z
 *     ??1?$test_watcher@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_cast_to@@YAPE$AAVObject@Platform@@_NPE$AAV12@AEBU_GUID@@@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     ?get@Size@IBindableVector@Interop@Xaml@UI@Windows@@UE$AAAIXZ
 *     ?get@VirtualDesktopList@__IVirtualDesktopBarElementPublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAPE$AAVVirtualDesktopListView@3456@XZ
 *     ?GetTargetRegion@SnapAssistState@@QEAA?AUSnapAssistRegion@WindowSnapping@Shell@Internal@Windows@winrt@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@2@XZ
 *     _CxxThrowException_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
void __fastcall SnapAssistState::UpdateViewModel(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall ****a3)(_QWORD, void *, CWin32ApplicationView **),
        __int64 a4)
{
  int v7; // edi
  __int64 v8; // rbx
  CWin32ApplicationView *v9; // rdi
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // r8
  void **v13; // r9
  CWin32ApplicationView *v14; // rbx
  __int64 v15; // r8
  __int64 v16; // r9
  _OWORD *TargetRegion; // rax
  int v18; // eax
  unsigned int v19; // [rsp+20h] [rbp-49h] BYREF
  __int128 v20; // [rsp+28h] [rbp-41h]
  _OWORD pExceptionObject[2]; // [rsp+38h] [rbp-31h] BYREF
  _BYTE v22[64]; // [rsp+60h] [rbp-9h] BYREF
  CWin32ApplicationView *v23; // [rsp+D0h] [rbp+67h]
  CWin32ApplicationView *v24; // [rsp+D0h] [rbp+67h]
  __int64 *v25; // [rsp+E8h] [rbp+7Fh]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  tip2::tip_test<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::watch_errors(
    (volatile signed __int32 **)(a1 + 200),
    (__int64)v22);
  v23 = (CWin32ApplicationView *)WindowsInternal::ComposableShell::Experiences::Switcher::__IVirtualDesktopBarElementPublicNonVirtuals::VirtualDesktopList::get(a2);
  v25 = (__int64 *)__abi_winrt_cast_to(
                     0,
                     (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))v23,
                     (__int64)&_uuidof__AUIBindableVector_Interop_Xaml_UI_Windows__);
  v7 = Windows::UI::Xaml::Interop::IBindableVector::Size::get(v25);
  __abi_winrt_ptr_dtor((CWin32ApplicationView *)v25);
  __abi_winrt_ptr_dtor(v23);
  if ( !v7 )
  {
    v19 = 0;
    v20 = 0LL;
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_illegal_state_change, &v19);
    throw (winrt::hresult_illegal_state_change *)pExceptionObject;
  }
  v8 = *(_QWORD *)(a1 + 168);
  v9 = (CWin32ApplicationView *)to_cx<Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataSource>(a3);
  v10 = (*(__int64 (__fastcall **)(__int64, CWin32ApplicationView *))(*(_QWORD *)v8 + 56LL))(v8, v9);
  __abi_ThrowIfFailed(v10);
  __abi_winrt_ptr_dtor(v9);
  v14 = (CWin32ApplicationView *)WindowsInternal::ComposableShell::Experiences::Switcher::SwitchItemListViewModel::SwitchItemListViewModel(
                                   v11,
                                   *(_QWORD *)(a1 + 168),
                                   v12,
                                   v13);
  v24 = (CWin32ApplicationView *)__abi_winrt_ptr_ctor((__int64)v14);
  __abi_winrt_ptr_dtor(v14);
  TargetRegion = SnapAssistState::GetTargetRegion(a1, pExceptionObject, v15, v16);
  v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, CWin32ApplicationView *))(*(_QWORD *)a2 + 64LL))(
          a2,
          *(_QWORD *)TargetRegion,
          v24);
  __abi_ThrowIfFailed(v18);
  __abi_winrt_ptr_dtor(v24);
  tip2::test_watcher<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::~test_watcher<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>((__int64)v22);
}
