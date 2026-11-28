/*
 * XREFs of ?GetNamedPropertyMapping@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@UEAAJPEBGPEAIPEAW4GRAPHICS_EFFECT_PROPERTY_MAPPING@2Graphics@Windows@@@Z @ 0x18018E4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetNamedPropertyMappingImpl@?$EffectBase@UICrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@@Effects@Composition@UI@Internal@Microsoft@@IEAAJPEBUNamedProperty@123456@IPEBGPEAIPEAW4GRAPHICS_EFFECT_PROPERTY_MAPPING@2Graphics@Windows@@@Z @ 0x18018E504 (-GetNamedPropertyMappingImpl@-$EffectBase@UICrossFadeEffect@Effects@Composition@UI@Internal@Micr.c)
 */

__int64 __fastcall Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect::GetNamedPropertyMapping(
        Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect *this,
        const unsigned __int16 *a2,
        unsigned int *a3,
        enum Windows::Graphics::Effects::GRAPHICS_EFFECT_PROPERTY_MAPPING *a4)
{
  return Microsoft::Internal::UI::Composition::Effects::EffectBase<Microsoft::Internal::UI::Composition::Effects::ICrossFadeEffect>::GetNamedPropertyMappingImpl(
           (_DWORD)this,
           (_DWORD)a2,
           (_DWORD)a3,
           (_DWORD)a2,
           (__int64)a3,
           (__int64)a4);
}
