/*
 * XREFs of ??0SharedD3DDevice@Internal@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x180210D10
 * Callers:
 *     ?Initialize@Wallpaper2@@AEAAXXZ @ 0x18003CEE8 (-Initialize@Wallpaper2@@AEAAXXZ.c)
 *     ??$?0AEAU_LUID@@@?$_Ref_count_obj2@VCompositionDevice@@@std@@QEAA@AEAU_LUID@@@Z @ 0x180210C70 (--$-0AEAU_LUID@@@-$_Ref_count_obj2@VCompositionDevice@@@std@@QEAA@AEAU_LUID@@@Z.c)
 * Callees:
 *     ??$ActivateInstance@USharedD3DDevice@Internal@Composition@UI@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUSharedD3DDevice@Internal@Composition@UI@23@XZ @ 0x1801E4994 (--$ActivateInstance@USharedD3DDevice@Internal@Composition@UI@Windows@winrt@@@IActivationFactory@.c)
 *     ??$call@P6A?AUSharedD3DDevice@Internal@Composition@UI@Windows@winrt@@AEBUIActivationFactory@Foundation@56@@Z@?$factory_cache_entry@USharedD3DDevice@Internal@Composition@UI@Windows@winrt@@UIActivationFactory@Foundation@56@@impl@winrt@@QEAA?A_P$$QEAP6A?AUSharedD3DDevice@Internal@Composition@UI@Windows@2@AEBUIActivationFactory@Foundation@72@@Z@Z @ 0x1804EC030 (--$call@P6A-AUSharedD3DDevice@Internal@Composition@UI@Windows@winrt@@AEBUIActivationFactory@Foun.c)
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
      this,
      this,
      &v3);
  }
  return this;
}
