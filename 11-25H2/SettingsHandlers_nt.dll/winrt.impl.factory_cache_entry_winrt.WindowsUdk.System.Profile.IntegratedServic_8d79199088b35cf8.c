/*
 * XREFs of ??$call@AEAV_lambda_5efcee5c5a51be5c6fdfb0cba8d1a734_@@@?$factory_cache_entry@UIntegratedServicesGeographicRegionPolicies@Profile@System@WindowsUdk@winrt@@UIIntegratedServicesGeographicRegionPoliciesStatics14@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_5efcee5c5a51be5c6fdfb0cba8d1a734_@@@Z
 * Callers:
 *     ?LookupPolicyStateByGuid@IntegratedServicesGeographicRegionPolicies@Profile@System@WindowsUdk@winrt@@SA@AEBUguid@5@@Z
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 *     ??R_lambda_5efcee5c5a51be5c6fdfb0cba8d1a734_@@QEBA@AEBUIIntegratedServicesGeographicRegionPoliciesStatics14@Profile@System@WindowsUdk@winrt@@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

_QWORD *__fastcall winrt::impl::factory_cache_entry<winrt::WindowsUdk::System::Profile::IntegratedServicesGeographicRegionPolicies,winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics14>::call<_lambda_5efcee5c5a51be5c6fdfb0cba8d1a734_ &>(
        __int64 a1,
        _QWORD *a2,
        __int128 **a3)
{
  __int64 *v6; // [rsp+20h] [rbp-39h] BYREF
  signed int v7; // [rsp+28h] [rbp-31h] BYREF
  __int64 *v8; // [rsp+30h] [rbp-29h] BYREF
  _QWORD *v9; // [rsp+38h] [rbp-21h] BYREF
  signed int v10; // [rsp+44h] [rbp-15h] BYREF
  __int64 v11[3]; // [rsp+48h] [rbp-11h] BYREF
  unsigned int v12; // [rsp+60h] [rbp+7h] BYREF
  __int128 v13; // [rsp+68h] [rbp+Fh]
  __int64 v14[4]; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v15; // [rsp+98h] [rbp+3Fh] BYREF

  v9 = a2;
  v11[0] = (__int64)L"WindowsUdk.System.Profile.IntegratedServicesGeographicRegionPolicies";
  v11[1] = 68LL;
  winrt::param::hstring::hstring((__int64)v14, v11);
  v8 = 0LL;
  v12 = 0;
  v13 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v7,
    v14,
    (__int64)&winrt::impl::guid_v<winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics14>,
    (__int64)&v8);
  winrt::check_hresult(&v10, v7, &v12);
  v6 = v8;
  if ( v8
    && (v15 = 0LL,
        (*(void (__fastcall **)(__int64 *, __int64 *, __int64 *))*v8)(
          v8,
          &winrt::impl::guid_v<winrt::impl::IAgileObject>,
          &v15),
        (v9 = (_QWORD *)v15) != 0LL) )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v9);
    v11[2] = (__int64)&qword_18042CEF8;
    _InterlockedIncrement64(&qword_18042CEF8);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::System::Profile::IntegratedServicesGeographicRegionPolicies,winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics14>,
            (signed __int64)v8,
            0LL) )
    {
      v6 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_18042CF00);
    }
    _lambda_5efcee5c5a51be5c6fdfb0cba8d1a734_::operator()(
      a3,
      a2,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::System::Profile::IntegratedServicesGeographicRegionPolicies,winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics14>);
    _InterlockedDecrement64(&qword_18042CEF8);
  }
  else
  {
    _lambda_5efcee5c5a51be5c6fdfb0cba8d1a734_::operator()(a3, a2, &v6);
  }
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v6);
  return a2;
}
