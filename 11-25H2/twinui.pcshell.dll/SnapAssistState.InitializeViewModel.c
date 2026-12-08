/*
 * XREFs of ?InitializeViewModel@SnapAssistState@@QEAAXPE$AAVSnapAssistViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@PE$AAVSwitchItemListViewModelArgs@3456@@Z
 * Callers:
 *     ?CreateSnapAssistControl@XamlSnapAssistViewHost@@AEAAPE$AAVSnapAssist@Switcher@Experiences@ComposableShell@WindowsInternal@@AEBURect@Foundation@Windows@winrt@@PEAUIImmersiveMonitor@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z
 * Callees:
 *     ??$_Emplace_one_at_back@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@@?$vector@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@V?$allocator@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@@std@@@std@@AEAAAEAUWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@$$QEAU234567@@Z
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@1@XZ
 *     ?__abi_winrt_cast_to@@YAPE$AAVObject@Platform@@_NPE$AAV12@AEBU_GUID@@@Z
 *     ?__abi_winrt_ptr_assign@@YAPEAXPEAPEAXPE$ADVObject@Platform@@@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     ?AddRegionToViewModel@SnapAssistState@@AEAAXPE$AAVSnapAssistViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@AEBUSnapAssistRegion@WindowSnapping@Shell@Internal@Windows@winrt@@@Z
 *     ?get@Size@IBindableVector@Interop@Xaml@UI@Windows@@UE$AAAIXZ
 *     ?get@VirtualDesktopList@__IVirtualDesktopBarElementPublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAPE$AAVVirtualDesktopListView@3456@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@2@XZ
 *     _CxxThrowException_0
 *     memmove_0
 */

// Hidden C++ exception states: #wind=3
void __fastcall SnapAssistState::InitializeViewModel(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  volatile signed __int32 *v7; // rsi
  __int64 *v8; // rbx
  int v9; // edi
  __int64 v10; // r9
  _DWORD *v11; // rdi
  _DWORD *i; // rbx
  char *v13; // rdx
  _DWORD *j; // rdi
  char *k; // rax
  size_t v16; // rbx
  __int64 v17; // rbx
  LPARAM lParam; // [rsp+20h] [rbp-39h] BYREF
  __int128 v19; // [rsp+28h] [rbp-31h]
  _BYTE pExceptionObject[24]; // [rsp+38h] [rbp-21h] BYREF
  _BYTE v21[64]; // [rsp+50h] [rbp-9h] BYREF
  volatile signed __int32 *v22; // [rsp+C0h] [rbp+67h] BYREF
  __int64 *v23; // [rsp+D8h] [rbp+7Fh]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  tip2::tip_test<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::watch_errors(
    (volatile signed __int32 **)(a1 + 200),
    (__int64)v21);
  v7 = (volatile signed __int32 *)WindowsInternal::ComposableShell::Experiences::Switcher::__IVirtualDesktopBarElementPublicNonVirtuals::VirtualDesktopList::get(a2);
  v22 = v7;
  v8 = (__int64 *)__abi_winrt_cast_to(
                    0,
                    (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))v7,
                    (__int64)&_uuidof__AUIBindableVector_Interop_Xaml_UI_Windows__);
  v23 = v8;
  v9 = Windows::UI::Xaml::Interop::IBindableVector::Size::get(v8);
  __abi_winrt_ptr_dtor((CWin32ApplicationView *)v8);
  __abi_winrt_ptr_dtor((CWin32ApplicationView *)v7);
  if ( v9 )
  {
    LODWORD(lParam) = 0;
    v19 = 0LL;
    winrt::hresult_error::hresult_error(
      (__int64)pExceptionObject,
      winrt::impl::error_illegal_state_change,
      (unsigned int *)&lParam);
    throw (winrt::hresult_illegal_state_change *)pExceptionObject;
  }
  __abi_winrt_ptr_assign((_QWORD *)(a1 + 168), a3);
  v11 = *(_DWORD **)(a1 + 56);
  for ( i = *(_DWORD **)(a1 + 48); i != v11; i += 8 )
  {
    SnapAssistState::AddRegionToViewModel((float *)a1, a2, (__int64)i, v10);
    if ( i[6] == 2 )
    {
      LODWORD(v22) = *i;
      std::vector<winrt::Windows::Internal::ApplicationModel::WindowManagement::WindowId>::_Emplace_one_at_back<winrt::Windows::Internal::ApplicationModel::WindowManagement::WindowId>(
        a1 + 96,
        &v22);
    }
  }
  v22 = *(volatile signed __int32 **)(a1 + 160);
  lParam = a1 + 96;
  *(_QWORD *)&v19 = &v22;
  EnumWindows(
    (WNDENUMPROC)EnumWindowsHelpers::LambdaEnumWindowsProc__lambda_e153033c267a3414dd193f619d51719c___,
    (LPARAM)&lParam);
  v13 = *(char **)(a1 + 56);
  for ( j = *(_DWORD **)(a1 + 48); j != (_DWORD *)v13 && j[6] != 2; j += 8 )
  {
    ;
  }
  if ( j != (_DWORD *)v13 )
  {
    for ( k = (char *)(j + 8); k != v13; k += 32 )
    {
      if ( *((_DWORD *)k + 6) != 2 )
      {
        *(_OWORD *)j = *(_OWORD *)k;
        *((_OWORD *)j + 1) = *((_OWORD *)k + 1);
        j += 8;
      }
    }
    if ( j != (_DWORD *)v13 )
    {
      v16 = *(_QWORD *)(a1 + 56) - (_QWORD)v13;
      memmove_0(j, v13, v16);
      *(_QWORD *)(a1 + 56) = (char *)j + v16;
    }
  }
  v17 = (__int64)(*(_QWORD *)(a1 + 56) - *(_QWORD *)(a1 + 48)) >> 5;
  *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::operator->(
                 (volatile signed __int32 **)(a1 + 200),
                 (__int64 *)&v22)
            + 272) = v17;
  tip2::test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::~test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>(&v22);
  tip2::test_watcher<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::~test_watcher<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>((__int64)v21);
}
