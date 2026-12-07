/*
 * XREFs of ??$call@P6A_NAEBUIIntegratedServicesGeographicRegionPoliciesStatics@Profile@System@WindowsUdk@winrt@@@Z@?$factory_cache_entry@UIntegratedServicesGeographicRegionPolicies@Profile@System@WindowsUdk@winrt@@UIIntegratedServicesGeographicRegionPoliciesStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A_NAEBUIIntegratedServicesGeographicRegionPoliciesStatics@Profile@System@WindowsUdk@2@@Z@Z
 * Callers:
 *     ??$call_factory_cast@P6A_NAEBUIIntegratedServicesGeographicRegionPoliciesStatics@Profile@System@WindowsUdk@winrt@@@ZUIntegratedServicesGeographicRegionPolicies@2345@U12345@V_lambda_d40a3c21b753ac56a0209c4a8237fefe_@@@impl@winrt@@YA?A_P$$QEAV_lambda_d40a3c21b753ac56a0209c4a8237fefe_@@@Z
 *     ??$call_factory_cast@P6A_NAEBUIIntegratedServicesGeographicRegionPoliciesStatics@Profile@System@WindowsUdk@winrt@@@ZUIntegratedServicesGeographicRegionPolicies@2345@U12345@V_lambda_eb21f5065b31fe54e3e22ffca6c3b9a9_@@@impl@winrt@@YA?A_P$$QEAV_lambda_eb21f5065b31fe54e3e22ffca6c3b9a9_@@@Z
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

// Hidden C++ exception states: #wind=2
char __fastcall winrt::impl::factory_cache_entry<winrt::WindowsUdk::System::Profile::IntegratedServicesGeographicRegionPolicies,winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics>::call<bool (*)(winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics const &)>(
        __int64 a1,
        __int64 (__fastcall **a2)(__int64 *))
{
  __int64 (__fastcall *v3)(__int64, __int64 *, __int64 *); // rax
  char v4; // bl
  __int64 v6; // [rsp+20h] [rbp-19h] BYREF
  _QWORD **v7; // [rsp+28h] [rbp-11h] BYREF
  __int64 v8; // [rsp+30h] [rbp-9h] BYREF
  __int64 v9[3]; // [rsp+38h] [rbp-1h] BYREF
  unsigned int v10; // [rsp+50h] [rbp+17h] BYREF
  __int128 v11; // [rsp+58h] [rbp+1Fh]
  __int64 v12[5]; // [rsp+68h] [rbp+2Fh] BYREF
  __int64 v13; // [rsp+A0h] [rbp+67h] BYREF
  signed int v14; // [rsp+B0h] [rbp+77h] BYREF
  _QWORD **v15; // [rsp+B8h] [rbp+7Fh] BYREF

  v13 = a1;
  v9[0] = (__int64)L"WindowsUdk.System.Profile.IntegratedServicesGeographicRegionPolicies";
  v9[1] = 68LL;
  winrt::param::hstring::hstring((__int64)v12, v9);
  v7 = 0LL;
  v10 = 0;
  v11 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v13,
    v12,
    (__int64)&winrt::impl::guid_v<winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics>,
    (__int64)&v7);
  winrt::check_hresult(&v14, v13, &v10);
  v15 = v7;
  if ( !v7 )
  {
    goto LABEL_9;
  }
  v6 = 0LL;
  v3 = (__int64 (__fastcall *)(__int64, __int64 *, __int64 *))**v7;
  if ( v3 == winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface )
  {
    winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface(
      (__int64)v7,
      &winrt::impl::guid_v<winrt::impl::IAgileObject>,
      &v6);
  }
  else
  {
    v3((__int64)v7, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v6);
  }
  v8 = v6;
  if ( v6 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v8);
    v9[2] = (__int64)&qword_180948328;
    _InterlockedIncrement64(&qword_180948328);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::System::Profile::IntegratedServicesGeographicRegionPolicies,winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics>,
            (signed __int64)v15,
            0LL) )
    {
      v15 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180948330);
    }
    v4 = (*a2)(&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::System::Profile::IntegratedServicesGeographicRegionPolicies,winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics>);
    _InterlockedDecrement64(&qword_180948328);
  }
  else
  {
LABEL_9:
    v4 = (*a2)((__int64 *)&v15);
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v15);
  return v4;
}
