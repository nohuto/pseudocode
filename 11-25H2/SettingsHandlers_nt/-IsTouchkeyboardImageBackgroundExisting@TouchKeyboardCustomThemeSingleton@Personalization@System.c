/*
 * XREFs of ?IsTouchkeyboardImageBackgroundExisting@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x1802075BC
 * Callers:
 *     ?GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801E69E0 (-GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHST.c)
 *     ?get_IsApplicable@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801EC930 (-get_IsApplicable@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@S.c)
 *     ?get_IsApplicable@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Remove@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801EC990 (-get_IsApplicable@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Remove@Personalization@S.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z @ 0x180202200 (-GetRegistryKeyStringValue@Personalization@SystemSettings@@YA-AV-$basic_string@GU-$char_traits@G.c)
 */

bool __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::IsTouchkeyboardImageBackgroundExisting(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  bool v1; // zf
  __int64 v2; // rbx
  void *v4[4]; // [rsp+20h] [rbp-38h] BYREF

  if ( *((_BYTE *)qword_180420308 + 160) )
  {
    v1 = *((_QWORD *)qword_180420308 + 14) == 0LL;
  }
  else
  {
    v2 = SystemSettings::Personalization::GetRegistryKeyStringValue(
           v4,
           L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
           L"KeyboardBackgroundImagePath")[2];
    std::wstring::_Tidy_deallocate(v4);
    v1 = v2 == 0;
  }
  return !v1;
}
