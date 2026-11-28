/*
 * XREFs of ?SetUnsupportedFolderName@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG@Z @ 0x18019FAD8
 * Callers:
 *     ?SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1801464C0 (-SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetUnsupportedFolderName@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEBG@Z @ 0x18019CE00 (-SetUnsupportedFolderName@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEBG@Z.c)
 *     ?SetUnsupportedFolderName@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEBG@Z @ 0x1801A3D80 (-SetUnsupportedFolderName@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEBG@Z.c)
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
