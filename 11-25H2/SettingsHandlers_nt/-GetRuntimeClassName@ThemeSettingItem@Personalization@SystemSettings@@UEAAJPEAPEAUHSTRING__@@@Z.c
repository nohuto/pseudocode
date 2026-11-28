/*
 * XREFs of ?GetRuntimeClassName@ThemeSettingItem@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180169AA0
 * Callers:
 *     ?GetRuntimeClassName@ThemeSettingItem@Personalization@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180169AD0 (-GetRuntimeClassName@ThemeSettingItem@Personalization@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@.c)
 *     ?GetRuntimeClassName@ThemeSettingItem@Personalization@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180169AE0 (-GetRuntimeClassName@ThemeSettingItem@Personalization@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@.c)
 *     ?GetRuntimeClassName@ThemeSettingItem@Personalization@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180169AF0 (-GetRuntimeClassName@ThemeSettingItem@Personalization@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::ThemeSettingItem::GetRuntimeClassName(
        SystemSettings::Personalization::ThemeSettingItem *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.Personalization.ThemeSettingItem", 0x2Fu, a2);
}
