/*
 * XREFs of ?unconditional_release_ref@?$com_ptr@VGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@@@winrt@@AEAAXXZ @ 0x1800E24C8
 * Callers:
 *     _anonymous_namespace_::CreateCompositionEffect_winrt::Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect_Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect_ @ 0x1800E21A0 (_anonymous_namespace_--CreateCompositionEffect_winrt--Microsoft--Internal--UI--Comp_ea_1800E21A0.c)
 *     ??1?$com_ptr@VGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@@@winrt@@QEAA@XZ @ 0x1800E4004 (--1-$com_ptr@VGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@@@winrt@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::com_ptr<Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect>::unconditional_release_ref(
        Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect **a1)
{
  Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Graphics::Effects::IGraphicsEffect,Windows::Graphics::Effects::IGraphicsEffectSource,Windows::Graphics::Effects::IGraphicsEffectD2D1Interop,Microsoft::Internal::UI::Composition::Effects::IGaussianBlurEffect>::Release(v2);
}
