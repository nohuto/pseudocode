/*
 * XREFs of _lambda_cc2eabd5bd158a9cd8c89d45ef64b057_::operator() @ 0x1803203DC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cc2eabd5bd158a9cd8c89d45ef64b057___::Run @ 0x180329E00 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cc2eabd5bd158a9cd8c89d45ef64b057___--Run.c)
 * Callees:
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1800F4464 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800F44A4 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800F6214 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1800F9660 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z @ 0x18010F498 (-current@slim_source_location@impl@winrt@@SA-AU123@IQEBD0@Z.c)
 *     ??0hresult@winrt@@QEAA@H@Z @ 0x18010FBC8 (--0hresult@winrt@@QEAA@H@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x180111CC8 (_CxxThrowException_0.c)
 *     ??$RegisterCreativeRefreshTaskCall@AEAJ@SoftLandingTelemetry@@SAXAEAJ@Z @ 0x180201854 (--$RegisterCreativeRefreshTaskCall@AEAJ@SoftLandingTelemetry@@SAXAEAJ@Z.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x180202E88 (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     ??$as@UISoftLandingExtension@Shell@UI@WindowsUdk@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ @ 0x18031D558 (--$as@UISoftLandingExtension@Shell@UI@WindowsUdk@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA.c)
 *     ??$call@AEAV_lambda_e8ed1b6e4fdce5727926caa29feb54c6_@@@?$factory_cache_entry@UExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIExtensionFactoryStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_e8ed1b6e4fdce5727926caa29feb54c6_@@@Z @ 0x18031DD68 (--$call@AEAV_lambda_e8ed1b6e4fdce5727926caa29feb54c6_@@@-$factory_cache_entry@UExtensionFactory@.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18031FC34 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ??R_lambda_e8ed1b6e4fdce5727926caa29feb54c6_@@QEBA@AEBUIExtensionFactoryStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@Z @ 0x1803205EC (--R_lambda_e8ed1b6e4fdce5727926caa29feb54c6_@@QEBA@AEBUIExtensionFactoryStatics@AppExtensions@Ap.c)
 *     ?CreateNewGuid@GuidHelper@Foundation@Windows@winrt@@SA@XZ @ 0x180321B3C (-CreateNewGuid@GuidHelper@Foundation@Windows@winrt@@SA@XZ.c)
 *     ?RegisterCreativesRefreshTask@?$consume_WindowsUdk_UI_Shell_ISoftLandingExtension@UISoftLandingExtension@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1803288EC (-RegisterCreativesRefreshTask@-$consume_WindowsUdk_UI_Shell_ISoftLandingExtension@UISoftLandingE.c)
 *     ?to_hstring@winrt@@YA?AUhstring@1@AEBUguid@1@@Z @ 0x18032B928 (-to_hstring@winrt@@YA-AUhstring@1@AEBUguid@1@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 lambda_cc2eabd5bd158a9cd8c89d45ef64b057_::operator()()
{
  __int64 v0; // rcx
  __int64 NewGuid; // rax
  winrt::hresult *v3; // rax
  const char *v4; // r9
  unsigned int v5; // [rsp+20h] [rbp-F8h] BYREF
  __int64 (__fastcall ***v6)(_QWORD, const IID *, __int64 *); // [rsp+28h] [rbp-F0h] BYREF
  void *v7; // [rsp+30h] [rbp-E8h] BYREF
  __int64 v8; // [rsp+38h] [rbp-E0h] BYREF
  int v9; // [rsp+40h] [rbp-D8h] BYREF
  _QWORD v10[2]; // [rsp+48h] [rbp-D0h] BYREF
  _QWORD v11[3]; // [rsp+58h] [rbp-C0h] BYREF
  _BYTE pExceptionObject[24]; // [rsp+70h] [rbp-A8h] BYREF
  _BYTE v13[32]; // [rsp+88h] [rbp-90h] BYREF
  _BYTE v14[32]; // [rsp+A8h] [rbp-70h] BYREF
  void *v15; // [rsp+C8h] [rbp-50h] BYREF
  _BYTE v16[24]; // [rsp+E8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v5 = 0;
  v11[0] = L"WindowsUdk.UI.Shell.SoftLandingExtension";
  v11[1] = 40LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v14, (__int64)v11);
  winrt::param::hstring::hstring((winrt::param::hstring *)v13, L"com.microsoft.windows.extension.softlanding");
  try
  {
    v10[0] = v13;
    v10[1] = v14;
    v11[2] = &qword_1804D38A8;
    _InterlockedIncrement64(&qword_1804D38A8);
    if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics> )
    {
      _lambda_e8ed1b6e4fdce5727926caa29feb54c6_::operator()(
        v10,
        &v6,
        &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics>);
      _InterlockedDecrement64(&qword_1804D38A8);
    }
    else
    {
      _InterlockedDecrement64(&qword_1804D38A8);
      winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics>::call<_lambda_e8ed1b6e4fdce5727926caa29feb54c6_ &>(
        v0,
        (__int64)&v6,
        (__int64)v10);
    }
    if ( !v6 )
    {
      winrt::impl::slim_source_location::current((__int64)v16);
      v3 = winrt::hresult::hresult((winrt::hresult *)&v5, -2147467262);
      winrt::hresult_error::hresult_error((__int64)pExceptionObject, *(unsigned int *)v3);
      throw (winrt::hresult_error *)pExceptionObject;
    }
    winrt::Windows::Foundation::IUnknown::as<winrt::WindowsUdk::UI::Shell::ISoftLandingExtension>(&v6, &v8);
    NewGuid = winrt::Windows::Foundation::GuidHelper::CreateNewGuid();
    winrt::to_hstring(&v7, NewGuid);
    v15 = v7;
    winrt::impl::consume_WindowsUdk_UI_Shell_ISoftLandingExtension<winrt::WindowsUdk::UI::Shell::ISoftLandingExtension>::RegisterCreativesRefreshTask(
      &v8,
      &v15);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v7);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v8);
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v6);
  }
  catch ( ... )
  {
    v4 = (const char *)(unsigned int)*winrt::to_hresult(&v9);
    v5 = (unsigned int)v4;
    if ( (int)v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x35A,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingv2helper.cpp",
        v4);
  }
  SoftLandingTelemetry::RegisterCreativeRefreshTaskCall<long &>((int *)&v5);
  return v5;
}
