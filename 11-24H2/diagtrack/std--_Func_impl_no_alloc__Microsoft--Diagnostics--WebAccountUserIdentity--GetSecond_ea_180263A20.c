/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::WebAccountUserIdentity::GetSecondaryAccount_::_3_::_lambda_1__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccount___::_Do_call @ 0x180263A20
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18012B034 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@SA@AEBUWebAccountProvider@Credentials@567@AEBUhstring@param@7@@Z @ 0x180135B60 (-FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@S.c)
 */

const struct winrt::Windows::Security::Credentials::WebAccountProvider *__fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::WebAccountUserIdentity::GetSecondaryAccount_::_3_::_lambda_1__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccount___::_Do_call(
        __int64 a1,
        const struct winrt::Windows::Security::Credentials::WebAccountProvider *a2)
{
  _BYTE v5[48]; // [rsp+28h] [rbp-30h] BYREF

  winrt::param::hstring::hstring((winrt::param::hstring *)v5, *(_QWORD *)(a1 + 16));
  winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager::FindAccountAsync(
    a2,
    (const struct winrt::param::hstring *)(*(_QWORD *)(a1 + 8) + 8LL),
    (__int64)v5);
  return a2;
}
