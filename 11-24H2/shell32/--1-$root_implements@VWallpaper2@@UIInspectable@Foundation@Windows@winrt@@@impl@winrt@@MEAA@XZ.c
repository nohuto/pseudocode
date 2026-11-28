/*
 * XREFs of ??1?$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@MEAA@XZ @ 0x18016F998
 * Callers:
 *     ??1Wallpaper2@@UEAA@XZ @ 0x18022F4A0 (--1Wallpaper2@@UEAA@XZ.c)
 *     ??1?$implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@winrt@@UEAA@XZ @ 0x180235B98 (--1-$implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@winrt@@UEAA@XZ.c)
 * Callees:
 *     ?subtract_final_reference@?$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAAIXZ @ 0x18016FA58 (-subtract_final_reference@-$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@.c)
 */

__int64 winrt::impl::root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::~root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>()
{
  winrt::impl::root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::subtract_final_reference();
  return winrt::impl::module_lock_updater<1>::~module_lock_updater<1>();
}
