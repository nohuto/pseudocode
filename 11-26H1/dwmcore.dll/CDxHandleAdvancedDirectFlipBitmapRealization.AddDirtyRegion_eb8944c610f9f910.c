/*
 * XREFs of ?AddDirtyRegion@CDxHandleAdvancedDirectFlipBitmapRealization@@WBAA@EAAXAEBVCRegion@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddDirtyRegion@CDxHandleAdvancedDirectFlipBitmapRealization@@UEAAXAEBVCRegion@@@Z
 */

void __fastcall CDxHandleAdvancedDirectFlipBitmapRealization::AddDirtyRegion(
        __int64 a1,
        const struct FastRegion::Internal::CRgnData **a2)
{
  CDxHandleAdvancedDirectFlipBitmapRealization::AddDirtyRegion(
    (CDxHandleAdvancedDirectFlipBitmapRealization *)(a1 - 256),
    a2);
}
