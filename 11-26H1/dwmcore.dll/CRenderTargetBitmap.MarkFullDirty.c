/*
 * XREFs of ?MarkFullDirty@CRenderTargetBitmap@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?MarkFullInvalid@CD2DBitmapCache@@QEAAXXZ
 */

void __fastcall CRenderTargetBitmap::MarkFullDirty(CRenderTargetBitmap *this)
{
  CD2DBitmapCache::MarkFullInvalid((CRenderTargetBitmap *)((char *)this - 88));
}
