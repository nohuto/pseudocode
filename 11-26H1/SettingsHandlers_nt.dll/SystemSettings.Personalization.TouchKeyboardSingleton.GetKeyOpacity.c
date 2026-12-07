/*
 * XREFs of ?GetKeyOpacity@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAANAEBVTouchKeyboardThemeItemModel@23@_N@Z
 * Callers:
 *     ?GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@TextInput_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ?GetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0PEAK@Z
 */

double __fastcall SystemSettings::Personalization::TouchKeyboardSingleton::GetKeyOpacity(
        SystemSettings::Personalization::TouchKeyboardSingleton *this,
        const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *a2,
        char a3,
        unsigned int *a4)
{
  bool v4; // zf
  char v6; // al
  int v7; // eax
  int v10; // [rsp+38h] [rbp+10h] BYREF

  v4 = *((_BYTE *)a2 + 137) == 0;
  v6 = *((_BYTE *)this + 240);
  v10 = 0;
  if ( v4 )
  {
    if ( !v6 )
    {
      return 0.0;
    }
    v7 = *((_DWORD *)a2 + 10);
  }
  else
  {
    if ( !v6 && !a3 )
    {
      return 0.0;
    }
    if ( SystemSettings::Personalization::GetRegistryKeyDWORDValue(
           (SystemSettings::Personalization *)L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
           L"KeyTransparency",
           (unsigned __int16 *)&v10,
           a4) >= 0 )
    {
      v7 = v10;
    }
    else
    {
      v7 = *((_DWORD *)a2 + 10);
    }
  }
  if ( (unsigned int)v7 >= 0x64 )
  {
    return 0.0;
  }
  return (100.0 - (double)v7) / 100.0;
}
