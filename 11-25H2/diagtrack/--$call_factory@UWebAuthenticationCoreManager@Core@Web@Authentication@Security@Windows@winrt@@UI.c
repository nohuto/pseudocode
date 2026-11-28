/*
 * XREFs of ??$call_factory@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@V_lambda_1_@?1??FindAccountAsync@1234567@SA@AEBUWebAccountProvider@Credentials@567@AEBUhstring@param@7@@Z@@impl@winrt@@YA?A_P$$QEAV_lambda_1_@?1??FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@1@SA@AEBUWebAccountProvider@Credentials@891@AEBUhstring@param@1@@Z@@Z @ 0x180134F50
 * Callers:
 *     ?FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@SA@AEBUWebAccountProvider@Credentials@567@AEBUhstring@param@7@@Z @ 0x180134F20 (-FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@S.c)
 * Callees:
 *     ??R_lambda_1_@?1??FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@SA@AEBUWebAccountProvider@Credentials@678@AEBUhstring@param@8@@Z@QEBA@AEBUIWebAuthenticationCoreManagerStatics@345678@@Z @ 0x180134FBC (--R_lambda_1_@-1--FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security.c)
 *     ??$call@AEAV_lambda_1_@?1??FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@SA@AEBUWebAccountProvider@Credentials@789@AEBUhstring@param@9@@Z@@?$factory_cache_entry@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@@impl@winrt@@QEAA?A_PAEAV_lambda_1_@?1??FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@2@SA@AEBUWebAccountProvider@Credentials@9Windows@2@AEBUhstring@param@2@@Z@@Z @ 0x180261E38 (--$call@AEAV_lambda_1_@-1--FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ___call_factory_UWebAuthenticationCoreManager_Core_Web_Authentication_Security_Windows_winrt__UIWebAuthenticationCoreManagerStatics_234567_V_lambda_1___1__FindAccountAsync_1234567_SA_AEBUWebAccountProvider_Credentials_567_AEBUhstring_param_7__Z__impl_winrt__YA_A_P__QEAV_lambda_1___1__FindAccountAsync_WebAuthenticationCoreManager_Core_Web_Authentication_Security_Windows_1_SA_AEBUWebAccountProvider_Credentials_891_AEBUhstring_param_1__Z__Z(
        __int64 a1,
        __int64 a2)
{
  _InterlockedIncrement64(&qword_180471DF8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics> )
  {
    `winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager::FindAccountAsync'::`2'::_lambda_1_::operator()(
      a2,
      a1,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>);
    _InterlockedDecrement64(&qword_180471DF8);
  }
  else
  {
    _InterlockedDecrement64(&qword_180471DF8);
    ___call_AEAV_lambda_1___1__FindAccountAsync_WebAuthenticationCoreManager_Core_Web_Authentication_Security_Windows_winrt__SA_AEBUWebAccountProvider_Credentials_789_AEBUhstring_param_9__Z____factory_cache_entry_UWebAuthenticationCoreManager_Core_Web_Authentication_Security_Windows_winrt__UIWebAuthenticationCoreManagerStatics_234567__impl_winrt__QEAA_A_PAEAV_lambda_1___1__FindAccountAsync_WebAuthenticationCoreManager_Core_Web_Authentication_Security_Windows_2_SA_AEBUWebAccountProvider_Credentials_9Windows_2_AEBUhstring_param_2__Z__Z(
      &qword_180471DF8,
      a1,
      a2);
  }
  return a1;
}
