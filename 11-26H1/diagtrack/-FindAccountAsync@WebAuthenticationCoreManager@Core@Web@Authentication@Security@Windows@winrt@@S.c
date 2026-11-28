/*
 * XREFs of ?FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@SA@AEBUWebAccountProvider@Credentials@567@AEBUhstring@param@7@@Z @ 0x1801789D8
 * Callers:
 *     _Microsoft::Diagnostics::WebAccountUserIdentity::GetFlightingAccount_::_3_::_lambda_1_::operator() @ 0x180178954 (_Microsoft--Diagnostics--WebAccountUserIdentity--GetFlightingAccount_--_3_--_lambda_1_--operator.c)
 *     _Microsoft::Diagnostics::WebAccountUserIdentity::GetSecondaryAccount_::_3_::_lambda_1_::operator() @ 0x1801E6080 (_Microsoft--Diagnostics--WebAccountUserIdentity--GetSecondaryAccount_--_3_--_lambda_1_--operator.c)
 * Callees:
 *     ??R_lambda_1_@?1??FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@SA@AEBUWebAccountProvider@Credentials@678@AEBUhstring@param@8@@Z@QEBA@AEBUIWebAuthenticationCoreManagerStatics@345678@@Z @ 0x180178A50 (--R_lambda_1_@-1--FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security.c)
 *     ??$call@AEAV_lambda_1_@?1??FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@SA@AEBUWebAccountProvider@Credentials@789@AEBUhstring@param@9@@Z@@?$factory_cache_entry@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@@impl@winrt@@QEAA?A_PAEAV_lambda_1_@?1??FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@2@SA@AEBUWebAccountProvider@Credentials@9Windows@2@AEBUhstring@param@2@@Z@@Z @ 0x1802A4978 (--$call@AEAV_lambda_1_@-1--FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication.c)
 */

// Hidden C++ exception states: #wind=1
const struct winrt::Windows::Security::Credentials::WebAccountProvider *__fastcall winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager::FindAccountAsync(
        const struct winrt::Windows::Security::Credentials::WebAccountProvider *a1,
        const struct winrt::param::hstring *a2,
        __int64 a3)
{
  _QWORD v5[4]; // [rsp+28h] [rbp-20h] BYREF

  v5[0] = a2;
  v5[1] = a3;
  _InterlockedIncrement64(&qword_180486B28);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics> )
  {
    `winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager::FindAccountAsync'::`2'::_lambda_1_::operator()(
      v5,
      a1,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>);
    _InterlockedDecrement64(&qword_180486B28);
  }
  else
  {
    _InterlockedDecrement64(&qword_180486B28);
    ___call_AEAV_lambda_1___1__FindAccountAsync_WebAuthenticationCoreManager_Core_Web_Authentication_Security_Windows_winrt__SA_AEBUWebAccountProvider_Credentials_789_AEBUhstring_param_9__Z____factory_cache_entry_UWebAuthenticationCoreManager_Core_Web_Authentication_Security_Windows_winrt__UIWebAuthenticationCoreManagerStatics_234567__impl_winrt__QEAA_A_PAEAV_lambda_1___1__FindAccountAsync_WebAuthenticationCoreManager_Core_Web_Authentication_Security_Windows_2_SA_AEBUWebAccountProvider_Credentials_9Windows_2_AEBUhstring_param_2__Z__Z(
      a1,
      a1,
      v5);
  }
  return a1;
}
