/*
 * XREFs of ?IsGraphConnectedContentEnabled@GraphRecentItems@@YA_NXZ @ 0x1805D6ABC
 * Callers:
 *     ?ShouldShowRecommendations@HomeFolderSettings@@SA_NXZ @ 0x1805D7A80 (-ShouldShowRecommendations@HomeFolderSettings@@SA_NXZ.c)
 * Callees:
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x1800C61A0 (-begin_update@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800C622C (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ @ 0x1804D0920 (--$start_and_watch_errors@V-$tip_test@V-$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentIt.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x1804D0D38 (--1-$test_data_control@V-$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@detai.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x1804D0D98 (--1-$test_watcher@V-$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@ti.c)
 *     ?EvaluatePolicyState@?$consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUguid@3@@Z @ 0x1804D158C (-EvaluatePolicyState@-$consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics@UIR.c)
 *     ??$AssertAnyEnabled@V?$Feature@U__WilFeatureTraits_Feature_56314744@@@wil@@V?$Feature@U__WilFeatureTraits_Feature_59345162@@@2@@wil@@YAXXZ @ 0x1805CD5EC (--$AssertAnyEnabled@V-$Feature@U__WilFeatureTraits_Feature_56314744@@@wil@@V-$Feature@U__WilFeat.c)
 *     ??$call@AEAV_lambda_619f5862083d42432f26fb2b85cca6a3_@@@?$factory_cache_entry@URegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@UIRegionPolicyEvaluatorStatics@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_619f5862083d42432f26fb2b85cca6a3_@@@Z @ 0x1805CD938 (--$call@AEAV_lambda_619f5862083d42432f26fb2b85cca6a3_@@@-$factory_cache_entry@URegionPolicyEvalu.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall GraphRecentItems::IsGraphConnectedContentEnabled(GraphRecentItems *this)
{
  __int64 v1; // rcx
  int v2; // edi
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx
  const char *v5; // r9
  bool v6; // di
  volatile signed __int32 *v7; // rbx
  bool v9; // [rsp+20h] [rbp-98h]
  __int128 *v10; // [rsp+28h] [rbp-90h] BYREF
  volatile signed __int32 *v11; // [rsp+30h] [rbp-88h] BYREF
  volatile signed __int32 *v12; // [rsp+38h] [rbp-80h] BYREF
  void *v13[2]; // [rsp+40h] [rbp-78h] BYREF
  __int128 v14; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v15[56]; // [rsp+60h] [rbp-58h] BYREF
  volatile signed __int32 *v16; // [rsp+98h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  wil::AssertAnyEnabled<wil::Feature<__WilFeatureTraits_Feature_56314744>,wil::Feature<__WilFeatureTraits_Feature_59345162>>();
  tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>>((struct wil::details::IFailureCallback *)v15);
  try
  {
    *(_QWORD *)&v14 = 0x4F8A9B2DE7A1F3C4LL;
    *((_QWORD *)&v14 + 1) = 0x2E1C9B6A7F5D3E8CLL;
    v10 = &v14;
    v13[1] = &qword_180764258;
    _InterlockedIncrement64(&qword_180764258);
    if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics> )
    {
      v2 = winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::EvaluatePolicyState(
             &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>,
             &v14);
      _InterlockedDecrement64(&qword_180764258);
    }
    else
    {
      _InterlockedDecrement64(&qword_180764258);
      v2 = winrt::impl::factory_cache_entry<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::call<_lambda_619f5862083d42432f26fb2b85cca6a3_ &>(
             v1,
             &v10);
    }
    v3 = v16;
    v11 = v16;
    if ( v16 )
      _InterlockedIncrement(v16 + 70);
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v3 + 2));
    *((_BYTE *)v3 + 276) = 1;
    tip2::test_data_control<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>::~test_data_control<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>((void **)&v11);
    v4 = v16;
    v12 = v16;
    if ( v16 )
      _InterlockedIncrement(v16 + 70);
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v4 + 2));
    *((_DWORD *)v4 + 68) = v2;
    tip2::test_data_control<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>::~test_data_control<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>((void **)&v12);
    v6 = v2 != 2;
    v9 = v6;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x98,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\GraphRecentItemsPolicy.h",
      v5);
    v6 = v9;
  }
  v7 = v16;
  v13[0] = (void *)v16;
  if ( v16 )
    _InterlockedIncrement(v16 + 70);
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v7 + 2));
  *((_BYTE *)v7 + 277) = !v6;
  tip2::test_data_control<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>::~test_data_control<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>(v13);
  tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v16 + 2));
  tip2::test_watcher<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>::~test_watcher<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>((__int64)v15);
  return v6;
}
