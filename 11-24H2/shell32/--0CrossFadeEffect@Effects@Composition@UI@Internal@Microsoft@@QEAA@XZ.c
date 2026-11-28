/*
 * XREFs of ??0CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@QEAA@XZ @ 0x1801A8FE4
 * Callers:
 *     ??$MakeAndInitialize@VCrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@V123456@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCrossFadeEffect@Effects@Composition@UI@Internal@2@@Z @ 0x1800E0594 (--$MakeAndInitialize@VCrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@V123456@$$V@Det.c)
 * Callees:
 *     ??0?$EffectBase@UICrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@@Effects@Composition@UI@Internal@Microsoft@@QEAA@XZ @ 0x1801A904C (--0-$EffectBase@UICrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@@Effects@Compositio.c)
 */

Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect *__fastcall Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect::CrossFadeEffect(
        Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect *this)
{
  Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect *result; // rax

  Microsoft::Internal::UI::Composition::Effects::EffectBase<Microsoft::Internal::UI::Composition::Effects::ICrossFadeEffect>::EffectBase<Microsoft::Internal::UI::Composition::Effects::ICrossFadeEffect>();
  *(_QWORD *)this = &Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Graphics::Effects::IGraphicsEffectSource,Windows::Graphics::Effects::IGraphicsEffectD2D1Interop,Microsoft::Internal::UI::Composition::Effects::ICrossFadeEffect>'};
  *((_QWORD *)this + 3) = &Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect::`vftable'{for `Windows::Graphics::Effects::IGraphicsEffectD2D1Interop'};
  *((_QWORD *)this + 4) = &Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::Internal::UI::Composition::Effects::ICrossFadeEffect>'};
  result = this;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_DWORD *)this + 20) = 1056964608;
  return result;
}
