/*
 * XREFs of ?GetIsChecked@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NK@Z
 * Callers:
 *     ?HandleNotification@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAXW4TouchKeyboardNotification@23@@Z
 *     ?Invoke@TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     ?SetValue@TextInput_ThemeList@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callees:
 *     ?value@?$optional@K@std@@QEGAAAEAKXZ
 */

bool __fastcall SystemSettings::Personalization::TouchKeyboardSingleton::GetIsChecked(
        SystemSettings::Personalization::TouchKeyboardSingleton *this,
        int a2)
{
  char v2; // bl

  v2 = 0;
  if ( *((_BYTE *)this + 236) )
  {
    return a2 == *(_DWORD *)std::optional<unsigned long>::value((__int64)this + 232);
  }
  return v2;
}
