/*
 * XREFs of ?get_Description@CSlideshowSourceManager@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::get_Description(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        HSTRING *a2,
        HSTRING *a3)
{
  WCHAR *v3; // rcx

  v3 = L"SystemSettings_Personalize_LockScreenSlideshowSource_CloudBrandNameDescription";
  if ( !byte_1803A8A94 )
  {
    v3 = L"SystemSettings_Personalize_LockScreenSlideshowSourceDescription";
  }
  return SystemSettings::DataModel::GetResourceStringById(v3, a2, a3);
}
