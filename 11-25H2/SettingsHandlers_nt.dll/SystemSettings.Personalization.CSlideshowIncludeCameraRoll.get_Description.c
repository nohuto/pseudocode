/*
 * XREFs of ?get_Description@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?IsOS_OS_ANYSERVER@@YAHXZ
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowIncludeCameraRoll::get_Description(
        SystemSettings::Personalization::CSlideshowIncludeCameraRoll *this,
        HSTRING *a2)
{
  int v3; // eax
  HSTRING *v4; // r8
  wchar_t *v5; // rcx

  v3 = IsOS_OS_ANYSERVER();
  v5 = L"SystemSettings_Personalize_LockScreenSlideshow_IncludeCameraRoll1";
  if ( !v3 )
  {
    v5 = L"SystemSettings_Personalize_LockScreenSlideshow_IncludeCameraRoll2";
  }
  return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v5, a2, v4);
}
