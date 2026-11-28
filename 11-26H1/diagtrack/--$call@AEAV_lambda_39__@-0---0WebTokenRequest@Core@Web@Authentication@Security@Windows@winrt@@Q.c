/*
 * XREFs of ??$call@AEAV_lambda_39__@?0???0WebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@QEAA@AEBUWebAccountProvider@Credentials@678@AEBUhstring@param@8@1AEBW4WebTokenRequestPromptType@345678@@Z@@?$factory_cache_entry@UWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@UIWebTokenRequestFactory@234567@@impl@winrt@@QEAA?A_PAEAV_lambda_39__@?0???0WebTokenRequest@Core@Web@Authentication@Security@Windows@2@QEAA@AEBUWebAccountProvider@Credentials@892@AEBUhstring@param@2@1AEBW4WebTokenRequestPromptType@567892@@Z@@Z @ 0x1802A41C0
 * Callers:
 *     ??$call_factory@UWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@UIWebTokenRequestFactory@234567@V_lambda_39__@?0???01234567@QEAA@AEBUWebAccountProvider@Credentials@567@AEBUhstring@param@7@1AEBW4WebTokenRequestPromptType@234567@@Z@@impl@winrt@@YA?A_P$$QEAV_lambda_39__@?0???0WebTokenRequest@Core@Web@Authentication@Security@Windows@1@QEAA@AEBUWebAccountProvider@Credentials@781@AEBUhstring@param@1@1AEBW4WebTokenRequestPromptType@456781@@Z@@Z @ 0x1802A4320 (--$call_factory@UWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@UIWebTokenReque.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800CE908 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x1800CEF9C (--1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801731E0 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x18019F8D4 (--$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA-AUhresult@1@AEBUhstring@param@1@AEBUg.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x180229578 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18023A878 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ??R_lambda_39__@?0???0WebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@QEAA@AEBUWebAccountProvider@Credentials@567@AEBUhstring@param@7@1AEBW4WebTokenRequestPromptType@234567@@Z@QEBA@AEBUIWebTokenRequestFactory@234567@@Z @ 0x1802A4410 (--R_lambda_39__@-0---0WebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@QEAA@AEBUW.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ___call_AEAV_lambda_39____0___0WebTokenRequest_Core_Web_Authentication_Security_Windows_winrt__QEAA_AEBUWebAccountProvider_Credentials_678_AEBUhstring_param_8_1AEBW4WebTokenRequestPromptType_345678__Z____factory_cache_entry_UWebTokenRequest_Core_Web_Authentication_Security_Windows_winrt__UIWebTokenRequestFactory_234567__impl_winrt__QEAA_A_PAEAV_lambda_39____0___0WebTokenRequest_Core_Web_Authentication_Security_Windows_2_QEAA_AEBUWebAccountProvider_Credentials_892_AEBUhstring_param_2_1AEBW4WebTokenRequestPromptType_567892__Z__Z(
        void (__fastcall ***a1)(_QWORD, _QWORD, _QWORD),
        __int64 a2,
        __int64 a3)
{
  __int64 *v5; // rax
  char v6; // di
  __int64 *v8; // [rsp+28h] [rbp-38h] BYREF
  __int128 v9; // [rsp+30h] [rbp-30h]
  __int64 v10[4]; // [rsp+40h] [rbp-20h] BYREF
  void (__fastcall ***v11)(_QWORD, _QWORD, _QWORD); // [rsp+80h] [rbp+20h] BYREF
  void (__fastcall ***v12)(_QWORD, __int64 *, __int64 **); // [rsp+98h] [rbp+38h] BYREF

  v11 = a1;
  v8 = (__int64 *)L"Windows.Security.Authentication.Web.Core.WebTokenRequest";
  *(_QWORD *)&v9 = 56LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v10, (__int64)&v8);
  v12 = 0LL;
  LODWORD(v8) = 0;
  v9 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v11,
    v10,
    (__int64)&winrt::impl::guid_v<winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>,
    (__int64)&v12);
  winrt::check_hresult((signed int *)&v11, (signed int)v11, (unsigned int *)&v8);
  v11 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v12;
  v8 = 0LL;
  if ( !v12 )
  {
    v5 = 0LL;
LABEL_3:
    v6 = 0;
    goto LABEL_4;
  }
  (**v12)(v12, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v8);
  v5 = v8;
  if ( !v8 )
    goto LABEL_3;
  v6 = 1;
LABEL_4:
  if ( v5 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v8);
  if ( v6 )
  {
    v8 = &qword_180486B48;
    _InterlockedIncrement64(&qword_180486B48);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest,winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>,
            (signed __int64)v12,
            0LL) )
    {
      v11 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180486B50);
    }
    `winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest::WebTokenRequest'::`1'::_lambda_39__::operator()(
      a3,
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest,winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>);
    _InterlockedDecrement64(&qword_180486B48);
  }
  else
  {
    `winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest::WebTokenRequest'::`1'::_lambda_39__::operator()(
      a3,
      a2,
      &v11);
  }
  winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v11);
  return a2;
}
