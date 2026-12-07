/*
 * XREFs of ?IsVideoThemeFile@Personalization@SystemSettings@@YA_NPEBG@Z
 * Callers:
 *     ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@H@Z
 *     ?GetHistory@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     _anonymous_namespace_::LoadPreviewThumbnail
 * Callees:
 *     <none>
 */

char __fastcall SystemSettings::Personalization::IsVideoThemeFile(const WCHAR *this, const unsigned __int16 *a2)
{
  LPWSTR ExtensionW; // rdi
  wchar_t **v3; // rbx

  if ( !this )
  {
    return 0;
  }
  if ( !*this )
  {
    return 0;
  }
  ExtensionW = PathFindExtensionW(this);
  if ( !ExtensionW )
  {
    return 0;
  }
  v3 = off_1802C57C0;
  while ( (unsigned int)_o__wcsicmp((__int64)ExtensionW, (__int64)*v3) )
  {
    if ( ++v3 == (wchar_t **)&unk_1802C57E8 )
    {
      return 0;
    }
  }
  return 1;
}
