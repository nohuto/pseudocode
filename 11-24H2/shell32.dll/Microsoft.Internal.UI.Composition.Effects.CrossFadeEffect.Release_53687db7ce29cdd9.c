/*
 * XREFs of ?Release@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@UEAAKXZ
 * Callers:
 *     ?Release@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@W7EAAKXZ
 *     ?Release@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@WBA@EAAKXZ
 *     ?Release@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@WBI@EAAKXZ
 *     ?Release@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@WCA@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIGraphicsEffect@Effects@Graphics@Windows@@UIGraphicsEffectSource@567@UIGraphicsEffectD2D1Interop@567@UICrossFadeEffect@5Composition@UI@Internal@3@@Details@WRL@Microsoft@@UEAAKXZ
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
