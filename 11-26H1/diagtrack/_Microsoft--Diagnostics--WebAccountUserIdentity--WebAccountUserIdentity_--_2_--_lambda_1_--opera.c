/*
 * XREFs of _Microsoft::Diagnostics::WebAccountUserIdentity::WebAccountUserIdentity_::_2_::_lambda_1_::operator() @ 0x1800D0144
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::WebAccountUserIdentity::WebAccountUserIdentity_::_2_::_lambda_1__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccountProvider___::_Do_call @ 0x1800D0120 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--WebAccountUserIdentity--WebAccountUserIdentity.c)
 * Callees:
 *     ??$call@AEAV_lambda_1_@?1??FindAccountProviderAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@SA@AEBUhstring@param@9@0@Z@@?$factory_cache_entry@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@@impl@winrt@@QEAA?A_PAEAV_lambda_1_@?1??FindAccountProviderAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@2@SA@AEBUhstring@param@2@0@Z@@Z @ 0x1800CFFD0 (--$call@AEAV_lambda_1_@-1--FindAccountProviderAsync@WebAuthenticationCoreManager@Core@Web@Authen.c)
 *     ??R_lambda_1_@?1??FindAccountProviderAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@SA@AEBUhstring@param@8@0@Z@QEBA@AEBUIWebAuthenticationCoreManagerStatics@345678@@Z @ 0x1800D023C (--R_lambda_1_@-1--FindAccountProviderAsync@WebAuthenticationCoreManager@Core@Web@Authentication@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::WebAccountUserIdentity::WebAccountUserIdentity_::_2_::_lambda_1_::operator()(
        __int64 **a1,
        __int64 a2)
{
  __int64 v3; // rdx
  unsigned __int64 v4; // rcx
  _QWORD v6[2]; // [rsp+28h] [rbp-58h] BYREF
  _DWORD *v7; // [rsp+38h] [rbp-48h] BYREF
  _DWORD v8[4]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v9; // [rsp+50h] [rbp-30h]
  _DWORD *v10; // [rsp+58h] [rbp-28h] BYREF
  _DWORD v11[4]; // [rsp+60h] [rbp-20h] BYREF
  const wchar_t *v12; // [rsp+70h] [rbp-10h]

  v3 = **a1;
  v4 = *((unsigned int *)*a1 + 2);
  if ( (_DWORD)v4 )
  {
    if ( *(_WORD *)(v3 + 2 * v4) )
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
  v11[0] = 1;
  v11[1] = 27;
  v12 = L"https://login.microsoft.com";
  v10 = v11;
  v6[0] = &v10;
  v6[1] = &v7;
  _InterlockedIncrement64(&qword_180486B28);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics> )
  {
    `winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager::FindAccountProviderAsync'::`2'::_lambda_1_::operator()(
      v6,
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>);
    _InterlockedDecrement64(&qword_180486B28);
  }
  else
  {
    _InterlockedDecrement64(&qword_180486B28);
    ___call_AEAV_lambda_1___1__FindAccountProviderAsync_WebAuthenticationCoreManager_Core_Web_Authentication_Security_Windows_winrt__SA_AEBUhstring_param_9_0_Z____factory_cache_entry_UWebAuthenticationCoreManager_Core_Web_Authentication_Security_Windows_winrt__UIWebAuthenticationCoreManagerStatics_234567__impl_winrt__QEAA_A_PAEAV_lambda_1___1__FindAccountProviderAsync_WebAuthenticationCoreManager_Core_Web_Authentication_Security_Windows_2_SA_AEBUhstring_param_2_0_Z__Z(
      (void (__fastcall ***)(_QWORD, __int64 *, __int64 **))v4,
      a2,
      v6);
  }
  return a2;
}
