/*
 * XREFs of ??R_lambda_1_@?1??FindAccountProviderAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@SA@AEBUhstring@param@8@0@Z@QEBA@AEBUIWebAuthenticationCoreManagerStatics@345678@@Z @ 0x1800D023C
 * Callers:
 *     ??$call@AEAV_lambda_1_@?1??FindAccountProviderAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@SA@AEBUhstring@param@9@0@Z@@?$factory_cache_entry@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@@impl@winrt@@QEAA?A_PAEAV_lambda_1_@?1??FindAccountProviderAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@2@SA@AEBUhstring@param@2@0@Z@@Z @ 0x1800CFFD0 (--$call@AEAV_lambda_1_@-1--FindAccountProviderAsync@WebAuthenticationCoreManager@Core@Web@Authen.c)
 *     _Microsoft::Diagnostics::WebAccountUserIdentity::WebAccountUserIdentity_::_2_::_lambda_1_::operator() @ 0x1800D0144 (_Microsoft--Diagnostics--WebAccountUserIdentity--WebAccountUserIdentity_--_2_--_lambda_1_--opera.c)
 * Callees:
 *     ?FindAccountProviderAsync@?$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z @ 0x1800D0268 (-FindAccountProviderAsync@-$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationC.c)
 */

__int64 __fastcall `winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager::FindAccountProviderAsync'::`2'::_lambda_1_::operator()(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::FindAccountProviderAsync(
    a3,
    a2,
    *a1,
    a1[1]);
  return a2;
}
