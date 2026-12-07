/*
 * XREFs of ?GetNamedPropertyMapping@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@UEAAJPEBGPEAIPEAW4GRAPHICS_EFFECT_PROPERTY_MAPPING@2Graphics@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetNamedPropertyMappingImpl@?$EffectBase@UICrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@@Effects@Composition@UI@Internal@Microsoft@@IEAAJPEBUNamedProperty@123456@IPEBGPEAIPEAW4GRAPHICS_EFFECT_PROPERTY_MAPPING@2Graphics@Windows@@@Z
 */

__int64 __fastcall Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect::GetNamedPropertyMapping(
        Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect *this,
        const unsigned __int16 *a2,
        unsigned int *a3,
        enum Windows::Graphics::Effects::GRAPHICS_EFFECT_PROPERTY_MAPPING *a4)
{
  return Microsoft::Internal::UI::Composition::Effects::EffectBase<Microsoft::Internal::UI::Composition::Effects::ICrossFadeEffect>::GetNamedPropertyMappingImpl(
           (__int64)this,
           (__int64)a2,
           (__int64)a3,
           (__int64)a2,
           a3,
           a4);
}
