/*
 * XREFs of ??$call@AEAV_lambda_1_@?1??GetTokenSilentlyAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@SA@AEBUWebTokenRequest@456789@AEBUWebAccount@Credentials@789@@Z@@?$factory_cache_entry@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@@impl@winrt@@QEAA?A_PAEAV_lambda_1_@?1??GetTokenSilentlyAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@2@SA@AEBUWebTokenRequest@6789Windows@2@AEBUWebAccount@Credentials@9Windows@2@@Z@@Z @ 0x1802A408C
 * Callers:
 *     _Microsoft::Diagnostics::MsaUserTicketUserIdentity::GetIdentifierForAccount_::_2_::_lambda_1_::operator() @ 0x18017ED74 (_Microsoft--Diagnostics--MsaUserTicketUserIdentity--GetIdentifierForAccount_--_2_--_lambda_1_--o.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800CE908 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x1800CEF9C (--1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801731E0 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ??R_lambda_1_@?1??GetTokenSilentlyAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@SA@AEBUWebTokenRequest@345678@AEBUWebAccount@Credentials@678@@Z@QEBA@AEBUIWebAuthenticationCoreManagerStatics@345678@@Z @ 0x18017EDEC (--R_lambda_1_@-1--GetTokenSilentlyAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Sec.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x180229578 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ??$get_activation_factory@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@winrt@@YA?AUIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@0@AEBUhstring@param@0@@Z @ 0x1802A438C (--$get_activation_factory@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ___call_AEAV_lambda_1___1__GetTokenSilentlyAsync_WebAuthenticationCoreManager_Core_Web_Authentication_Security_Windows_winrt__SA_AEBUWebTokenRequest_456789_AEBUWebAccount_Credentials_789__Z____factory_cache_entry_UWebAuthenticationCoreManager_Core_Web_Authentication_Security_Windows_winrt__UIWebAuthenticationCoreManagerStatics_234567__impl_winrt__QEAA_A_PAEAV_lambda_1___1__GetTokenSilentlyAsync_WebAuthenticationCoreManager_Core_Web_Authentication_Security_Windows_2_SA_AEBUWebTokenRequest_6789Windows_2_AEBUWebAccount_Credentials_9Windows_2__Z__Z(
        void (__fastcall ***a1)(_QWORD, __int64 *, __int64 **),
        __int64 a2,
        _QWORD *a3)
{
  signed __int64 v5; // rbx
  __int64 *v6; // rax
  char v7; // si
  _QWORD v9[2]; // [rsp+28h] [rbp-38h] BYREF
  _BYTE v10[40]; // [rsp+38h] [rbp-28h] BYREF
  void (__fastcall ***v11)(_QWORD, __int64 *, __int64 **); // [rsp+80h] [rbp+20h] BYREF
  __int64 *v12; // [rsp+98h] [rbp+38h] BYREF

  v11 = a1;
  v9[0] = L"Windows.Security.Authentication.Web.Core.WebAuthenticationCoreManager";
  v9[1] = 69LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v10, (__int64)v9);
  winrt::get_activation_factory<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>(
    &v11,
    v10);
  v5 = (signed __int64)v11;
  v12 = 0LL;
  if ( !v11 )
  {
    v6 = 0LL;
LABEL_3:
    v7 = 0;
    goto LABEL_4;
  }
  (**v11)(v11, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v12);
  v6 = v12;
  if ( !v12 )
    goto LABEL_3;
  v7 = 1;
LABEL_4:
  if ( v6 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v12);
  if ( v7 )
  {
    v12 = &qword_180486B28;
    _InterlockedIncrement64(&qword_180486B28);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>,
            v5,
            0LL) )
    {
      v11 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180486B30);
    }
    `winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager::GetTokenSilentlyAsync'::`2'::_lambda_1_::operator()(
      a3,
      a2,
      (__int64)&winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>);
    _InterlockedDecrement64(&qword_180486B28);
  }
  else
  {
    `winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager::GetTokenSilentlyAsync'::`2'::_lambda_1_::operator()(
      a3,
      a2,
      (__int64)&v11);
  }
  winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v11);
  return a2;
}
