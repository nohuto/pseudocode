/*
 * XREFs of ?get_Id@TextInput_CustomTheme_TryOutYourSetup_Emoji@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801EC870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::TextInput_CustomTheme_TryOutYourSetup_Emoji::get_Id(
        SystemSettings::Personalization::TextInput_CustomTheme_TryOutYourSetup_Emoji *this,
        HSTRING *a2)
{
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings_Personalize_TextInput_CustomTheme_TryOutYourSetup_Emoji",
           0x46u,
           a2);
}
