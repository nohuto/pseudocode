/*
 * XREFs of ?LookupPolicyStateByGuid@IntegratedServicesGeographicRegionPolicies@Profile@System@WindowsUdk@winrt@@SA@AEBUguid@5@@Z @ 0x180166348
 * Callers:
 *     ?IsInDMARegion@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAA_NXZ @ 0x1801652C0 (-IsInDMARegion@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAA_NXZ.c)
 *     ?LockScreenWidgetsMissingDependencies@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x1801660BC (-LockScreenWidgetsMissingDependencies@LockScreenWidgetsSingleton@Personalization@SystemSettings@.c)
 * Callees:
 *     ??$call@AEAV_lambda_5efcee5c5a51be5c6fdfb0cba8d1a734_@@@?$factory_cache_entry@UIntegratedServicesGeographicRegionPolicies@Profile@System@WindowsUdk@winrt@@UIIntegratedServicesGeographicRegionPoliciesStatics14@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_5efcee5c5a51be5c6fdfb0cba8d1a734_@@@Z @ 0x18014D2EC (--$call@AEAV_lambda_5efcee5c5a51be5c6fdfb0cba8d1a734_@@@-$factory_cache_entry@UIntegratedService.c)
 *     ??R_lambda_5efcee5c5a51be5c6fdfb0cba8d1a734_@@QEBA@AEBUIIntegratedServicesGeographicRegionPoliciesStatics14@Profile@System@WindowsUdk@winrt@@@Z @ 0x18015710C (--R_lambda_5efcee5c5a51be5c6fdfb0cba8d1a734_@@QEBA@AEBUIIntegratedServicesGeographicRegionPolici.c)
 */

const struct winrt::guid *__fastcall winrt::WindowsUdk::System::Profile::IntegratedServicesGeographicRegionPolicies::LookupPolicyStateByGuid(
        const struct winrt::guid *a1,
        __int128 *a2)
{
  __int128 *v4; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v5; // [rsp+48h] [rbp+10h]

  v4 = a2;
  v5 = &qword_1803A13A8;
  _InterlockedIncrement64(&qword_1803A13A8);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::System::Profile::IntegratedServicesGeographicRegionPolicies,winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics14> )
  {
    _lambda_5efcee5c5a51be5c6fdfb0cba8d1a734_::operator()(
      &v4,
      a1,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::System::Profile::IntegratedServicesGeographicRegionPolicies,winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics14>);
    _InterlockedDecrement64(&qword_1803A13A8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1803A13A8);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::System::Profile::IntegratedServicesGeographicRegionPolicies,winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics14>::call<_lambda_5efcee5c5a51be5c6fdfb0cba8d1a734_ &>(
      (__int64)a1,
      (__int64)a1,
      (__int64)&v4);
  }
  return a1;
}
