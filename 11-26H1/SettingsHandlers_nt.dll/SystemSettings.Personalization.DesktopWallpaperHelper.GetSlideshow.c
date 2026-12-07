/*
 * XREFs of ?GetSlideshow@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAUIShellItemArray@@@Z
 * Callers:
 *     ?GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z
 *     ?IsBackgroundSlideshowEnabled@Personalization@SystemSettings@@YAJAEA_N@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::Personalization::DesktopWallpaperHelper::GetSlideshow(
        SystemSettings::Personalization::DesktopWallpaperHelper *this,
        struct IShellItemArray **a2)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)this;
  result = 2147500037LL;
  if ( v2 )
  {
    return (*(__int64 (__fastcall **)(__int64, struct IShellItemArray **))(*(_QWORD *)v2 + 104LL))(v2, a2);
  }
  return result;
}
