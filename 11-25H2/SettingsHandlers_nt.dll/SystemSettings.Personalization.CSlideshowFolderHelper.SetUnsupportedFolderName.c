/*
 * XREFs of ?SetUnsupportedFolderName@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG@Z
 * Callers:
 *     ?SetUnsupportedFolderName@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEBG@Z
 *     ?SetUnsupportedFolderName@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEBG@Z
 *     ?SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

HRESULT __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::SetUnsupportedFolderName(
        SystemSettings::Personalization::CSlideshowFolderHelper *this,
        size_t *a2)
{
  if ( !a2 )
  {
    a2 = (size_t *)&LocaleName;
  }
  return StringCchCopyW((unsigned __int16 *)this, 0x104uLL, a2);
}
