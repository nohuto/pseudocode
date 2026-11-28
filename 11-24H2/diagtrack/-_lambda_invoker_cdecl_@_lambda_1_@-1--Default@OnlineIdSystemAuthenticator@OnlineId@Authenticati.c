/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_1_@?1??Default@OnlineIdSystemAuthenticator@OnlineId@Authentication@Security@Windows@winrt@@SA@XZ@SA@AEBUIOnlineIdSystemAuthenticatorStatics@45678@@Z @ 0x1801F9940
 * Callers:
 *     <none>
 * Callees:
 *     ?Id@?$consume_Windows_Security_Credentials_IWebAccountProvider@UIWebAccountProvider@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180019C98 (-Id@-$consume_Windows_Security_Credentials_IWebAccountProvider@UIWebAccountProvider@Credentials@.c)
 */

_QWORD *__fastcall `winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticator::Default'::`2'::_lambda_1_::_lambda_invoker_cdecl_(
        _QWORD *a1,
        __int64 **a2)
{
  winrt::impl::consume_Windows_Security_Credentials_IWebAccountProvider<winrt::Windows::Security::Credentials::IWebAccountProvider>::Id(
    a2,
    a1);
  return a1;
}
