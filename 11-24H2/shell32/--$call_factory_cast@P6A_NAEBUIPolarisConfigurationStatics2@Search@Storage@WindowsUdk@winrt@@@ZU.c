/*
 * XREFs of ??$call_factory_cast@P6A_NAEBUIPolarisConfigurationStatics2@Search@Storage@WindowsUdk@winrt@@@ZUPolarisConfiguration@2345@U12345@V_lambda_7339b2fdb9ea6d5cbcf41d71e0542edc_@@@impl@winrt@@YA?A_P$$QEAV_lambda_7339b2fdb9ea6d5cbcf41d71e0542edc_@@@Z @ 0x180203950
 * Callers:
 *     ?DeviceMayRequireDisclaimer@@YA_NXZ @ 0x180203914 (-DeviceMayRequireDisclaimer@@YA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x18029CB54 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     ??$call@P6A_NAEBUIPolarisConfigurationStatics2@Search@Storage@WindowsUdk@winrt@@@Z@?$factory_cache_entry@UPolarisConfiguration@Search@Storage@WindowsUdk@winrt@@UIPolarisConfigurationStatics2@2345@@impl@winrt@@QEAA?A_P$$QEAP6A_NAEBUIPolarisConfigurationStatics2@Search@Storage@WindowsUdk@2@@Z@Z @ 0x1803736D4 (--$call@P6A_NAEBUIPolarisConfigurationStatics2@Search@Storage@WindowsUdk@winrt@@@Z@-$factory_cac.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char winrt::impl::call_factory_cast<bool (*)(winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics2 const &),winrt::WindowsUdk::Storage::Search::PolarisConfiguration,winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics2,_lambda_7339b2fdb9ea6d5cbcf41d71e0542edc_>()
{
  int v0; // eax
  _QWORD v2[2]; // [rsp+20h] [rbp-48h] BYREF
  int v3; // [rsp+30h] [rbp-38h] BYREF
  __int128 v4; // [rsp+38h] [rbp-30h]
  _BYTE v5[8]; // [rsp+48h] [rbp-20h] BYREF

  v2[1] = &qword_1807479B8;
  _InterlockedIncrement64(&qword_1807479B8);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Storage::Search::PolarisConfiguration,winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics2> )
  {
    v5[0] = 0;
    v3 = 0;
    v4 = 0LL;
    v0 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Storage::Search::PolarisConfiguration,winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics2>
                                                     + 48LL))(
           winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Storage::Search::PolarisConfiguration,winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics2>,
           v5);
    if ( v0 < 0 )
      winrt::throw_hresult((unsigned int)v0, &v3);
    _InterlockedDecrement64(&qword_1807479B8);
    return v5[0];
  }
  else
  {
    _InterlockedDecrement64(&qword_1807479B8);
    v2[0] = winrt::impl::consume_Windows_UI_Composition_Internal_ISharedD3DDevice<winrt::Windows::UI::Composition::Internal::ISharedD3DDevice>::IsValid;
    return winrt::impl::factory_cache_entry<winrt::WindowsUdk::Storage::Search::PolarisConfiguration,winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics2>::call<bool (*)(winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics2 const &)>(
             0LL,
             v2);
  }
}
