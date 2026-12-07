/*
 * XREFs of _lambda_cc2eabd5bd158a9cd8c89d45ef64b057_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cc2eabd5bd158a9cd8c89d45ef64b057___::Run
 * Callees:
 *     ??$as@UISoftLandingExtension@Shell@UI@WindowsUdk@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??$call@AEAV_lambda_e8ed1b6e4fdce5727926caa29feb54c6_@@@?$factory_cache_entry@UExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIExtensionFactoryStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_e8ed1b6e4fdce5727926caa29feb54c6_@@@Z
 *     ??$RegisterCreativeRefreshTaskCall@AEAJ@SoftLandingTelemetry@@SAXAEAJ@Z
 *     ??0hresult@winrt@@QEAA@H@Z
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ
 *     ??R_lambda_e8ed1b6e4fdce5727926caa29feb54c6_@@QEBA@AEBUIExtensionFactoryStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateNewGuid@GuidHelper@Foundation@Windows@winrt@@SA@XZ
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z
 *     ?RegisterCreativesRefreshTask@?$consume_WindowsUdk_UI_Shell_ISoftLandingExtension@UISoftLandingExtension@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?to_hstring@winrt@@YA?AUhstring@1@AEBUguid@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #wind=4
__int64 lambda_cc2eabd5bd158a9cd8c89d45ef64b057_::operator()()
{
  __int64 v0; // rcx
  unsigned int *v1; // rax
  unsigned int *v3; // rax
  unsigned int *v4; // r8
  const char *v5; // r9
  unsigned int v6; // [rsp+20h] [rbp-F8h] BYREF
  __int64 (__fastcall ***v7)(_QWORD, const IID *, __int64 *); // [rsp+28h] [rbp-F0h] BYREF
  volatile signed __int32 *v8; // [rsp+30h] [rbp-E8h] BYREF
  __int64 v9; // [rsp+38h] [rbp-E0h] BYREF
  int v10; // [rsp+40h] [rbp-D8h] BYREF
  __int64 *v11[2]; // [rsp+48h] [rbp-D0h] BYREF
  _QWORD v12[3]; // [rsp+58h] [rbp-C0h] BYREF
  _BYTE pExceptionObject[24]; // [rsp+70h] [rbp-A8h] BYREF
  _BYTE v14[32]; // [rsp+88h] [rbp-90h] BYREF
  _BYTE v15[32]; // [rsp+A8h] [rbp-70h] BYREF
  volatile signed __int32 *v16; // [rsp+C8h] [rbp-50h] BYREF
  __int128 v17; // [rsp+E8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v6 = 0;
  v12[0] = L"WindowsUdk.UI.Shell.SoftLandingExtension";
  v12[1] = 40LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v15, (__int64)v12);
  winrt::param::hstring::hstring((winrt::param::hstring *)v14, L"com.microsoft.windows.extension.softlanding");
  try
  {
    v11[0] = (__int64 *)v14;
    v11[1] = (__int64 *)v15;
    v12[2] = &qword_1804D38A8;
    _InterlockedIncrement64(&qword_1804D38A8);
    if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics> )
    {
      _lambda_e8ed1b6e4fdce5727926caa29feb54c6_::operator()(
        v11,
        &v7,
        (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics>);
      _InterlockedDecrement64(&qword_1804D38A8);
    }
    else
    {
      _InterlockedDecrement64(&qword_1804D38A8);
      winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics>::call<_lambda_e8ed1b6e4fdce5727926caa29feb54c6_ &>(
        v0,
        &v7,
        v11);
    }
    if ( !v7 )
    {
      winrt::impl::slim_source_location::current((__int64)&v17);
      v3 = (unsigned int *)winrt::hresult::hresult((winrt::hresult *)&v6, -2147467262);
      winrt::hresult_error::hresult_error((__int64)pExceptionObject, *v3, v4);
      throw (winrt::hresult_error *)pExceptionObject;
    }
    winrt::Windows::Foundation::IUnknown::as<winrt::WindowsUdk::UI::Shell::ISoftLandingExtension>(&v7, &v9);
    v1 = (unsigned int *)winrt::Windows::Foundation::GuidHelper::CreateNewGuid(&v17);
    winrt::to_hstring((winrt::hstring *)&v8, v1);
    v16 = v8;
    winrt::impl::consume_WindowsUdk_UI_Shell_ISoftLandingExtension<winrt::WindowsUdk::UI::Shell::ISoftLandingExtension>::RegisterCreativesRefreshTask(
      &v9,
      (__int64 *)&v16);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v8);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v9);
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v7);
  }
  catch ( ... )
  {
    v5 = (const char *)(unsigned int)*winrt::to_hresult(&v10);
    v6 = (unsigned int)v5;
    if ( (int)v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        858LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingv2helper.cpp",
        v5);
    }
  }
  SoftLandingTelemetry::RegisterCreativeRefreshTaskCall<long &>((int *)&v6);
  return v6;
}
