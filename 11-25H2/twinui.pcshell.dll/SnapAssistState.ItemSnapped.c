/*
 * XREFs of ?ItemSnapped@SnapAssistState@@QEAA?AU?$pair@W4SnapAssistStateTransition@@UISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@@std@@PEAUHWND__@@AEBUISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@AEBURect@Foundation@9winrt@@@Z
 * Callers:
 *     ?OnAppSnapped@XamlSnapAssistViewHost@@UEAAJ_KURect@Foundation@Windows@ABI@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBUSuggestedWindowPosition@Shell@UI@WindowsUdk@winrt@@@?$vector@USuggestedWindowPosition@Shell@UI@WindowsUdk@winrt@@V?$allocator@USuggestedWindowPosition@Shell@UI@WindowsUdk@winrt@@@std@@@std@@AEAAPEAUSuggestedWindowPosition@Shell@UI@WindowsUdk@winrt@@QEAU23456@AEBU23456@@Z
 *     ??$_Emplace_reallocate@AEBUWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@@?$vector@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@V?$allocator@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@@std@@@std@@AEAAPEAUWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@QEAU234567@AEBU234567@@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@1@XZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?CreateInstanceAsync@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics@UITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?GetNetworkConnectivityLevel@?$consume_Windows_Networking_Connectivity_IConnectionProfile@UIConnectionProfile@Connectivity@Networking@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?MakeFilteredDataSource@SnapAssistState@@AEAA?AUISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@AEBU234567@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@2@XZ
 *     __security_check_cookie
 *     memmove_0
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_winrt::Windows::Internal::Shell::WindowSnapping::SnapAssistRegion_______lambda_8aafd0e0e31e0023c064f20d88d85697___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SnapAssistState::ItemSnapped(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        winrt::impl::implements_delegate_base **a4,
        void *a5)
{
  volatile signed __int32 **v9; // r13
  volatile signed __int32 *v10; // rsi
  __int64 *v11; // rdx
  _BYTE *v12; // rdx
  _QWORD *v13; // rsi
  float v14; // xmm0_4
  float v15; // xmm1_4
  int v16; // ecx
  _BYTE *v17; // r8
  __int64 v18; // r9
  struct IUnknown *v19; // rax
  int NetworkConnectivityLevel; // ebx
  volatile signed __int32 *v22; // [rsp+20h] [rbp-91h] BYREF
  RTL_SRWLOCK v23; // [rsp+28h] [rbp-89h] BYREF
  void *v24; // [rsp+30h] [rbp-81h] BYREF
  RECT v25; // [rsp+38h] [rbp-79h] BYREF
  _QWORD v26[2]; // [rsp+50h] [rbp-61h] BYREF
  char v27; // [rsp+60h] [rbp-51h] BYREF
  _BYTE v28[64]; // [rsp+70h] [rbp-41h] BYREF
  _DWORD v29[4]; // [rsp+B0h] [rbp-1h] BYREF

  *(_QWORD *)&v25.right = a2;
  v24 = a5;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
    1u,
    0,
    (__int64)a4);
  v9 = (volatile signed __int32 **)(a1 + 200);
  tip2::tip_test<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::watch_errors(
    (volatile signed __int32 **)(a1 + 200),
    (__int64)v28);
  v10 = *tip2::tip_test<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::ensure_data((volatile signed __int32 **)(a1 + 200));
  v22 = v10;
  if ( v10 )
  {
    _InterlockedIncrement(v10 + 74);
  }
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v10 + 2));
  ++*((_DWORD *)v10 + 70);
  if ( v10 )
  {
    tip2::details::shared_data<1,0,0>::end_update((__int64)(v10 + 2));
    wil::com_ptr_t<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>,wil::err_returncode_policy>::reset(&v22);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>,wil::err_returncode_policy>(&v22);
  if ( *a4 )
  {
    v11 = *(__int64 **)(a1 + 8);
    if ( v11 == *(__int64 **)(a1 + 16) )
    {
      std::vector<winrt::WindowsUdk::UI::Shell::SuggestedWindowPosition>::_Emplace_reallocate<winrt::WindowsUdk::UI::Shell::SuggestedWindowPosition const &>(
        a1,
        v11,
        a4);
    }
    else
    {
      *v11 = (__int64)*a4;
      winrt::Windows::Foundation::IUnknown::add_ref((winrt::impl::implements_delegate_base **)v11);
      *(_QWORD *)(a1 + 8) += 8LL;
    }
  }
  LODWORD(v22) = a3;
  v12 = *(_BYTE **)(a1 + 32);
  if ( v12 == *(_BYTE **)(a1 + 40) )
  {
    std::vector<winrt::Windows::Internal::ApplicationModel::WindowManagement::WindowId>::_Emplace_reallocate<winrt::Windows::Internal::ApplicationModel::WindowManagement::WindowId const &>(
      (const void **)(a1 + 24),
      v12,
      &v22);
  }
  else
  {
    *(_DWORD *)v12 = a3;
    *(_QWORD *)(a1 + 32) += 4LL;
  }
  *(_QWORD *)(a1 + 144) = a3;
  *(_BYTE *)(a1 + 176) = 0;
  v13 = (_QWORD *)(a1 + 208);
  if ( (char *)(a1 + 208) != &v27 )
  {
    if ( *v13 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 208));
    }
    *v13 = 0LL;
  }
  v14 = *((float *)v24 + 1) + *((float *)v24 + 3);
  v15 = *(float *)v24 + *((float *)v24 + 2);
  v16 = (int)*((float *)v24 + 1);
  v29[0] = (int)*(float *)v24;
  v29[1] = v16;
  v29[2] = (int)v15;
  v29[3] = (int)v14;
  v26[0] = v29;
  v26[1] = a1;
  std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_winrt::Windows::Internal::Shell::WindowSnapping::SnapAssistRegion_______lambda_8aafd0e0e31e0023c064f20d88d85697___(
    &v24,
    *(_QWORD *)(a1 + 48),
    *(_QWORD *)(a1 + 56),
    (__int64)v26);
  v17 = *(_BYTE **)(a1 + 56);
  if ( v24 == v17 )
  {
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::operator->(
                  (volatile signed __int32 **)(a1 + 200),
                  (__int64 *)&v25.left)
             + 288) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::~test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>((volatile signed __int32 **)&v25);
    *(_DWORD *)a2 = 2;
LABEL_18:
    *(_QWORD *)(a2 + 8) = 0LL;
    goto LABEL_25;
  }
  memmove_0(v24, (char *)v24 + 32, v17 - ((_BYTE *)v24 + 32));
  *(_QWORD *)(a1 + 56) -= 32LL;
  if ( *(_QWORD *)(a1 + 48) == *(_QWORD *)(a1 + 56) )
  {
    *(_DWORD *)a2 = 3;
    goto LABEL_18;
  }
  SnapAssistState::MakeFilteredDataSource(
    a1,
    (volatile signed __int32 *)&v23,
    (winrt::Windows::Foundation::IUnknown *)(a1 + 184),
    v18);
  v19 = (struct IUnknown *)winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
                             &v23,
                             &v25);
  NetworkConnectivityLevel = winrt::impl::consume_Windows_Networking_Connectivity_IConnectionProfile<winrt::Windows::Networking::Connectivity::IConnectionProfile>::GetNetworkConnectivityLevel(v19);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v25);
  if ( NetworkConnectivityLevel )
  {
    *(_DWORD *)a2 = 1;
    *(RTL_SRWLOCK *)(a2 + 8) = v23;
    winrt::Windows::Foundation::IUnknown::add_ref((winrt::impl::implements_delegate_base **)(a2 + 8));
  }
  else
  {
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::operator->(
                  v9,
                  (__int64 *)&v25.right)
             + 284) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::~test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>((volatile signed __int32 **)&v25.right);
    *(_DWORD *)a2 = 2;
    *(_QWORD *)(a2 + 8) = 0LL;
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
LABEL_25:
  tip2::test_watcher<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::~test_watcher<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>((__int64)v28);
  return a2;
}
