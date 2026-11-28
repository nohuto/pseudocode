/*
 * XREFs of std::invoke__Microsoft::Diagnostics::MsaUserTicketUserIdentity::GetIdentifierForAccount_::_2_::_lambda_1__&_ @ 0x1801436E8
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::MsaUserTicketUserIdentity::GetIdentifierForAccount_::_2_::_lambda_1__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Authentication::Web::Core::WebTokenRequestResult___::_Do_call @ 0x1801436C0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--MsaUserTicketUserIdentity--GetIdentifierForAcc.c)
 * Callees:
 *     ?GetTokenSilentlyAsync@?$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA@AEBUWebTokenRequest@Core@Web@Authentication@Security@Windows@3@AEBUWebAccount@Credentials@893@@Z @ 0x180143794 (-GetTokenSilentlyAsync@-$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCore.c)
 *     ??$call@AEAV_lambda_1_@?1??GetTokenSilentlyAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@SA@AEBUWebTokenRequest@456789@AEBUWebAccount@Credentials@789@@Z@@?$factory_cache_entry@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@@impl@winrt@@QEAA?A_PAEAV_lambda_1_@?1??GetTokenSilentlyAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@2@SA@AEBUWebTokenRequest@6789Windows@2@AEBUWebAccount@Credentials@9Windows@2@@Z@@Z @ 0x18026153C (--$call@AEAV_lambda_1_@-1--GetTokenSilentlyAsync@WebAuthenticationCoreManager@Core@Web@Authentic.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::invoke__Microsoft::Diagnostics::MsaUserTicketUserIdentity::GetIdentifierForAccount_::_2_::_lambda_1____(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // r9
  _QWORD v5[4]; // [rsp+28h] [rbp-20h] BYREF

  v3 = a2[1];
  v5[0] = *a2;
  v5[1] = v3;
  _InterlockedIncrement64(&qword_180471DF8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics> )
  {
    winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::GetTokenSilentlyAsync(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>,
      a1,
      v5[0]);
    _InterlockedDecrement64(&qword_180471DF8);
  }
  else
  {
    _InterlockedDecrement64(&qword_180471DF8);
    ___call_AEAV_lambda_1___1__GetTokenSilentlyAsync_WebAuthenticationCoreManager_Core_Web_Authentication_Security_Windows_winrt__SA_AEBUWebTokenRequest_456789_AEBUWebAccount_Credentials_789__Z____factory_cache_entry_UWebAuthenticationCoreManager_Core_Web_Authentication_Security_Windows_winrt__UIWebAuthenticationCoreManagerStatics_234567__impl_winrt__QEAA_A_PAEAV_lambda_1___1__GetTokenSilentlyAsync_WebAuthenticationCoreManager_Core_Web_Authentication_Security_Windows_2_SA_AEBUWebTokenRequest_6789Windows_2_AEBUWebAccount_Credentials_9Windows_2__Z__Z(
      a1,
      a1,
      v5);
  }
  return a1;
}
