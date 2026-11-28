/*
 * XREFs of ??1?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ @ 0x1801CE9E0
 * Callers:
 *     ??0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ @ 0x1801CE7B0 (--0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??1?$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ @ 0x1801CEA00 (--1-$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ.c)
 *     ??1?$promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ @ 0x1801CEA0C (--1-$promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ.c)
 *     ??1PersonalizePreview@Personalization@SystemSettings@@UEAA@XZ @ 0x1801CEB70 (--1PersonalizePreview@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ?get@?$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA?AVDesktopWallpaperHelper@Personalization@SystemSettings@@XZ @ 0x1801D20C8 (-get@-$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA-AVDesktopWallpa.c)
 * Callees:
 *     ?_Release@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXXZ @ 0x1801D1BBC (-_Release@-$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA.c)
 */

__int64 __fastcall std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::~_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::_Release();
  return result;
}
