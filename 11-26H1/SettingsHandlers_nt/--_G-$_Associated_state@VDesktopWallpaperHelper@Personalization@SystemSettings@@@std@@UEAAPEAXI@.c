/*
 * XREFs of ??_G?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@UEAAPEAXI@Z @ 0x180174290
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@UEAA@XZ @ 0x180173DE8 (--1-$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@UEAA@XZ.c)
 */

void *__fastcall std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::`scalar deleting destructor'(
        void *Block,
        char a2)
{
  std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::~_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>((__int64)Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
