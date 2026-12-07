/*
 * XREFs of ?IsGraphConnectedContentEnabled@GraphRecentItems@@YA_NXZ
 * Callers:
 *     ?ShouldShowRecommendations@HomeFolderSettings@@SA_NXZ
 * Callees:
 *     ??$call@AEAV_lambda_619f5862083d42432f26fb2b85cca6a3_@@@?$factory_cache_entry@URegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@UIRegionPolicyEvaluatorStatics@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_619f5862083d42432f26fb2b85cca6a3_@@@Z
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56314744@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56314744@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59345162@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59345162@@@details@wil@@QEAA_NXZ
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?EvaluatePolicyState@?$consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUguid@3@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
bool __fastcall GraphRecentItems::IsGraphConnectedContentEnabled(GraphRecentItems *this)
{
  __int64 v1; // rcx
  int v2; // edi
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx
  bool v5; // di
  volatile signed __int32 *v6; // rbx
  char v8; // [rsp+20h] [rbp-98h]
  __int128 *v9; // [rsp+28h] [rbp-90h] BYREF
  volatile signed __int32 *v10; // [rsp+30h] [rbp-88h] BYREF
  volatile signed __int32 *v11; // [rsp+38h] [rbp-80h] BYREF
  volatile signed __int32 *v12[2]; // [rsp+40h] [rbp-78h] BYREF
  __int128 v13; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v14[56]; // [rsp+60h] [rbp-58h] BYREF
  volatile signed __int32 *v15; // [rsp+98h] [rbp-20h]

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_56314744>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56314744>::GetImpl'::`2'::impl)
    && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_59345162>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59345162>::GetImpl'::`2'::impl) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_56314744>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56314744>::GetImpl'::`2'::impl);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_59345162>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59345162>::GetImpl'::`2'::impl);
  }
  tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>>((struct wil::details::IFailureCallback *)v14);
  v8 = 1;
  *(_QWORD *)&v13 = 0x4F8A9B2DE7A1F3C4LL;
  *((_QWORD *)&v13 + 1) = 0x2E1C9B6A7F5D3E8CLL;
  v9 = &v13;
  v12[1] = (volatile signed __int32 *)&qword_180748EF8;
  _InterlockedIncrement64(&qword_180748EF8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics> )
  {
    v2 = winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::EvaluatePolicyState(
           &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>,
           &v13);
    _InterlockedDecrement64(&qword_180748EF8);
  }
  else
  {
    _InterlockedDecrement64(&qword_180748EF8);
    v2 = winrt::impl::factory_cache_entry<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::call<_lambda_619f5862083d42432f26fb2b85cca6a3_ &>(
           v1,
           &v9);
  }
  v3 = v15;
  v10 = v15;
  if ( v15 )
  {
    _InterlockedIncrement(v15 + 70);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v3 + 2));
  *((_BYTE *)v3 + 276) = 1;
  tip2::test_data_control<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>::~test_data_control<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>(&v10);
  v4 = v15;
  v11 = v15;
  if ( v15 )
  {
    _InterlockedIncrement(v15 + 70);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v4 + 2));
  *((_DWORD *)v4 + 68) = v2;
  tip2::test_data_control<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>::~test_data_control<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>(&v11);
  v5 = v2 != 2;
  v8 = v5;
  v6 = v15;
  v12[0] = v15;
  if ( v15 )
  {
    _InterlockedIncrement(v15 + 70);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v6 + 2));
  *((_BYTE *)v6 + 277) = !v5;
  tip2::test_data_control<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>::~test_data_control<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>(v12);
  tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v15 + 2));
  tip2::test_watcher<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>::~test_watcher<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>((__int64)v14);
  return v5;
}
