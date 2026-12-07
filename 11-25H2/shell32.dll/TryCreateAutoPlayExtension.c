/*
 * XREFs of TryCreateAutoPlayExtension
 * Callers:
 *     ?PromptUser@CProximityParams@@QEAAJPEBG@Z
 *     ?PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z
 *     s_ProcessWinUIDeviceArrival
 * Callees:
 *     ??$call@AEAV_lambda_e8ed1b6e4fdce5727926caa29feb54c6_@@@?$factory_cache_entry@UExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIExtensionFactoryStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_e8ed1b6e4fdce5727926caa29feb54c6_@@@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??R_lambda_e8ed1b6e4fdce5727926caa29feb54c6_@@QEBA@AEBUIExtensionFactoryStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl);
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
      v4,
      v5);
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
