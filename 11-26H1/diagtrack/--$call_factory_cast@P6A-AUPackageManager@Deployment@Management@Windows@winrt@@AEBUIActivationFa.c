/*
 * XREFs of ??$call_factory_cast@P6A?AUPackageManager@Deployment@Management@Windows@winrt@@AEBUIActivationFactory@Foundation@45@@ZU12345@U6745@V_lambda_69__@?0???012345@QEAA@XZ@@impl@winrt@@YA?A_P$$QEAV_lambda_69__@?0???0PackageManager@Deployment@Management@Windows@1@QEAA@XZ@@Z @ 0x180354154
 * Callers:
 *     ?Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180354430 (-Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ??$ActivateInstance@UPackageManager@Deployment@Management@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUPackageManager@Deployment@Management@23@XZ @ 0x180353F68 (--$ActivateInstance@UPackageManager@Deployment@Management@Windows@winrt@@@IActivationFactory@Fou.c)
 *     ??$call@P6A?AUPackageManager@Deployment@Management@Windows@winrt@@AEBUIActivationFactory@Foundation@45@@Z@?$factory_cache_entry@UPackageManager@Deployment@Management@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QEAA?A_P$$QEAP6A?AUPackageManager@Deployment@Management@Windows@2@AEBUIActivationFactory@Foundation@62@@Z@Z @ 0x180354028 (--$call@P6A-AUPackageManager@Deployment@Management@Windows@winrt@@AEBUIActivationFactory@Foundat.c)
 */

// Hidden C++ exception states: #wind=1
struct IUnknown *__fastcall ___call_factory_cast_P6A_AUPackageManager_Deployment_Management_Windows_winrt__AEBUIActivationFactory_Foundation_45__ZU12345_U6745_V_lambda_69____0___012345_QEAA_XZ__impl_winrt__YA_A_P__QEAV_lambda_69____0___0PackageManager_Deployment_Management_Windows_1_QEAA_XZ__Z(
        struct IUnknown *a1)
{
  __int64 (__fastcall *v3)(__int64, __int64); // [rsp+48h] [rbp+10h] BYREF

  v3 = (__int64 (__fastcall *)(__int64, __int64))&qword_180486BE8;
  _InterlockedIncrement64(&qword_180486BE8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Management::Deployment::PackageManager,winrt::Windows::Foundation::IActivationFactory> )
  {
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Management::Deployment::PackageManager>(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Management::Deployment::PackageManager,winrt::Windows::Foundation::IActivationFactory>,
      a1);
    _InterlockedDecrement64(&qword_180486BE8);
  }
  else
  {
    _InterlockedDecrement64(&qword_180486BE8);
    v3 = `winrt::Windows::Management::Deployment::PackageManager::PackageManager'::`1'::_lambda_69__::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::Management::Deployment::PackageManager,winrt::Windows::Foundation::IActivationFactory>::call<winrt::Windows::Management::Deployment::PackageManager (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
      a1,
      (__int64)a1,
      (void (__fastcall **)(__int64, __int64 *))&v3);
  }
  return a1;
}
