/*
 * XREFs of ?get_Id@TextInput_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801E18E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::TextInput_TryOutYourSetup_VoiceTyping::get_Id(
        SystemSettings::Personalization::TextInput_TryOutYourSetup_VoiceTyping *this,
        HSTRING *a2)
{
  return WindowsCreateString((PCNZWCH)L"SystemSettings_Personalize_TextInput_TryOutYourSetup_VoiceTyping", 0x40u, a2);
}
