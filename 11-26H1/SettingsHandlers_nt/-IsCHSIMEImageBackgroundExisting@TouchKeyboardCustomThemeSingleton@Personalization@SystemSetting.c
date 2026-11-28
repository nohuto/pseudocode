/*
 * XREFs of ?IsCHSIMEImageBackgroundExisting@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x1801AB140
 * Callers:
 *     ?GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18018BB20 (-GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHST.c)
 *     ?get_IsApplicable@TextInput_CustomTheme_CHSIME_ChoosePicture_Browse@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180191860 (-get_IsApplicable@TextInput_CustomTheme_CHSIME_ChoosePicture_Browse@Personalization@SystemSettin.c)
 *     ?get_IsApplicable@TextInput_CustomTheme_CHSIME_ChoosePicture_Remove@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801918C0 (-get_IsApplicable@TextInput_CustomTheme_CHSIME_ChoosePicture_Remove@Personalization@SystemSettin.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z @ 0x1801A5A24 (-GetRegistryKeyStringValue@Personalization@SystemSettings@@YA-AV-$basic_string@GU-$char_traits@G.c)
 */

bool __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::IsCHSIMEImageBackgroundExisting(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  bool v1; // bl
  _OWORD v3[2]; // [rsp+20h] [rbp-38h] BYREF

  if ( *((_BYTE *)qword_1803A9F18 + 213) )
    return *((_QWORD *)qword_1803A9F18 + 24) != 0LL;
  v1 = *((_QWORD *)SystemSettings::Personalization::GetRegistryKeyStringValue(
                     v3,
                     L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
                     L"ChineseSimplifiedImeBackgroundImagePath")
       + 2) != 0LL;
  std::wstring::_Tidy_deallocate((__int64)v3);
  return v1;
}
