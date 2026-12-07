/*
 * XREFs of ?Invoke@TextInput_CustomTheme_CHSIME_ChoosePicture_Remove@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?Notify@?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchKeyboardCustomThemeNotification@Personalization@3@@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

__int64 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_ChoosePicture_Remove::Invoke(
        SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_ChoosePicture_Remove *this,
        HWND a2,
        __int64 a3)
{
  __int64 v4; // rcx
  unsigned int v6; // [rsp+40h] [rbp+18h] BYREF

  *((_BYTE *)qword_180420308 + 213) = 1;
  std::wstring::assign(&xmmword_180420390, &LocaleName, a3);
  v6 = 11;
  *((_QWORD *)qword_180420308 + 24) = 0LL;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::Notify(
    v4,
    &v6);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_18036EDF8);
  return 0LL;
}
