/*
 * XREFs of ?SetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEBG@Z @ 0x180199A74
 * Callers:
 *     ?RestoreCurrentWallpaperFromRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180123070 (-RestoreCurrentWallpaperFromRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@.c)
 *     ?UpdateImage@Personalization@SystemSettings@@YAJPEBG@Z @ 0x180199C80 (-UpdateImage@Personalization@SystemSettings@@YAJPEBG@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::Personalization::DesktopWallpaperHelper::SetWallpaper(
        SystemSettings::Personalization::DesktopWallpaperHelper *this,
        const unsigned __int16 *a2)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)this;
  result = 2147500037LL;
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, const unsigned __int16 *))(*(_QWORD *)v2 + 24LL))(v2, 0LL, a2);
  return result;
}
