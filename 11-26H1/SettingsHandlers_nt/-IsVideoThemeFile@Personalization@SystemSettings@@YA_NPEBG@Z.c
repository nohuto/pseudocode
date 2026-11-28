/*
 * XREFs of ?IsVideoThemeFile@Personalization@SystemSettings@@YA_NPEBG@Z @ 0x180198D2C
 * Callers:
 *     ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@H@Z @ 0x18010C85C (-AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV-$ComPtr@V-$AgileObserva.c)
 *     ?GetHistory@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18012B2D0 (-GetHistory@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801758D0 (-GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     _anonymous_namespace_::LoadPreviewThumbnail @ 0x1801771D8 (_anonymous_namespace_--LoadPreviewThumbnail.c)
 * Callees:
 *     <none>
 */

char __fastcall SystemSettings::Personalization::IsVideoThemeFile(const WCHAR *this, const unsigned __int16 *a2)
{
  const wchar_t *ExtensionW; // rdi
  wchar_t **v3; // rbx

  if ( !this )
    return 0;
  if ( !*this )
    return 0;
  ExtensionW = (const wchar_t *)PathFindExtensionW(this);
  if ( !ExtensionW )
    return 0;
  v3 = off_1802C57C0;
  while ( _o__wcsicmp(ExtensionW, *v3) )
  {
    if ( ++v3 == (wchar_t **)&unk_1802C57E8 )
      return 0;
  }
  return 1;
}
