/*
 * XREFs of ?IsCHSIMEImageBackgroundExisting@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA_NXZ
 * Callers:
 *     ?get_IsApplicable@TextInput_CustomTheme_CHSIME_ChoosePicture_Browse@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@TextInput_CustomTheme_CHSIME_ChoosePicture_Remove@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z
 *     __security_check_cookie
 */

bool __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::IsCHSIMEImageBackgroundExisting(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  bool v1; // zf
  __int64 v2; // rbx
  void *v4[4]; // [rsp+20h] [rbp-38h] BYREF

  if ( *((_BYTE *)qword_180420308 + 213) )
  {
    v1 = *((_QWORD *)qword_180420308 + 24) == 0LL;
  }
  else
  {
    v2 = SystemSettings::Personalization::GetRegistryKeyStringValue(
           v4,
           L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
           L"ChineseSimplifiedImeBackgroundImagePath")[2];
    std::wstring::_Tidy_deallocate(v4);
    v1 = v2 == 0;
  }
  return !v1;
}
