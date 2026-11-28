/*
 * XREFs of ??$call@AEAV_lambda_619f5862083d42432f26fb2b85cca6a3_@@@?$factory_cache_entry@URegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@UIRegionPolicyEvaluatorStatics@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_619f5862083d42432f26fb2b85cca6a3_@@@Z @ 0x1805B7090
 * Callers:
 *     ?IsGraphConnectedContentEnabled@GraphRecentItems@@YA_NXZ @ 0x1805C020C (-IsGraphConnectedContentEnabled@GraphRecentItems@@YA_NXZ.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18003D084 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x18003D424 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x180161FF0 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x180201B98 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x180239068 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x1802930B4 (--$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA-AUhresult@1@AEBUhstring@param@1@AEBUg.c)
 *     ?EvaluatePolicyState@?$consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUguid@3@@Z @ 0x1804C59AC (-EvaluatePolicyState@-$consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics@UIR.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::call<_lambda_619f5862083d42432f26fb2b85cca6a3_ &>(
        __int64 a1,
        __int128 **a2)
{
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-39h] BYREF
  void (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // [rsp+28h] [rbp-31h] BYREF
  __int64 v7; // [rsp+30h] [rbp-29h] BYREF
  int v8; // [rsp+38h] [rbp-21h] BYREF
  _QWORD v9[3]; // [rsp+40h] [rbp-19h] BYREF
  int v10; // [rsp+58h] [rbp-1h] BYREF
  __int128 v11; // [rsp+60h] [rbp+7h]
  __int64 v12[4]; // [rsp+70h] [rbp+17h] BYREF
  void (__fastcall ***v13)(_QWORD, __int64 *, __int64 *); // [rsp+90h] [rbp+37h] BYREF
  __int64 v14; // [rsp+98h] [rbp+3Fh] BYREF

  v9[0] = L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
  v9[1] = 53LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v12, (__int64)v9);
  v13 = 0LL;
  v10 = 0;
  v11 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v5,
    v12,
    (__int64)&winrt::impl::guid_v<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>,
    (__int64)&v13);
  winrt::check_hresult(&v8, v5, (__int64)&v10);
  v6 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v13;
  if ( v13 && (v14 = 0LL, (**v13)(v13, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v14), (v7 = v14) != 0) )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v7);
    v9[2] = &qword_180748EF8;
    _InterlockedIncrement64(&qword_180748EF8);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>,
            (signed __int64)v13,
            0LL) )
    {
      v6 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180748F00);
    }
    v3 = winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::EvaluatePolicyState(
           &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>,
           *a2);
    _InterlockedDecrement64(&qword_180748EF8);
  }
  else
  {
    v3 = winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::EvaluatePolicyState(
           (__int64 *)&v6,
           *a2);
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v6);
  return v3;
}
