/*
 * XREFs of TryCreateAutoPlayExtension @ 0x180303EA0
 * Callers:
 *     ?PromptUser@CProximityParams@@QEAAJPEBG@Z @ 0x180302404 (-PromptUser@CProximityParams@@QEAAJPEBG@Z.c)
 *     ?PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z @ 0x180302874 (-PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z.c)
 *     s_ProcessWinUIDeviceArrival @ 0x180308258 (s_ProcessWinUIDeviceArrival.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18014ECC0 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18015B7D0 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$call@AEAV_lambda_e8ed1b6e4fdce5727926caa29feb54c6_@@@?$factory_cache_entry@UExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIExtensionFactoryStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_e8ed1b6e4fdce5727926caa29feb54c6_@@@Z @ 0x1802FE5AC (--$call@AEAV_lambda_e8ed1b6e4fdce5727926caa29feb54c6_@@@-$factory_cache_entry@UExtensionFactory@.c)
 *     ??R_lambda_e8ed1b6e4fdce5727926caa29feb54c6_@@QEBA@AEBUIExtensionFactoryStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@Z @ 0x1802FF438 (--R_lambda_e8ed1b6e4fdce5727926caa29feb54c6_@@QEBA@AEBUIExtensionFactoryStatics@AppExtensions@Ap.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180306954 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NW4R.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  v6[2] = &qword_180762418;
  _InterlockedIncrement64(&qword_180762418);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics> )
  {
    _lambda_e8ed1b6e4fdce5727926caa29feb54c6_::operator()(
      v5,
      v4,
      &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics>);
    _InterlockedDecrement64(&qword_180762418);
  }
  else
  {
    _InterlockedDecrement64(&qword_180762418);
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
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v4);
  }
  else
  {
    *a1 = 0LL;
  }
  return a1;
}
