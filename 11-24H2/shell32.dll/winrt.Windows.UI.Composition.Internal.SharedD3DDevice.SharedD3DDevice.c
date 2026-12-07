/*
 * XREFs of ??0SharedD3DDevice@Internal@Composition@UI@Windows@winrt@@QEAA@XZ
 * Callers:
 *     ??$?0AEAU_LUID@@@?$_Ref_count_obj2@VCompositionDevice@@@std@@QEAA@AEAU_LUID@@@Z
 *     ?Initialize@Wallpaper2@@AEAAXXZ
 * Callees:
 *     ??$ActivateInstance@USharedD3DDevice@Internal@Composition@UI@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUSharedD3DDevice@Internal@Composition@UI@23@XZ
 *     ??$call@P6A?AUSharedD3DDevice@Internal@Composition@UI@Windows@winrt@@AEBUIActivationFactory@Foundation@56@@Z@?$factory_cache_entry@USharedD3DDevice@Internal@Composition@UI@Windows@winrt@@UIActivationFactory@Foundation@56@@impl@winrt@@QEAA?A_P$$QEAP6A?AUSharedD3DDevice@Internal@Composition@UI@Windows@2@AEBUIActivationFactory@Foundation@72@@Z@Z
 */

// Hidden C++ exception states: #wind=1
winrt::Windows::UI::Composition::Internal::SharedD3DDevice *__fastcall winrt::Windows::UI::Composition::Internal::SharedD3DDevice::SharedD3DDevice(
        winrt::Windows::UI::Composition::Internal::SharedD3DDevice *this)
{
  __int64 (__fastcall *v3)(const struct winrt::Windows::Foundation::IActivationFactory *); // [rsp+38h] [rbp+10h] BYREF

  _InterlockedIncrement64(&qword_180748E38);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::Internal::SharedD3DDevice,winrt::Windows::Foundation::IActivationFactory> )
  {
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::UI::Composition::Internal::SharedD3DDevice>(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::Internal::SharedD3DDevice,winrt::Windows::Foundation::IActivationFactory>,
      this);
    _InterlockedDecrement64(&qword_180748E38);
  }
  else
  {
    _InterlockedDecrement64(&qword_180748E38);
    v3 = _lambda_1e20260dcf9e07588e070ef53fbef96b_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Composition::Internal::SharedD3DDevice,winrt::Windows::Foundation::IActivationFactory>::call<winrt::Windows::UI::Composition::Internal::SharedD3DDevice (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
      (__int64)this,
      (__int64)this,
      (void (__fastcall **)(__int64, __int64 *))&v3);
  }
  return this;
}
