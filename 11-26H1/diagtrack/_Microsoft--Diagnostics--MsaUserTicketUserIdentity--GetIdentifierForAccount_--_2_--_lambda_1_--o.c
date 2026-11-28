/*
 * XREFs of _Microsoft::Diagnostics::MsaUserTicketUserIdentity::GetIdentifierForAccount_::_2_::_lambda_1_::operator() @ 0x18017ED74
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::MsaUserTicketUserIdentity::GetIdentifierForAccount_::_2_::_lambda_1__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Authentication::Web::Core::WebTokenRequestResult___::_Do_call @ 0x18017ED50 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--MsaUserTicketUserIdentity--GetIdentifierForAcc.c)
 * Callees:
 *     ??R_lambda_1_@?1??GetTokenSilentlyAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@SA@AEBUWebTokenRequest@345678@AEBUWebAccount@Credentials@678@@Z@QEBA@AEBUIWebAuthenticationCoreManagerStatics@345678@@Z @ 0x18017EDEC (--R_lambda_1_@-1--GetTokenSilentlyAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Sec.c)
 *     ??$call@AEAV_lambda_1_@?1??GetTokenSilentlyAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@SA@AEBUWebTokenRequest@456789@AEBUWebAccount@Credentials@789@@Z@@?$factory_cache_entry@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@@impl@winrt@@QEAA?A_PAEAV_lambda_1_@?1??GetTokenSilentlyAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@2@SA@AEBUWebTokenRequest@6789Windows@2@AEBUWebAccount@Credentials@9Windows@2@@Z@@Z @ 0x1802A408C (--$call@AEAV_lambda_1_@-1--GetTokenSilentlyAsync@WebAuthenticationCoreManager@Core@Web@Authentic.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::MsaUserTicketUserIdentity::GetIdentifierForAccount_::_2_::_lambda_1_::operator()(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD v4[4]; // [rsp+28h] [rbp-20h] BYREF

  v4[0] = *a1;
  v4[1] = a1[1];
  _InterlockedIncrement64(&qword_180486B28);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics> )
  {
    `winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager::GetTokenSilentlyAsync'::`2'::_lambda_1_::operator()(
      v4,
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>);
    _InterlockedDecrement64(&qword_180486B28);
  }
  else
  {
    _InterlockedDecrement64(&qword_180486B28);
    ___call_AEAV_lambda_1___1__GetTokenSilentlyAsync_WebAuthenticationCoreManager_Core_Web_Authentication_Security_Windows_winrt__SA_AEBUWebTokenRequest_456789_AEBUWebAccount_Credentials_789__Z____factory_cache_entry_UWebAuthenticationCoreManager_Core_Web_Authentication_Security_Windows_winrt__UIWebAuthenticationCoreManagerStatics_234567__impl_winrt__QEAA_A_PAEAV_lambda_1___1__GetTokenSilentlyAsync_WebAuthenticationCoreManager_Core_Web_Authentication_Security_Windows_2_SA_AEBUWebTokenRequest_6789Windows_2_AEBUWebAccount_Credentials_9Windows_2__Z__Z(
      a1,
      a2,
      v4);
  }
  return a2;
}
