/*
 * XREFs of _Microsoft::Diagnostics::WebAccountUserIdentity::GetFlightingAccount_::_3_::_lambda_1_::operator() @ 0x180178954
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::WebAccountUserIdentity::GetFlightingAccount_::_3_::_lambda_1__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccount___::_Do_call @ 0x180178930 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--WebAccountUserIdentity--GetFlightingAccount_--.c)
 * Callees:
 *     ?FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@SA@AEBUWebAccountProvider@Credentials@567@AEBUhstring@param@7@@Z @ 0x1801789D8 (-FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@S.c)
 */

const struct winrt::Windows::Security::Credentials::WebAccountProvider *__fastcall Microsoft::Diagnostics::WebAccountUserIdentity::GetFlightingAccount_::_3_::_lambda_1_::operator()(
        _QWORD **a1,
        const struct winrt::Windows::Security::Credentials::WebAccountProvider *a2)
{
  __int64 v3; // r8
  __int64 v4; // r9

  v3 = -1LL;
  v4 = *a1[1];
  do
    ++v3;
  while ( *(_WORD *)(v4 + 2 * v3) );
  if ( (_DWORD)v3 && *(_WORD *)(v4 + 2LL * (unsigned int)v3) )
    abort();
  winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager::FindAccountAsync(
    a2,
    (const struct winrt::param::hstring *)(*a1 + 1));
  return a2;
}
