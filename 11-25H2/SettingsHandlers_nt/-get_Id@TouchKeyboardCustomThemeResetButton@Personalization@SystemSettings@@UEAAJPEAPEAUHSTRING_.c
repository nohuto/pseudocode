/*
 * XREFs of ?get_Id@TouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801EC8D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeResetButton::get_Id(
        SystemSettings::Personalization::TouchKeyboardCustomThemeResetButton *this,
        HSTRING *a2)
{
  return WindowsCreateString((PCNZWCH)L"SystemSettings_Personalize_TouchKeyboard_CustomTheme_ResetButton", 0x40u, a2);
}
