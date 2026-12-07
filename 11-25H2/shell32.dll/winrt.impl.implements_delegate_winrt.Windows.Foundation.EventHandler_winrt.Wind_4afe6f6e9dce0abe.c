/*
 * XREFs of ??1?$implements_delegate@U?$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_10d9f7bcf64fd41b6a5caabab2b5add0_@@@impl@winrt@@QEAA@XZ
 * Callers:
 *     ?Release@?$implements_delegate@U?$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_10d9f7bcf64fd41b6a5caabab2b5add0_@@@impl@winrt@@UEAAIXZ
 * Callees:
 *     ??1?$module_lock_updater@$00@impl@winrt@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 */

void __fastcall winrt::impl::implements_delegate<winrt::Windows::Foundation::EventHandler<winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs>,_lambda_10d9f7bcf64fd41b6a5caabab2b5add0_>::~implements_delegate<winrt::Windows::Foundation::EventHandler<winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs>,_lambda_10d9f7bcf64fd41b6a5caabab2b5add0_>(
        __int64 a1)
{
  winrt::impl::module_lock_updater<1>::~module_lock_updater<1>(a1 + 40);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 16));
}
