/*
 * XREFs of ?Invoke@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Remove@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?Notify@?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchKeyboardCustomThemeNotification@Personalization@3@@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?SetCurrentSelectingCustomThemeKeyboardBackgroundType@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXW4CustomThemeKeyboardBackgroundType@23@@Z
 */

__int64 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Remove::Invoke(
        SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Remove *this,
        HWND a2,
        __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  *((_BYTE *)qword_180420308 + 160) = 1;
  std::wstring::assign(&xmmword_180420390, &LocaleName, a3);
  *((_QWORD *)qword_180420308 + 14) = 0LL;
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::SetCurrentSelectingCustomThemeKeyboardBackgroundType(
    v4,
    0);
  v7 = 9;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::Notify(
    v5,
    &v7);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_18036EDF8);
  return 0LL;
}
