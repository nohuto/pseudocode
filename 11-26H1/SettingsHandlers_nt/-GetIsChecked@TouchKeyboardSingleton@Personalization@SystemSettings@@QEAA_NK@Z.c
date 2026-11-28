/*
 * XREFs of ?GetIsChecked@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NK@Z @ 0x1801A8CC0
 * Callers:
 *     ?HandleNotification@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAXW4TouchKeyboardNotification@23@@Z @ 0x1801826B0 (-HandleNotification@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAXW4TouchKeyboar.c)
 *     ?SetValue@TextInput_ThemeList@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180185510 (-SetValue@TextInput_ThemeList@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectab.c)
 *     ?Invoke@TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18018EF40 (-Invoke@TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?value@?$optional@K@std@@QEGAAAEAKXZ @ 0x1801872C0 (-value@-$optional@K@std@@QEGAAAEAKXZ.c)
 */

bool __fastcall SystemSettings::Personalization::TouchKeyboardSingleton::GetIsChecked(
        SystemSettings::Personalization::TouchKeyboardSingleton *this,
        int a2)
{
  char v2; // bl

  v2 = 0;
  if ( *((_BYTE *)this + 236) )
    return a2 == *(_DWORD *)std::optional<unsigned long>::value((__int64)this + 232);
  return v2;
}
