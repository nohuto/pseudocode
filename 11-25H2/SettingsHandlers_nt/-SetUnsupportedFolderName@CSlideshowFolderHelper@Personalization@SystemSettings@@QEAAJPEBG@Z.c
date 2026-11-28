/*
 * XREFs of ?SetUnsupportedFolderName@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG@Z @ 0x1801F989C
 * Callers:
 *     ?SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x18019CB20 (-SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetUnsupportedFolderName@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEBG@Z @ 0x1801F6D30 (-SetUnsupportedFolderName@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEBG@Z.c)
 *     ?SetUnsupportedFolderName@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEBG@Z @ 0x1801FD8C0 (-SetUnsupportedFolderName@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::SetUnsupportedFolderName(
        SystemSettings::Personalization::CSlideshowFolderHelper *this,
        size_t *a2)
{
  if ( !a2 )
    a2 = (size_t *)&LocaleName;
  return StringCchCopyW((unsigned __int16 *)this, 0x104uLL, a2);
}
