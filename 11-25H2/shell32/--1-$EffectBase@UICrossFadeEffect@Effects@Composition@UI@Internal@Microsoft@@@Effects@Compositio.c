/*
 * XREFs of ??1?$EffectBase@UICrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@@Effects@Composition@UI@Internal@Microsoft@@UEAA@XZ @ 0x1801B9998
 * Callers:
 *     ??1CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@UEAA@XZ @ 0x18019400C (--1CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@UEAA@XZ.c)
 *     ??_E?$EffectBase@UICrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@@Effects@Composition@UI@Internal@Microsoft@@UEAAPEAXI@Z @ 0x1804F9DD0 (--_E-$EffectBase@UICrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@@Effects@Compositi.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Internal::UI::Composition::Effects::EffectBase<Microsoft::Internal::UI::Composition::Effects::ICrossFadeEffect>::~EffectBase<Microsoft::Internal::UI::Composition::Effects::ICrossFadeEffect>(
        __int64 a1)
{
  WindowsDeleteString(*(HSTRING *)(a1 + 56));
  *(_QWORD *)(a1 + 56) = 0LL;
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Graphics::Effects::IGraphicsEffect,Windows::Graphics::Effects::IGraphicsEffectSource,Windows::Graphics::Effects::IGraphicsEffectD2D1Interop,Microsoft::Internal::UI::Composition::Effects::ICrossFadeEffect>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Graphics::Effects::IGraphicsEffect,Windows::Graphics::Effects::IGraphicsEffectSource,Windows::Graphics::Effects::IGraphicsEffectD2D1Interop,Microsoft::Internal::UI::Composition::Effects::ICrossFadeEffect>(a1);
}
