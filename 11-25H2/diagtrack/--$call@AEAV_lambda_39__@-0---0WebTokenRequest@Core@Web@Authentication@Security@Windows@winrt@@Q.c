/*
 * XREFs of ??$call@AEAV_lambda_39__@?0???0WebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@QEAA@AEBUWebAccountProvider@Credentials@678@AEBUhstring@param@8@1AEBW4WebTokenRequestPromptType@345678@@Z@@?$factory_cache_entry@UWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@UIWebTokenRequestFactory@234567@@impl@winrt@@QEAA?A_PAEAV_lambda_39__@?0???0WebTokenRequest@Core@Web@Authentication@Security@Windows@2@QEAA@AEBUWebAccountProvider@Credentials@892@AEBUhstring@param@2@1AEBW4WebTokenRequestPromptType@567892@@Z@@Z @ 0x180261654
 * Callers:
 *     ?GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x1801674C0 (-GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA-AV-$basic_string@.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18001B8D0 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x18001BB04 (--1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18012A3F4 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x1801502FC (--$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA-AUhresult@1@AEBUhstring@param@1@AEBUg.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x1801C656C (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1801DB2BC (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ??R_lambda_39__@?0???0WebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@QEAA@AEBUWebAccountProvider@Credentials@567@AEBUhstring@param@7@1AEBW4WebTokenRequestPromptType@234567@@Z@QEBA@AEBUIWebTokenRequestFactory@234567@@Z @ 0x180261808 (--R_lambda_39__@-0---0WebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@QEAA@AEBUW.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ___call_AEAV_lambda_39____0___0WebTokenRequest_Core_Web_Authentication_Security_Windows_winrt__QEAA_AEBUWebAccountProvider_Credentials_678_AEBUhstring_param_8_1AEBW4WebTokenRequestPromptType_345678__Z____factory_cache_entry_UWebTokenRequest_Core_Web_Authentication_Security_Windows_winrt__UIWebTokenRequestFactory_234567__impl_winrt__QEAA_A_PAEAV_lambda_39____0___0WebTokenRequest_Core_Web_Authentication_Security_Windows_2_QEAA_AEBUWebAccountProvider_Credentials_892_AEBUhstring_param_2_1AEBW4WebTokenRequestPromptType_567892__Z__Z(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  void (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // [rsp+28h] [rbp-29h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64 *, __int64 *); // [rsp+30h] [rbp-21h] BYREF
  __int64 v8; // [rsp+38h] [rbp-19h] BYREF
  __int64 v9; // [rsp+40h] [rbp-11h] BYREF
  _QWORD v10[3]; // [rsp+50h] [rbp-1h] BYREF
  unsigned int v11; // [rsp+68h] [rbp+17h] BYREF
  __int128 v12; // [rsp+70h] [rbp+1Fh]
  _QWORD v13[5]; // [rsp+80h] [rbp+2Fh] BYREF
  __int64 v14; // [rsp+B8h] [rbp+67h] BYREF
  signed int v15; // [rsp+D0h] [rbp+7Fh] BYREF

  v14 = a1;
  v10[0] = L"Windows.Security.Authentication.Web.Core.WebTokenRequest";
  v10[1] = 56LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v13, (__int64)v10);
  v7 = 0LL;
  v11 = 0;
  v12 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v14,
    v13,
    (__int64)&winrt::impl::guid_v<winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>,
    (__int64)&v7);
  winrt::check_hresult(&v15, v14, &v11);
  v6 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v7;
  if ( v7 && (v8 = 0LL, (**v7)(v7, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v8), (v9 = v8) != 0) )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v9);
    v10[2] = &qword_180471E18;
    _InterlockedIncrement64(&qword_180471E18);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest,winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>,
            (signed __int64)v7,
            0LL) )
    {
      v6 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180471E20);
    }
    `winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest::WebTokenRequest'::`1'::_lambda_39__::operator()(
      a3,
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest,winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>);
    _InterlockedDecrement64(&qword_180471E18);
  }
  else
  {
    `winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest::WebTokenRequest'::`1'::_lambda_39__::operator()(
      a3,
      a2,
      &v6);
  }
  winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v6);
  return a2;
}
