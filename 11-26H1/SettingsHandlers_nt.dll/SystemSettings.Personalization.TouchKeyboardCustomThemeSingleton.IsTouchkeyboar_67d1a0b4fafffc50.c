/*
 * XREFs of ?IsTouchkeyboardImageBackgroundExisting@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA_NXZ
 * Callers:
 *     ?get_IsApplicable@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Remove@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z
 *     __security_check_cookie
 */

bool __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::IsTouchkeyboardImageBackgroundExisting(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  bool v1; // bl
  _OWORD v3[2]; // [rsp+20h] [rbp-38h] BYREF

  if ( *((_BYTE *)qword_1803A9F18 + 160) )
  {
    return *((_QWORD *)qword_1803A9F18 + 14) != 0LL;
  }
  v1 = *((_QWORD *)SystemSettings::Personalization::GetRegistryKeyStringValue(
                     v3,
                     L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
                     L"KeyboardBackgroundImagePath")
       + 2) != 0LL;
  std::wstring::_Tidy_deallocate((__int64)v3);
  return v1;
}
