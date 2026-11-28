/*
 * XREFs of ?GetDefaultSignInAccountAsync@TokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winrt@@SA@XZ @ 0x180147734
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::WebAccountUserIdentity::GetDefaultAccount_::_3_::_lambda_1__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult___::_Do_call @ 0x180147710 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--WebAccountUserIdentity--GetDefaultAccount_--_3.c)
 * Callees:
 *     ?GetDefaultSignInAccountAsync@?$consume_Windows_Internal_Security_Authentication_Web_ITokenBrokerInternalStatics@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801477AC (-GetDefaultSignInAccountAsync@-$consume_Windows_Internal_Security_Authentication_Web_ITokenBroke.c)
 *     ??$call@P6A?AU?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@AEBUITokenBrokerInternalStatics@Web@Authentication@Security@Internal@34@@Z@?$factory_cache_entry@UTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winrt@@UITokenBrokerInternalStatics@234567@@impl@winrt@@QEAA?A_P$$QEAP6A?AU?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@2@AEBUITokenBrokerInternalStatics@Web@Authentication@Security@Internal@52@@Z@Z @ 0x180263750 (--$call@P6A-AU-$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Inter.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal::GetDefaultSignInAccountAsync(
        __int64 a1)
{
  __int64 (__fastcall *v3)(); // [rsp+48h] [rbp+10h] BYREF

  _InterlockedIncrement64(&qword_180473DA8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal,winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics> )
  {
    winrt::impl::consume_Windows_Internal_Security_Authentication_Web_ITokenBrokerInternalStatics<winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>::GetDefaultSignInAccountAsync(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal,winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>,
      a1);
    _InterlockedDecrement64(&qword_180473DA8);
  }
  else
  {
    _InterlockedDecrement64(&qword_180473DA8);
    v3 = `winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal::GetDefaultSignInAccountAsync'::`2'::_lambda_1_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal,winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>::call<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult> (*)(winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics const &)>(
      a1,
      a1,
      &v3);
  }
  return a1;
}
