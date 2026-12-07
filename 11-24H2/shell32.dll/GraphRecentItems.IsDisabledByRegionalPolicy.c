/*
 * XREFs of ?IsDisabledByRegionalPolicy@GraphRecentItems@@YA_NXZ
 * Callers:
 *     ?IsDisabledByPolicy@GraphRecentItems@@YA_NXZ
 * Callees:
 *     ??$capture@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@A6AJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@ZPEAU7@@winrt@@YA?AUIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@0@A6AJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z$$QEAPEAU6@@Z
 *     ??$parse@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@guid@winrt@@CA?AU01@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56049733@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?EvaluatePolicyState@?$consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUguid@3@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
bool __fastcall GraphRecentItems::IsDisabledByRegionalPolicy(GraphRecentItems *this)
{
  int v1; // edi
  volatile signed __int32 *v2; // rbx
  volatile signed __int32 *v3; // rbx
  bool v4; // di
  const char *v5; // r9
  volatile signed __int32 *v6; // rbx
  bool v8; // [rsp+20h] [rbp-D8h]
  __int64 v10; // [rsp+28h] [rbp-D0h] BYREF
  struct winrt::impl::hstring_header *v11; // [rsp+30h] [rbp-C8h] BYREF
  struct winrt::impl::hstring_header *v12; // [rsp+38h] [rbp-C0h] BYREF
  volatile signed __int32 *v13; // [rsp+40h] [rbp-B8h] BYREF
  volatile signed __int32 *v14; // [rsp+48h] [rbp-B0h] BYREF
  volatile signed __int32 *v15; // [rsp+50h] [rbp-A8h] BYREF
  _QWORD v16[3]; // [rsp+58h] [rbp-A0h] BYREF
  __int128 v17; // [rsp+70h] [rbp-88h]
  __int128 v18; // [rsp+80h] [rbp-78h] BYREF
  __int128 v19; // [rsp+90h] [rbp-68h] BYREF
  _BYTE v20[56]; // [rsp+A0h] [rbp-58h] BYREF
  volatile signed __int32 *v21; // [rsp+D8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_56049733>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56049733>::GetImpl'::`2'::impl);
  tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>>((struct wil::details::IFailureCallback *)v20);
  try
  {
    v16[0] = L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
    v16[1] = 53LL;
    v11 = *winrt::hstring::hstring(&v12, (__int64)v16);
    winrt::capture<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,long (&)(HSTRING__ *,_GUID const &,void * *),HSTRING__ *>(
      &v10,
      (__int64 (__fastcall *)(__int64, void *, __int64 *))RoGetActivationFactory,
      (__int64 *)&v11);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v12);
    *(_QWORD *)&v17 = L"c053478a-fd9a-4bbf-a794-4ebef4bbf764";
    *((_QWORD *)&v17 + 1) = 36LL;
    v18 = v17;
    winrt::guid::parse<std::basic_string_view<unsigned short>>((__int64)&v19, (unsigned __int16 **)&v18);
    v1 = winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::EvaluatePolicyState(
           &v10,
           &v19);
    v2 = v21;
    v13 = v21;
    if ( v21 )
    {
      _InterlockedIncrement(v21 + 70);
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v2 + 2));
    *((_BYTE *)v2 + 276) = 1;
    tip2::test_data_control<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>::~test_data_control<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>(&v13);
    v3 = v21;
    v14 = v21;
    if ( v21 )
    {
      _InterlockedIncrement(v21 + 70);
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v3 + 2));
    *((_DWORD *)v3 + 68) = v1;
    tip2::test_data_control<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>::~test_data_control<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>(&v14);
    v4 = v1 == 2;
    v8 = v4;
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v10);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x79,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\GraphRecentItemsPolicy.h",
      v5);
    v4 = v8;
  }
  v6 = v21;
  v15 = v21;
  if ( v21 )
  {
    _InterlockedIncrement(v21 + 70);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v6 + 2));
  *((_BYTE *)v6 + 277) = v4;
  tip2::test_data_control<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>::~test_data_control<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>(&v15);
  tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v21 + 2));
  tip2::test_watcher<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>::~test_watcher<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>((__int64)v20);
  return v4;
}
