/*
 * XREFs of ?GetRuntimeClassName@ThemeSettingItem@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@ThemeSettingItem@Personalization@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@ThemeSettingItem@Personalization@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@ThemeSettingItem@Personalization@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::ThemeSettingItem::GetRuntimeClassName(
        SystemSettings::Personalization::ThemeSettingItem *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"SystemSettings.Personalization.ThemeSettingItem", 0x2Fu, a2);
}
