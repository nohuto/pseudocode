/*
 * XREFs of ?MarkFullDirty@CWICBitmapRealization@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?MarkFullInvalid@CD2DBitmapCache@@QEAAXXZ
 */

void __fastcall CWICBitmapRealization::MarkFullDirty(CWICBitmapRealization *this)
{
  CD2DBitmapCache::MarkFullInvalid((CWICBitmapRealization *)((char *)this - 80));
}
