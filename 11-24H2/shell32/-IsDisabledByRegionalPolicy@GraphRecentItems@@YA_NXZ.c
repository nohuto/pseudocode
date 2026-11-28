/*
 * XREFs of ?IsDisabledByRegionalPolicy@GraphRecentItems@@YA_NXZ @ 0x1804C75B0
 * Callers:
 *     ?IsDisabledByPolicy@GraphRecentItems@@YA_NXZ @ 0x1804C754C (-IsDisabledByPolicy@GraphRecentItems@@YA_NXZ.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18003D084 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E515C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x1800FC3B0 (-begin_update@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800FC43C (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x180163A10 (--0hstring@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56049733@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18020FEBC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_56049733@@@details@wil@@QEAA_NW4R.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$capture@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@A6AJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@ZPEAU7@@winrt@@YA?AUIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@0@A6AJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z$$QEAPEAU6@@Z @ 0x1804C48A0 (--$capture@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@A6AJPEAUHSTRING.c)
 *     ??$parse@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@guid@winrt@@CA?AU01@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1804C49B8 (--$parse@V-$basic_string_view@GU-$char_traits@G@std@@@std@@@guid@winrt@@CA-AU01@V-$basic_string_.c)
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ @ 0x1804C4D40 (--$start_and_watch_errors@V-$tip_test@V-$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentIt.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x1804C5158 (--1-$test_data_control@V-$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@detai.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x1804C51B8 (--1-$test_watcher@V-$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@ti.c)
 *     ?EvaluatePolicyState@?$consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUguid@3@@Z @ 0x1804C59AC (-EvaluatePolicyState@-$consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics@UIR.c)
 */

// Hidden C++ exception states: #wind=4
bool __fastcall GraphRecentItems::IsDisabledByRegionalPolicy(GraphRecentItems *this)
{
  unsigned int v1; // r8d
  int v2; // edi
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx
  bool v5; // di
  const char *v6; // r9
  volatile signed __int32 *v7; // rbx
  bool v9; // [rsp+20h] [rbp-D8h]
  __int64 v11; // [rsp+28h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+30h] [rbp-C8h] BYREF
  void *v13; // [rsp+38h] [rbp-C0h] BYREF
  volatile signed __int32 *v14; // [rsp+40h] [rbp-B8h] BYREF
  volatile signed __int32 *v15; // [rsp+48h] [rbp-B0h] BYREF
  volatile signed __int32 *v16; // [rsp+50h] [rbp-A8h] BYREF
  _QWORD v17[3]; // [rsp+58h] [rbp-A0h] BYREF
  __int128 v18; // [rsp+70h] [rbp-88h]
  __int128 v19; // [rsp+80h] [rbp-78h] BYREF
  __int128 v20; // [rsp+90h] [rbp-68h] BYREF
  _BYTE v21[56]; // [rsp+A0h] [rbp-58h] BYREF
  volatile signed __int32 *v22; // [rsp+D8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_56049733>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_56049733>::GetImpl'::`2'::impl);
  tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>>((struct wil::details::IFailureCallback *)v21);
  try
  {
    v17[0] = L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
    v17[1] = 53LL;
    v12 = *winrt::hstring::hstring(&v13, (__int64)v17, v1);
    winrt::capture<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,long (&)(HSTRING__ *,_GUID const &,void * *),HSTRING__ *>(
      &v11,
      (__int64 (__fastcall *)(__int64, void *, __int64 *))RoGetActivationFactory,
      &v12);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v13);
    *(_QWORD *)&v18 = L"c053478a-fd9a-4bbf-a794-4ebef4bbf764";
    *((_QWORD *)&v18 + 1) = 36LL;
    v19 = v18;
    winrt::guid::parse<std::basic_string_view<unsigned short>>((__int64)&v20, (unsigned __int16 **)&v19);
    v2 = winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::EvaluatePolicyState(
           &v11,
           &v20);
    v3 = v22;
    v14 = v22;
    if ( v22 )
      _InterlockedIncrement(v22 + 70);
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v3 + 2));
    *((_BYTE *)v3 + 276) = 1;
    tip2::test_data_control<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>::~test_data_control<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>((void **)&v14);
    v4 = v22;
    v15 = v22;
    if ( v22 )
      _InterlockedIncrement(v22 + 70);
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v4 + 2));
    *((_DWORD *)v4 + 68) = v2;
    tip2::test_data_control<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>::~test_data_control<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>((void **)&v15);
    v5 = v2 == 2;
    v9 = v5;
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v11);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x79,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\GraphRecentItemsPolicy.h",
      v6);
    v5 = v9;
  }
  v7 = v22;
  v16 = v22;
  if ( v22 )
    _InterlockedIncrement(v22 + 70);
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v7 + 2));
  *((_BYTE *)v7 + 277) = v5;
  tip2::test_data_control<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>::~test_data_control<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>((void **)&v16);
  tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v22 + 2));
  tip2::test_watcher<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>::~test_watcher<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>((__int64)v21);
  return v5;
}
