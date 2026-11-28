/*
 * XREFs of ??$call_factory_cast@P6A?AU?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@AEBUITokenBrokerInternalStatics@Web@Authentication@Security@Internal@34@@ZUTokenBrokerInternal@678934@U5678934@V_lambda_1_@?1??GetDefaultSignInAccountAsync@TokenBrokerInternal@678934@SA@XZ@@impl@winrt@@YA?A_P$$QEAV_lambda_1_@?1??GetDefaultSignInAccountAsync@TokenBrokerInternal@Web@Authentication@Security@Internal@Windows@1@SA@XZ@@Z @ 0x18017F314
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::WebAccountUserIdentity::GetDefaultAccount_::_3_::_lambda_1__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult___::_Do_call @ 0x18017F2F0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--WebAccountUserIdentity--GetDefaultAccount_--_3.c)
 * Callees:
 *     ?GetDefaultSignInAccountAsync@?$consume_Windows_Internal_Security_Authentication_Web_ITokenBrokerInternalStatics@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18017F38C (-GetDefaultSignInAccountAsync@-$consume_Windows_Internal_Security_Authentication_Web_ITokenBroke.c)
 *     ??$call@P6A?AU?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@AEBUITokenBrokerInternalStatics@Web@Authentication@Security@Internal@34@@Z@?$factory_cache_entry@UTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winrt@@UITokenBrokerInternalStatics@234567@@impl@winrt@@QEAA?A_P$$QEAP6A?AU?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@2@AEBUITokenBrokerInternalStatics@Web@Authentication@Security@Internal@52@@Z@Z @ 0x1801E3B14 (--$call@P6A-AU-$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Inter.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ___call_factory_cast_P6A_AU__IAsyncOperation_UGetDefaultSignInAccountResult_Web_Authentication_Security_Internal_Windows_winrt___Foundation_Windows_winrt__AEBUITokenBrokerInternalStatics_Web_Authentication_Security_Internal_34__ZUTokenBrokerInternal_678934_U5678934_V_lambda_1___1__GetDefaultSignInAccountAsync_TokenBrokerInternal_678934_SA_XZ__impl_winrt__YA_A_P__QEAV_lambda_1___1__GetDefaultSignInAccountAsync_TokenBrokerInternal_Web_Authentication_Security_Internal_Windows_1_SA_XZ__Z(
        __int64 a1)
{
  __int64 *v3; // [rsp+48h] [rbp+10h] BYREF

  v3 = &qword_180486AC8;
  _InterlockedIncrement64(&qword_180486AC8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal,winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics> )
  {
    winrt::impl::consume_Windows_Internal_Security_Authentication_Web_ITokenBrokerInternalStatics<winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>::GetDefaultSignInAccountAsync(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal,winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>,
      a1);
    _InterlockedDecrement64(&qword_180486AC8);
  }
  else
  {
    _InterlockedDecrement64(&qword_180486AC8);
    v3 = (__int64 *)`winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal::GetDefaultSignInAccountAsync'::`2'::_lambda_1_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal,winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>::call<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult> (*)(winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics const &)>(
      a1,
      a1,
      &v3);
  }
  return a1;
}
