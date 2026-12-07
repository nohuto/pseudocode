/*
 * XREFs of ?get_Id@TextInput_TryOutYourSetup_Emoji@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::TextInput_TryOutYourSetup_Emoji::get_Id(
        SystemSettings::Personalization::TextInput_TryOutYourSetup_Emoji *this,
        HSTRING *a2)
{
  return WindowsCreateString(L"SystemSettings_Personalize_TextInput_TryOutYourSetup_Emoji", 0x3Au, a2);
}
