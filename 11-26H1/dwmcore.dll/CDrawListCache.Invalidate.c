/*
 * XREFs of ?Invalidate@CDrawListCache@@QEAAXXZ
 * Callers:
 *     ?GenerateDrawList@CPrimitiveGroupDrawListGenerator@@QEAAJPEAVCDrawingContext@@PEAVCDrawListCache@@@Z
 *     ?GetBorderDrawListCacheForCurrentVisual@CDrawingContext@@QEBAJPEAPEAVCDrawListCache@@@Z
 *     ?GetDrawListCache@CWindowNode@@AEBAJPEAVCDrawingContext@@IPEAPEAVCDrawListCache@@@Z
 *     ?InvalidateDrawListCaches@CVisual@@QEBAXPEBVCVisualTree@@II@Z
 *     ?InvalidateDrawListCachesForBackdropInputsIfRequired@CVisual@@AEBAJPEBVCDrawingContext@@@Z
 *     ?Render@CShapeDrawingContext@@QEAAJXZ
 * Callees:
 *     ?ReleaseDrawListEntries@CDrawListCache@@AEAAXXZ
 */

void __fastcall CDrawListCache::Invalidate(CDrawListCache *this)
{
  if ( *((_QWORD *)this + 3) )
  {
    if ( (*((_DWORD *)this + 18) & 0x400) != 0 )
    {
      ++dword_1803F976C;
    }
    else
    {
      ++dword_1803F9760;
    }
    *((_QWORD *)this + 3) = 0LL;
    CDrawListCache::ReleaseDrawListEntries(this);
    *((_WORD *)this + 42) = 0;
  }
}
