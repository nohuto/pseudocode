/*
 * XREFs of _Microsoft::Diagnostics::WebAccountUserIdentity::WebAccountUserIdentity_::_2_::_lambda_1_::operator() @ 0x18001C4F4
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::WebAccountUserIdentity::WebAccountUserIdentity_::_2_::_lambda_1__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccountProvider___::_Do_call @ 0x18001C4D0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--WebAccountUserIdentity--WebAccountUserIdentity.c)
 * Callees:
 *     ??$call@AEAV_lambda_1_@?1??FindAccountProviderAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@SA@AEBUhstring@param@9@0@Z@@?$factory_cache_entry@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@@impl@winrt@@QEAA?A_PAEAV_lambda_1_@?1??FindAccountProviderAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@2@SA@AEBUhstring@param@2@0@Z@@Z @ 0x18001C3A0 (--$call@AEAV_lambda_1_@-1--FindAccountProviderAsync@WebAuthenticationCoreManager@Core@Web@Authen.c)
 *     ?FindAccountProviderAsync@?$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z @ 0x18001C620 (-FindAccountProviderAsync@-$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::WebAccountUserIdentity::WebAccountUserIdentity_::_2_::_lambda_1_::operator()(
        __int64 **a1,
        __int64 a2)
{
  __int64 *v3; // rax
  void (__fastcall ***v4)(_QWORD, __int64 *, __int64 *); // rcx
  __int64 v5; // rdx
  _QWORD v7[2]; // [rsp+28h] [rbp-58h] BYREF
  _DWORD *v8; // [rsp+38h] [rbp-48h] BYREF
  _DWORD v9[4]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v10; // [rsp+50h] [rbp-30h]
  _DWORD *v11; // [rsp+58h] [rbp-28h] BYREF
  _DWORD v12[4]; // [rsp+60h] [rbp-20h] BYREF
  const wchar_t *v13; // [rsp+70h] [rbp-10h]

  v3 = *a1;
  v4 = (void (__fastcall ***)(_QWORD, __int64 *, __int64 *))(*a1)[1];
  v5 = *v3;
  if ( (_DWORD)v4 )
  {
    if ( *(_WORD *)(v5 + 2LL * (unsigned int)v4) )
      abort();
    v9[0] = 1;
    v9[1] = (_DWORD)v4;
    v10 = v5;
    v8 = v9;
  }
  else
  {
    v8 = 0LL;
  }
  v12[0] = 1;
  v12[1] = 27;
  v13 = L"https://login.microsoft.com";
  v11 = v12;
  v7[0] = &v11;
  v7[1] = &v8;
  _InterlockedIncrement64(&qword_180471DF8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics> )
  {
    winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::FindAccountProviderAsync(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>,
      a2,
      &v11,
      &v8);
    _InterlockedDecrement64(&qword_180471DF8);
  }
  else
  {
    _InterlockedDecrement64(&qword_180471DF8);
    ___call_AEAV_lambda_1___1__FindAccountProviderAsync_WebAuthenticationCoreManager_Core_Web_Authentication_Security_Windows_winrt__SA_AEBUhstring_param_9_0_Z____factory_cache_entry_UWebAuthenticationCoreManager_Core_Web_Authentication_Security_Windows_winrt__UIWebAuthenticationCoreManagerStatics_234567__impl_winrt__QEAA_A_PAEAV_lambda_1___1__FindAccountProviderAsync_WebAuthenticationCoreManager_Core_Web_Authentication_Security_Windows_2_SA_AEBUhstring_param_2_0_Z__Z(
      v4,
      a2,
      v7);
  }
  return a2;
}
