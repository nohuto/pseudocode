/*
 * XREFs of ??1?$root_implements@VPaintBatch@@UIInspectable@Foundation@Windows@winrt@@UIWallpaperConfiguration@@@impl@winrt@@MEAA@XZ @ 0x180130DA4
 * Callers:
 *     ??1PaintBatch@@UEAA@XZ @ 0x1800AC1A0 (--1PaintBatch@@UEAA@XZ.c)
 * Callees:
 *     ?subtract_final_reference@?$root_implements@VPaintBatch@@UIInspectable@Foundation@Windows@winrt@@UIWallpaperConfiguration@@@impl@winrt@@IEAAIXZ @ 0x180130E1C (-subtract_final_reference@-$root_implements@VPaintBatch@@UIInspectable@Foundation@Windows@winrt@.c)
 */

__int64 __fastcall winrt::impl::root_implements<PaintBatch,winrt::Windows::Foundation::IInspectable,IWallpaperConfiguration>::~root_implements<PaintBatch,winrt::Windows::Foundation::IInspectable,IWallpaperConfiguration>(
        __int64 a1)
{
  winrt::impl::root_implements<PaintBatch,winrt::Windows::Foundation::IInspectable,IWallpaperConfiguration>::subtract_final_reference();
  return winrt::impl::module_lock_updater<1>::~module_lock_updater<1>(a1 + 8);
}
