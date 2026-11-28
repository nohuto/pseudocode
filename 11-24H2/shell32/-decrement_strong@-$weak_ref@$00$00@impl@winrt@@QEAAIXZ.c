/*
 * XREFs of ?decrement_strong@?$weak_ref@$00$00@impl@winrt@@QEAAIXZ @ 0x1801400EC
 * Callers:
 *     ?subtract_final_reference@?$root_implements@VPaintBatch@@UIInspectable@Foundation@Windows@winrt@@UIWallpaperConfiguration@@@impl@winrt@@IEAAIXZ @ 0x180130E1C (-subtract_final_reference@-$root_implements@VPaintBatch@@UIInspectable@Foundation@Windows@winrt@.c)
 *     ?subtract_final_reference@?$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAAIXZ @ 0x18016FA58 (-subtract_final_reference@-$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@.c)
 * Callees:
 *     ?Release@?$weak_ref@$00$00@impl@winrt@@UEAAIXZ @ 0x1803E9260 (-Release@-$weak_ref@$00$00@impl@winrt@@UEAAIXZ.c)
 */

__int64 __fastcall winrt::impl::weak_ref<1,1>::decrement_strong(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 )
    winrt::impl::weak_ref<1,1>::Release((void *)a1);
  return v1;
}
