/*
 * XREFs of ?GetFolderCount@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFolderCount@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAI@Z
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::GetFolderCount(
        unsigned __int64 this,
        unsigned int *a2)
{
  return SystemSettings::Personalization::CSlideshowFolderHelper::GetFolderCount(
           (SystemSettings::Personalization::CSlideshowFolderHelper *)(this + 40),
           (struct SystemSettings::Personalization::ISlideshowSingleton *)(this & ((unsigned __int128)-(__int128)(this - 232) >> 64)),
           a2);
}
