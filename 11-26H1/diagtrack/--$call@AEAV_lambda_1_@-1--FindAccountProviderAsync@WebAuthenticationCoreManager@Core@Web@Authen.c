/*
 * XREFs of ??$call@AEAV_lambda_1_@?1??FindAccountProviderAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@SA@AEBUhstring@param@9@0@Z@@?$factory_cache_entry@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@@impl@winrt@@QEAA?A_PAEAV_lambda_1_@?1??FindAccountProviderAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@2@SA@AEBUhstring@param@2@0@Z@@Z @ 0x1800CFFD0
 * Callers:
 *     _Microsoft::Diagnostics::WebAccountUserIdentity::WebAccountUserIdentity_::_2_::_lambda_1_::operator() @ 0x1800D0144 (_Microsoft--Diagnostics--WebAccountUserIdentity--WebAccountUserIdentity_--_2_--_lambda_1_--opera.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800CE908 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x1800CEF9C (--1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 *     ??R_lambda_1_@?1??FindAccountProviderAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@SA@AEBUhstring@param@8@0@Z@QEBA@AEBUIWebAuthenticationCoreManagerStatics@345678@@Z @ 0x1800D023C (--R_lambda_1_@-1--FindAccountProviderAsync@WebAuthenticationCoreManager@Core@Web@Authentication@.c)
 *     ?FindAccountProviderAsync@?$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z @ 0x1800D0268 (-FindAccountProviderAsync@-$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationC.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x180229578 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ??$get_activation_factory@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@winrt@@YA?AUIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@0@AEBUhstring@param@0@@Z @ 0x1802A438C (--$get_activation_factory@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ___call_AEAV_lambda_1___1__FindAccountProviderAsync_WebAuthenticationCoreManager_Core_Web_Authentication_Security_Windows_winrt__SA_AEBUhstring_param_9_0_Z____factory_cache_entry_UWebAuthenticationCoreManager_Core_Web_Authentication_Security_Windows_winrt__UIWebAuthenticationCoreManagerStatics_234567__impl_winrt__QEAA_A_PAEAV_lambda_1___1__FindAccountProviderAsync_WebAuthenticationCoreManager_Core_Web_Authentication_Security_Windows_2_SA_AEBUhstring_param_2_0_Z__Z(
        void (__fastcall ***a1)(_QWORD, __int64 *, __int64 **),
        __int64 a2,
        _QWORD *a3)
{
  signed __int64 v5; // rbx
  __int64 *v6; // rax
  char v7; // si
  _DWORD *v9; // [rsp+28h] [rbp-28h] BYREF
  _DWORD v10[4]; // [rsp+30h] [rbp-20h] BYREF
  const wchar_t *v11; // [rsp+40h] [rbp-10h]
  void (__fastcall ***v12)(_QWORD, __int64 *, __int64 **); // [rsp+70h] [rbp+20h] BYREF
  __int64 *v13; // [rsp+88h] [rbp+38h] BYREF

  v12 = a1;
  v10[0] = 1;
  v10[1] = 69;
  v11 = L"Windows.Security.Authentication.Web.Core.WebAuthenticationCoreManager";
  v9 = v10;
  winrt::get_activation_factory<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>(
    &v12,
    &v9);
  v5 = (signed __int64)v12;
  v13 = 0LL;
  if ( v12 )
  {
    (**v12)(v12, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v13);
    v6 = v13;
    if ( v13 )
    {
      v7 = 1;
      goto LABEL_4;
    }
  }
  else
  {
    v6 = 0LL;
  }
  v7 = 0;
LABEL_4:
  if ( v6 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v13);
  if ( v7 )
  {
    v13 = &qword_180486B28;
    _InterlockedIncrement64(&qword_180486B28);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>,
            v5,
            0LL) )
    {
      v12 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180486B30);
    }
    `winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager::FindAccountProviderAsync'::`2'::_lambda_1_::operator()(
      a3,
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>);
    _InterlockedDecrement64(&qword_180486B28);
    winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v12);
  }
  else
  {
    winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::FindAccountProviderAsync(
      &v12,
      a2,
      *a3,
      a3[1]);
    if ( v5 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v12);
  }
  return a2;
}
