/*
 * XREFs of ?get_Id@ThemeAction@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801F1570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::ThemeAction::get_Id(
        SystemSettings::Personalization::ThemeAction *this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::WindowsCreateString(
           (SystemSettings::DataModel *)L"SystemSettings_Personalize_Theme_Gallery",
           (unsigned __int16 *)a2,
           a3);
}
