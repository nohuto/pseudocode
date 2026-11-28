/*
 * XREFs of TryCreateAutoPlayExtension @ 0x1802FCD60
 * Callers:
 *     ?PromptUser@CProximityParams@@QEAAJPEBG@Z @ 0x1802FAEE4 (-PromptUser@CProximityParams@@QEAAJPEBG@Z.c)
 *     ?PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z @ 0x1802FB354 (-PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z.c)
 *     s_ProcessWinUIDeviceArrival @ 0x180301238 (s_ProcessWinUIDeviceArrival.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x18003D424 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180155820 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x180161FF0 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$call@AEAV_lambda_e8ed1b6e4fdce5727926caa29feb54c6_@@@?$factory_cache_entry@UExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIExtensionFactoryStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_e8ed1b6e4fdce5727926caa29feb54c6_@@@Z @ 0x1802F680C (--$call@AEAV_lambda_e8ed1b6e4fdce5727926caa29feb54c6_@@@-$factory_cache_entry@UExtensionFactory@.c)
 *     ??R_lambda_e8ed1b6e4fdce5727926caa29feb54c6_@@QEBA@AEBUIExtensionFactoryStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@Z @ 0x1802F7698 (--R_lambda_e8ed1b6e4fdce5727926caa29feb54c6_@@QEBA@AEBUIExtensionFactoryStatics@AppExtensions@Ap.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802FF814 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NW4R.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
_QWORD *__fastcall TryCreateAutoPlayExtension(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v4[3]; // [rsp+20h] [rbp-98h] BYREF
  _QWORD *v5[2]; // [rsp+38h] [rbp-80h] BYREF
  _QWORD v6[3]; // [rsp+48h] [rbp-70h] BYREF
  _BYTE v7[32]; // [rsp+60h] [rbp-58h] BYREF
  _BYTE v8[32]; // [rsp+80h] [rbp-38h] BYREF
  __int64 v9; // [rsp+A0h] [rbp-18h] BYREF

  v4[2] = (__int64)a1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl);
  v6[0] = L"WindowsUdk.UI.Shell.AutoPlayManagerExtension";
  v6[1] = 44LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v8, (__int64)v6);
  winrt::param::hstring::hstring((winrt::param::hstring *)v7, L"com.microsoft.windows.extension.autoplay");
  v5[0] = v7;
  v5[1] = v8;
  v6[2] = &qword_1807472A8;
  _InterlockedIncrement64(&qword_1807472A8);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics> )
  {
    _lambda_e8ed1b6e4fdce5727926caa29feb54c6_::operator()(
      v5,
      v4,
      &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics>);
    _InterlockedDecrement64(&qword_1807472A8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1807472A8);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics>::call<_lambda_e8ed1b6e4fdce5727926caa29feb54c6_ &>(
      v2,
      (__int64)v4,
      (__int64)v5);
  }
  if ( v4[0] )
  {
    v9 = 0LL;
    (**(void (__fastcall ***)(__int64, void *, __int64 *))v4[0])(
      v4[0],
      &winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::IAutoPlayManagerExtension>,
      &v9);
    *a1 = v9;
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(v4);
  }
  else
  {
    *a1 = 0LL;
  }
  return a1;
}
