/*
 * XREFs of ?get_Id@Background_StickersDialogHandler@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180129CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::Background_StickersDialogHandler::get_Id(
        SystemSettings::Personalization::Background_StickersDialogHandler *this,
        HSTRING *a2)
{
  return WindowsCreateString((PCNZWCH)L"SystemSettings_Personalize_Background_StickersDialog", 0x34u, a2);
}
