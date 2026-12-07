/*
 * XREFs of ??0ValueSet@Collections@Foundation@Windows@winrt@@QEAA@XZ
 * Callers:
 *     ?DeserializeValueSet@RemoteSystemData@@YA?AUValueSet@Collections@Foundation@Windows@winrt@@PEBXI@Z
 *     ?GetWindowInformation@SwitcherCommandingBridge@@AEAA?AUValueSet@Collections@Foundation@Windows@winrt@@XZ
 *     ?HandleCloseWindow@SwitcherCommandingBridge@@AEAA?AUValueSet@Collections@Foundation@Windows@winrt@@AEBU?$IMapView@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@3456@@Z
 *     ?HandleSwitchToWindow@SwitcherCommandingBridge@@AEAA?AUValueSet@Collections@Foundation@Windows@winrt@@AEBU?$IMapView@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@3456@@Z
 *     ?ReportCompleted@GamingOverlayExperienceManager@@UEAAJIPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     UnderlayInstance::OnInitializingAsync$_ResumeCoro$1
 *     UnderlayInstance::OnShuttingDownAsync$_ResumeCoro$1
 * Callees:
 *     ??$ActivateInstance@UValueSet@Collections@Foundation@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUValueSet@Collections@123@XZ
 *     ??$call@P6A?AUValueSet@Collections@Foundation@Windows@winrt@@AEBUIActivationFactory@345@@Z@?$factory_cache_entry@UValueSet@Collections@Foundation@Windows@winrt@@UIActivationFactory@345@@impl@winrt@@QEAA?A_P$$QEAP6A?AUValueSet@Collections@Foundation@Windows@2@AEBUIActivationFactory@562@@Z@Z
 */

winrt::Windows::Foundation::Collections::ValueSet *__fastcall winrt::Windows::Foundation::Collections::ValueSet::ValueSet(
        winrt::Windows::Foundation::Collections::ValueSet *this)
{
  __int64 (__fastcall *v3)(const struct winrt::Windows::Foundation::IActivationFactory *); // [rsp+38h] [rbp+10h] BYREF

  _InterlockedIncrement64(&qword_180946D58);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::Collections::ValueSet,winrt::Windows::Foundation::IActivationFactory> )
  {
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Foundation::Collections::ValueSet>(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::Collections::ValueSet,winrt::Windows::Foundation::IActivationFactory>,
      this);
    _InterlockedDecrement64(&qword_180946D58);
  }
  else
  {
    _InterlockedDecrement64(&qword_180946D58);
    v3 = _lambda_f635e0c3324166f0c8ad227de6175e83_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::Foundation::Collections::ValueSet,winrt::Windows::Foundation::IActivationFactory>::call<winrt::Windows::Foundation::Collections::ValueSet (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
      (__int64)this,
      (__int64)this,
      (void (__fastcall **)(__int64, __int64 *))&v3);
  }
  return this;
}
