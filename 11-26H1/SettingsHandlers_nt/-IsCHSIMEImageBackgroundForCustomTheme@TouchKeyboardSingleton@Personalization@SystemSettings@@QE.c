/*
 * XREFs of ?IsCHSIMEImageBackgroundForCustomTheme@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x1801A9360
 * Callers:
 *     ?GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18017F300 (-GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z @ 0x1801A5A24 (-GetRegistryKeyStringValue@Personalization@SystemSettings@@YA-AV-$basic_string@GU-$char_traits@G.c)
 */

bool __fastcall SystemSettings::Personalization::TouchKeyboardSingleton::IsCHSIMEImageBackgroundForCustomTheme(
        SystemSettings::Personalization::TouchKeyboardSingleton *this)
{
  bool v1; // bl
  _OWORD v3[2]; // [rsp+20h] [rbp-38h] BYREF

  v1 = *((_QWORD *)SystemSettings::Personalization::GetRegistryKeyStringValue(
                     v3,
                     L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
                     L"ChineseSimplifiedImeBackgroundImagePath")
       + 2) != 0LL;
  std::wstring::_Tidy_deallocate((__int64)v3);
  return v1;
}
