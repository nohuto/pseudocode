/*
 * XREFs of ?get_Id@ThemeRevertToCustom@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 */

__int64 __fastcall SystemSettings::Personalization::ThemeRevertToCustom::get_Id(
        SystemSettings::Personalization::ThemeRevertToCustom *this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::WindowsCreateString(
           (SystemSettings::DataModel *)L"SystemSettings_Personalize_Theme_RevertToCustom",
           (unsigned __int16 *)a2,
           a3);
}
