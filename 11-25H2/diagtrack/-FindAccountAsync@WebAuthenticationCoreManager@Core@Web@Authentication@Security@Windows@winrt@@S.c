/*
 * XREFs of ?FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@SA@AEBUWebAccountProvider@Credentials@567@AEBUhstring@param@7@@Z @ 0x180134F20
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::WebAccountUserIdentity::GetSecondaryAccount_::_3_::_lambda_1__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccount___::_Do_call @ 0x180262220 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--WebAccountUserIdentity--GetSecond_ea_180262220.c)
 * Callees:
 *     ??$call_factory@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@V_lambda_1_@?1??FindAccountAsync@1234567@SA@AEBUWebAccountProvider@Credentials@567@AEBUhstring@param@7@@Z@@impl@winrt@@YA?A_P$$QEAV_lambda_1_@?1??FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@1@SA@AEBUWebAccountProvider@Credentials@891@AEBUhstring@param@1@@Z@@Z @ 0x180134F50 (--$call_factory@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UI.c)
 */

const struct winrt::Windows::Security::Credentials::WebAccountProvider *__fastcall winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager::FindAccountAsync(
        const struct winrt::Windows::Security::Credentials::WebAccountProvider *a1,
        const struct winrt::param::hstring *a2,
        __int64 a3)
{
  _QWORD v5[4]; // [rsp+28h] [rbp-20h] BYREF

  v5[0] = a2;
  v5[1] = a3;
  ___call_factory_UWebAuthenticationCoreManager_Core_Web_Authentication_Security_Windows_winrt__UIWebAuthenticationCoreManagerStatics_234567_V_lambda_1___1__FindAccountAsync_1234567_SA_AEBUWebAccountProvider_Credentials_567_AEBUhstring_param_7__Z__impl_winrt__YA_A_P__QEAV_lambda_1___1__FindAccountAsync_WebAuthenticationCoreManager_Core_Web_Authentication_Security_Windows_1_SA_AEBUWebAccountProvider_Credentials_891_AEBUhstring_param_1__Z__Z(
    a1,
    v5);
  return a1;
}
