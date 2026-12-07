/*
 * XREFs of ??1?$root_implements@VPaintBatch@@UIInspectable@Foundation@Windows@winrt@@UIWallpaperConfiguration@@@impl@winrt@@MEAA@XZ
 * Callers:
 *     ??1PaintBatch@@UEAA@XZ
 * Callees:
 *     ??1?$module_lock_updater@$00@impl@winrt@@QEAA@XZ
 *     ?subtract_final_reference@?$root_implements@VPaintBatch@@UIInspectable@Foundation@Windows@winrt@@UIWallpaperConfiguration@@@impl@winrt@@IEAAIXZ
 */

__int64 __fastcall winrt::impl::root_implements<PaintBatch,winrt::Windows::Foundation::IInspectable,IWallpaperConfiguration>::~root_implements<PaintBatch,winrt::Windows::Foundation::IInspectable,IWallpaperConfiguration>(
        __int64 a1)
{
  winrt::impl::root_implements<PaintBatch,winrt::Windows::Foundation::IInspectable,IWallpaperConfiguration>::subtract_final_reference(a1);
  return winrt::impl::module_lock_updater<1>::~module_lock_updater<1>(a1 + 8);
}
