/*
 * XREFs of ??$call_factory_cast@P6A?AW4PolarisStatus@Search@Storage@WindowsUdk@winrt@@AEBUIPolarisConfigurationStatics@2345@@ZUPolarisConfiguration@2345@U62345@V_lambda_1ad2a55ed438d8ada51841d07c3ba71d_@@@impl@winrt@@YA?A_P$$QEAV_lambda_1ad2a55ed438d8ada51841d07c3ba71d_@@@Z @ 0x1802D8BC0
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x1801E6378 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?DeviceMayRequireDisclaimer@@YA_NXZ @ 0x180202534 (-DeviceMayRequireDisclaimer@@YA_NXZ.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1802007BC (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$call@P6A?AW4PolarisStatus@Search@Storage@WindowsUdk@winrt@@AEBUIPolarisConfigurationStatics@2345@@Z@?$factory_cache_entry@UPolarisConfiguration@Search@Storage@WindowsUdk@winrt@@UIPolarisConfigurationStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A?AW4PolarisStatus@Search@Storage@WindowsUdk@2@AEBUIPolarisConfigurationStatics@4562@@Z@Z @ 0x1802D8A6C (--$call@P6A-AW4PolarisStatus@Search@Storage@WindowsUdk@winrt@@AEBUIPolarisConfigurationStatics@2.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 winrt::impl::call_factory_cast<enum winrt::WindowsUdk::Storage::Search::PolarisStatus (*)(winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics const &),winrt::WindowsUdk::Storage::Search::PolarisConfiguration,winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics,_lambda_1ad2a55ed438d8ada51841d07c3ba71d_>()
{
  int v0; // eax
  __int64 (__fastcall *v2[3])(__int64 *); // [rsp+20h] [rbp-48h] BYREF
  int v3; // [rsp+38h] [rbp-30h] BYREF
  __int128 v4; // [rsp+40h] [rbp-28h]
  unsigned int v5; // [rsp+50h] [rbp-18h] BYREF

  v2[2] = (__int64 (__fastcall *)(__int64 *))&qword_180762E08;
  _InterlockedIncrement64(&qword_180762E08);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Storage::Search::PolarisConfiguration,winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics> )
  {
    v5 = 0;
    v3 = 0;
    v4 = 0LL;
    v0 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Storage::Search::PolarisConfiguration,winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics>
                                                            + 48LL))(
           winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Storage::Search::PolarisConfiguration,winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics>,
           &v5);
    winrt::check_hresult((int *)v2, v0, (__int64)&v3);
    _InterlockedDecrement64(&qword_180762E08);
    return v5;
  }
  else
  {
    _InterlockedDecrement64(&qword_180762E08);
    v2[0] = winrt::impl::consume_Windows_UI_Composition_IVisualCollection<winrt::Windows::UI::Composition::IVisualCollection>::Count;
    return winrt::impl::factory_cache_entry<winrt::WindowsUdk::Storage::Search::PolarisConfiguration,winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics>::call<enum winrt::WindowsUdk::Storage::Search::PolarisStatus (*)(winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics const &)>(
             0LL,
             v2);
  }
}
