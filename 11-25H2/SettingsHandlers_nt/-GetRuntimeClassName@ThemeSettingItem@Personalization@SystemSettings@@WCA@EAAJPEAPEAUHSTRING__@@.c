/*
 * XREFs of ?GetRuntimeClassName@ThemeSettingItem@Personalization@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180169AF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::ThemeSettingItem::GetRuntimeClassName(__int64 a1, HSTRING *a2)
{
  return SystemSettings::Personalization::ThemeSettingItem::GetRuntimeClassName(
           (SystemSettings::Personalization::ThemeSettingItem *)(a1 - 32),
           a2);
}
