/*
 * XREFs of ?get_Id@ThemeSave@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 */

__int64 __fastcall SystemSettings::Personalization::ThemeSave::get_Id(
        SystemSettings::Personalization::ThemeSave *this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::WindowsCreateString(
           (SystemSettings::DataModel *)L"SystemSettings_Personalize_Theme_Save",
           (unsigned __int16 *)a2,
           a3);
}
