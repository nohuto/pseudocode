/*
 * XREFs of ?IsDrawListCacheDirty@CContent@@UEAA_NPEAVCDrawListCache@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsDirty@CDrawListCache@@QEBA_NPEBVCDrawingContext@@@Z
 */

char __fastcall CContent::IsDrawListCacheDirty(
        CContent *this,
        struct CDrawListCache *a2,
        struct CDrawingContext *a3,
        const struct D2D_SIZE_F *a4)
{
  return CDrawListCache::IsDirty(a2, a3);
}
