/*
 * XREFs of ??$call_factory_cast@P6A_NAEBUIPolarisConfigurationStatics2@Search@Storage@WindowsUdk@winrt@@@ZUPolarisConfiguration@2345@U12345@V_lambda_7339b2fdb9ea6d5cbcf41d71e0542edc_@@@impl@winrt@@YA?A_P$$QEAV_lambda_7339b2fdb9ea6d5cbcf41d71e0542edc_@@@Z
 * Callers:
 *     ?DeviceMayRequireDisclaimer@@YA_NXZ
 * Callees:
 *     ??$call@P6A_NAEBUIPolarisConfigurationStatics2@Search@Storage@WindowsUdk@winrt@@@Z@?$factory_cache_entry@UPolarisConfiguration@Search@Storage@WindowsUdk@winrt@@UIPolarisConfigurationStatics2@2345@@impl@winrt@@QEAA?A_P$$QEAP6A_NAEBUIPolarisConfigurationStatics2@Search@Storage@WindowsUdk@2@@Z@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
char winrt::impl::call_factory_cast<bool (*)(winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics2 const &),winrt::WindowsUdk::Storage::Search::PolarisConfiguration,winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics2,_lambda_7339b2fdb9ea6d5cbcf41d71e0542edc_>()
{
  signed int v0; // eax
  __int64 v1; // r8
  __int64 (__fastcall *v3[2])(__int64 *); // [rsp+20h] [rbp-48h] BYREF
  unsigned int v4; // [rsp+30h] [rbp-38h] BYREF
  __int128 v5; // [rsp+38h] [rbp-30h]
  _BYTE v6[8]; // [rsp+48h] [rbp-20h] BYREF

  v3[1] = (__int64 (__fastcall *)(__int64 *))&qword_180762DE8;
  _InterlockedIncrement64(&qword_180762DE8);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Storage::Search::PolarisConfiguration,winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics2> )
  {
    v6[0] = 0;
    v4 = 0;
    v5 = 0LL;
    v0 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Storage::Search::PolarisConfiguration,winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics2>
                                                     + 48LL))(
           winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Storage::Search::PolarisConfiguration,winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics2>,
           v6);
    if ( v0 < 0 )
    {
      winrt::throw_hresult(v0, &v4, v1);
    }
    _InterlockedDecrement64(&qword_180762DE8);
    return v6[0];
  }
  else
  {
    _InterlockedDecrement64(&qword_180762DE8);
    v3[0] = (__int64 (__fastcall *)(__int64 *))winrt::impl::consume_Windows_UI_Composition_Internal_ISharedD3DDevice<winrt::Windows::UI::Composition::Internal::ISharedD3DDevice>::IsValid;
    return winrt::impl::factory_cache_entry<winrt::WindowsUdk::Storage::Search::PolarisConfiguration,winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics2>::call<bool (*)(winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics2 const &)>(
             0LL,
             v3);
  }
}
