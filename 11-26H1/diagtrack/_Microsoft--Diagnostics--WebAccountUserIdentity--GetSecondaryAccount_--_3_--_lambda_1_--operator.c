/*
 * XREFs of _Microsoft::Diagnostics::WebAccountUserIdentity::GetSecondaryAccount_::_3_::_lambda_1_::operator() @ 0x1801E6080
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::WebAccountUserIdentity::GetSecondaryAccount_::_3_::_lambda_1__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccount___::_Do_call @ 0x1801A2E40 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--WebAccountUserIdentity--GetSecondaryAccount_--.c)
 * Callees:
 *     ?FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@SA@AEBUWebAccountProvider@Credentials@567@AEBUhstring@param@7@@Z @ 0x1801789D8 (-FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@S.c)
 */

const struct winrt::Windows::Security::Credentials::WebAccountProvider *__fastcall Microsoft::Diagnostics::WebAccountUserIdentity::GetSecondaryAccount_::_3_::_lambda_1_::operator()(
        _QWORD *a1,
        const struct winrt::Windows::Security::Credentials::WebAccountProvider *a2)
{
  __int64 *v2; // rax
  __int64 v4; // r8
  __int64 v5; // rdx
  _DWORD *v7; // [rsp+28h] [rbp-30h] BYREF
  _DWORD v8[4]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+40h] [rbp-18h]

  v2 = (__int64 *)a1[1];
  v4 = *((unsigned int *)v2 + 2);
  v5 = *v2;
  if ( (_DWORD)v4 )
  {
    if ( *(_WORD *)(v5 + 2 * v4) )
      abort();
    v8[0] = 1;
    v7 = v8;
    v8[1] = v4;
    v9 = v5;
  }
  else
  {
    v7 = 0LL;
  }
  winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager::FindAccountAsync(
    a2,
    (const struct winrt::param::hstring *)(*a1 + 8LL),
    (__int64)&v7);
  return a2;
}
