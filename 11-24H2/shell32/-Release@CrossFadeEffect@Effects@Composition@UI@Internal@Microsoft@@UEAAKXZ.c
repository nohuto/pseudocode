/*
 * XREFs of ?Release@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@UEAAKXZ @ 0x1801C9B60
 * Callers:
 *     ?Release@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@W7EAAKXZ @ 0x1804F04F0 (-Release@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@W7EAAKXZ.c)
 *     ?Release@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@WBA@EAAKXZ @ 0x1804F0500 (-Release@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@WBA@EAAKXZ.c)
 *     ?Release@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@WBI@EAAKXZ @ 0x1804F0510 (-Release@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@WBI@EAAKXZ.c)
 *     ?Release@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@WCA@EAAKXZ @ 0x1804F0520 (-Release@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect::Release(
        __int64 this,
        volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Graphics::Effects::IGraphicsEffect,Windows::Graphics::Effects::IGraphicsEffectSource,Windows::Graphics::Effects::IGraphicsEffectD2D1Interop,Microsoft::Internal::UI::Composition::Effects::ICrossFadeEffect>::Release(
           this,
           a2);
}
