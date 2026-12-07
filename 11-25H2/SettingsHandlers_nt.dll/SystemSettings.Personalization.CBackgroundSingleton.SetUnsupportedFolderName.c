/*
 * XREFs of ?SetUnsupportedFolderName@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetUnsupportedFolderName@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG@Z
 */

HRESULT __fastcall SystemSettings::Personalization::CBackgroundSingleton::SetUnsupportedFolderName(
        SystemSettings::Personalization::CBackgroundSingleton *this,
        size_t *a2)
{
  return SystemSettings::Personalization::CSlideshowFolderHelper::SetUnsupportedFolderName(
           (SystemSettings::Personalization::CBackgroundSingleton *)((char *)this + 40),
           a2);
}
