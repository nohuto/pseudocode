/*
 * XREFs of _Microsoft::Diagnostics::WebAccountUserIdentity::GetFlightingAccount_::_3_::_lambda_1_::operator() @ 0x180135014
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::WebAccountUserIdentity::GetFlightingAccount_::_3_::_lambda_1__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccount___::_Do_call @ 0x180134FF0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--WebAccountUserIdentity--GetFlightingAccount_--.c)
 * Callees:
 *     ?FindAccountAsync@?$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA@AEBUWebAccountProvider@Credentials@Security@Windows@3@AEBUhstring@param@3@@Z @ 0x1801350F0 (-FindAccountAsync@-$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManag.c)
 *     ??$call@AEAV_lambda_1_@?1??FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@SA@AEBUWebAccountProvider@Credentials@789@AEBUhstring@param@9@@Z@@?$factory_cache_entry@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@@impl@winrt@@QEAA?A_PAEAV_lambda_1_@?1??FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@2@SA@AEBUWebAccountProvider@Credentials@9Windows@2@AEBUhstring@param@2@@Z@@Z @ 0x180261E38 (--$call@AEAV_lambda_1_@-1--FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::WebAccountUserIdentity::GetFlightingAccount_::_3_::_lambda_1_::operator()(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  _QWORD v6[2]; // [rsp+28h] [rbp-38h] BYREF
  _DWORD *v7; // [rsp+38h] [rbp-28h] BYREF
  _DWORD v8[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v9; // [rsp+50h] [rbp-10h]

  v3 = **(_QWORD **)(a1 + 8);
  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)(v3 + 2 * v4) );
  if ( (_DWORD)v4 )
  {
    if ( *(_WORD *)(v3 + 2LL * (unsigned int)v4) )
      abort();
    v8[0] = 1;
    v8[1] = v4;
    v9 = v3;
    v7 = v8;
  }
  else
  {
    v7 = 0LL;
  }
  v6[0] = *(_QWORD *)a1 + 8LL;
  v6[1] = &v7;
  _InterlockedIncrement64(&qword_180471DF8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics> )
  {
    winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::FindAccountAsync(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>,
      a2,
      v6[0],
      &v7);
    _InterlockedDecrement64(&qword_180471DF8);
  }
  else
  {
    _InterlockedDecrement64(&qword_180471DF8);
    ___call_AEAV_lambda_1___1__FindAccountAsync_WebAuthenticationCoreManager_Core_Web_Authentication_Security_Windows_winrt__SA_AEBUWebAccountProvider_Credentials_789_AEBUhstring_param_9__Z____factory_cache_entry_UWebAuthenticationCoreManager_Core_Web_Authentication_Security_Windows_winrt__UIWebAuthenticationCoreManagerStatics_234567__impl_winrt__QEAA_A_PAEAV_lambda_1___1__FindAccountAsync_WebAuthenticationCoreManager_Core_Web_Authentication_Security_Windows_2_SA_AEBUWebAccountProvider_Credentials_9Windows_2_AEBUhstring_param_2__Z__Z(
      a1,
      a2,
      v6);
  }
  return a2;
}
