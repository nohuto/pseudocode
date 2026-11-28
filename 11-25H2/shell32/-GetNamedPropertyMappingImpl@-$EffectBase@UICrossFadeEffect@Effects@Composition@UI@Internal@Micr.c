/*
 * XREFs of ?GetNamedPropertyMappingImpl@?$EffectBase@UICrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@@Effects@Composition@UI@Internal@Microsoft@@IEAAJPEBUNamedProperty@123456@IPEBGPEAIPEAW4GRAPHICS_EFFECT_PROPERTY_MAPPING@2Graphics@Windows@@@Z @ 0x18018E504
 * Callers:
 *     ?GetNamedPropertyMapping@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@UEAAJPEBGPEAIPEAW4GRAPHICS_EFFECT_PROPERTY_MAPPING@2Graphics@Windows@@@Z @ 0x18018E4E0 (-GetNamedPropertyMapping@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@UEAAJPEBGPEA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Internal::UI::Composition::Effects::EffectBase<Microsoft::Internal::UI::Composition::Effects::ICrossFadeEffect>::GetNamedPropertyMappingImpl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        _DWORD *a6)
{
  int i; // ebx

  for ( i = 0; !i; i = 1 )
  {
    if ( !(unsigned int)_o__wcsicmp(
                          a4,
                          `Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect::GetNamedPropertyMapping'::`2'::s_Properties) )
    {
      *a5 = *((_DWORD *)&`Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect::GetNamedPropertyMapping'::`2'::s_Properties
            + 2);
      *a6 = *((_DWORD *)&`Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect::GetNamedPropertyMapping'::`2'::s_Properties
            + 3);
      return 0LL;
    }
  }
  return 2147942487LL;
}
