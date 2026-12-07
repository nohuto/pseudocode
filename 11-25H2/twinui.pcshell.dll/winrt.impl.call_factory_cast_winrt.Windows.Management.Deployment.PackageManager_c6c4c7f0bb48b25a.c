/*
 * XREFs of ??$call_factory_cast@P6A?AUPackageManager@Deployment@Management@Windows@winrt@@AEBUIActivationFactory@Foundation@45@@ZU12345@U6745@V_lambda_6fd1ee5d6179fa7e6cafc7c7248cd72e_@@@impl@winrt@@YA?A_P$$QEAV_lambda_6fd1ee5d6179fa7e6cafc7c7248cd72e_@@@Z
 * Callers:
 *     ??0PackageManager@Deployment@Management@Windows@winrt@@QEAA@XZ
 * Callees:
 *     ??$ActivateInstance@UPackageManager@Deployment@Management@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUPackageManager@Deployment@Management@23@XZ
 *     ??$call@P6A?AUPackageManager@Deployment@Management@Windows@winrt@@AEBUIActivationFactory@Foundation@45@@Z@?$factory_cache_entry@UPackageManager@Deployment@Management@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QEAA?A_P$$QEAP6A?AUPackageManager@Deployment@Management@Windows@2@AEBUIActivationFactory@Foundation@62@@Z@Z
 */

// Hidden C++ exception states: #wind=1
__int64 (__fastcall ***__fastcall winrt::impl::call_factory_cast<winrt::Windows::Management::Deployment::PackageManager (*)(winrt::Windows::Foundation::IActivationFactory const &),winrt::Windows::Management::Deployment::PackageManager,winrt::Windows::Foundation::IActivationFactory,_lambda_6fd1ee5d6179fa7e6cafc7c7248cd72e_>(
        __int64 (__fastcall ***a1)(__int64 a1, __int64 *a2, __int64 *a3)))(__int64 a1, __int64 *a2, __int64 *a3)
{
  __int64 (__fastcall *v3)(const struct winrt::Windows::Foundation::IActivationFactory *); // [rsp+50h] [rbp+18h] BYREF

  _InterlockedIncrement64(&qword_18095D3A8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Management::Deployment::PackageManager,winrt::Windows::Foundation::IActivationFactory> )
  {
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Management::Deployment::PackageManager>(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Management::Deployment::PackageManager,winrt::Windows::Foundation::IActivationFactory>,
      a1);
    _InterlockedDecrement64(&qword_18095D3A8);
  }
  else
  {
    _InterlockedDecrement64(&qword_18095D3A8);
    v3 = _lambda_6fd1ee5d6179fa7e6cafc7c7248cd72e_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::Management::Deployment::PackageManager,winrt::Windows::Foundation::IActivationFactory>::call<winrt::Windows::Management::Deployment::PackageManager (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
      a1,
      (__int64)a1,
      (void (__fastcall **)(__int64, __int64 *))&v3);
  }
  return a1;
}
