/*
 * XREFs of ?TextInputCustomThemeResetTouchkeyboardBackgroundImagePath@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ
 * Callers:
 *     ?Invoke@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Remove@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?Notify@?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchKeyboardCustomThemeNotification@Personalization@3@@Z
 *     ?SetCurrentSelectingCustomThemeKeyboardBackgroundType@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXW4CustomThemeKeyboardBackgroundType@23@@Z
 */

void __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::TextInputCustomThemeResetTouchkeyboardBackgroundImagePath(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = this;
  *((_BYTE *)qword_1803A9F18 + 160) = 1;
  std::wstring::assign((__int64)&xmmword_1803A9FA0, (__int64)&LocaleName);
  *((_QWORD *)qword_1803A9F18 + 14) = 0LL;
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::SetCurrentSelectingCustomThemeKeyboardBackgroundType(
    v1,
    0);
  LODWORD(v3) = 9;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::Notify(
    v2,
    (unsigned int *)&v3);
}
