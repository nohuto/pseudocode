/*
 * XREFs of ?get_Id@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderPicker::get_Id(
        SystemSettings::Personalization::CSlideshowFolderPicker *this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::WindowsCreateString(
           (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreenSlideshowFolderPicker",
           (unsigned __int16 *)a2,
           a3);
}
