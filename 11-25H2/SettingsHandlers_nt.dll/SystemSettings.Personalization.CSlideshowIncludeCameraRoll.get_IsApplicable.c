/*
 * XREFs of ?get_IsApplicable@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldHideSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowIncludeCameraRoll::get_IsApplicable(
        SystemSettings::Personalization::CSlideshowIncludeCameraRoll *this,
        unsigned __int8 *a2)
{
  *a2 = 0;
  if ( !SystemSettings::Personalization::CSlideshowSingleton::ShouldHideSlideshowUI(this) && !HIBYTE(dword_18041EEA0) )
  {
    *a2 = 1;
  }
  return 0LL;
}
