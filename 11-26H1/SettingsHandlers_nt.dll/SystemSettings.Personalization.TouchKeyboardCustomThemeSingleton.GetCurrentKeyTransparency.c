/*
 * XREFs of ?GetCurrentKeyTransparency@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAK@Z
 * Callers:
 *     ?GetKeyOpacityValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@_N@Z
 *     ?GetValue@TextInput_CustomTheme_TouchKeyboard_KeyBackgroundTransparency@Personalization@SystemSettings@@UEAAKXZ
 * Callees:
 *     ?GetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0PEAK@Z
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ
 */

void __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentKeyTransparency(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this,
        unsigned int *a2,
        __int64 a3,
        unsigned int *a4)
{
  __int64 v5; // rdx
  SystemSettings::Personalization *v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // r9d
  bool IsAppLightTheme; // al
  unsigned int v10; // ecx
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = this;
  if ( *((_BYTE *)qword_1803A9F18 + 155) )
  {
    *a2 = *((_DWORD *)qword_1803A9F18 + 12);
  }
  else
  {
    LODWORD(v11) = 0;
    if ( SystemSettings::Personalization::GetRegistryKeyDWORDValue(
           (SystemSettings::Personalization *)L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
           L"KeyTransparency",
           (unsigned __int16 *)&v11,
           a4) < 0 )
    {
      IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme(v6, v5, v7, v8);
      v10 = dword_1803A94B8;
      if ( IsAppLightTheme )
      {
        v10 = dword_1803A8B28;
      }
      *a2 = v10;
    }
    else
    {
      *a2 = (unsigned int)v11;
    }
  }
}
