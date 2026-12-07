/*
 * XREFs of ??1?$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@MEAA@XZ
 * Callers:
 *     ??1?$implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@winrt@@UEAA@XZ
 *     ??1Wallpaper2@@UEAA@XZ
 * Callees:
 *     ??1?$module_lock_updater@$00@impl@winrt@@QEAA@XZ
 *     ?subtract_final_reference@?$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAAIXZ
 */

__int64 __fastcall winrt::impl::root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::~root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>(
        __int64 a1)
{
  winrt::impl::root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::subtract_final_reference(a1);
  return winrt::impl::module_lock_updater<1>::~module_lock_updater<1>(a1 + 8);
}
