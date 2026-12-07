/*
 * XREFs of ?Invalidate@CDrawListCache@@QEAAXXZ
 * Callers:
 *     ?Draw@CRenderData@@AEAAJPEAUIDrawingContext@@W4DrawPass@1@@Z
 *     ?FlushDrawListCache@CRenderData@@CAJPEAVCDrawingContext@@PEAVCDrawListCache@@PEAVCDrawListEntryBuilder@@@Z
 *     ?InvalidateDrawListCaches@CVisual@@QEBAXPEBVCVisualTree@@II@Z
 *     ?Render@CShapeDrawingContext@@QEAAJXZ
 *     ?RenderContent@CVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ?ReleaseDrawListEntries@CDrawListCache@@AEAAXXZ
 */

void __fastcall CDrawListCache::Invalidate(CDrawListCache *this)
{
  if ( *((_QWORD *)this + 3) )
  {
    if ( (*((_DWORD *)this + 18) & 0x400) != 0 )
    {
      ++dword_18044CD3C;
    }
    else
    {
      ++dword_18044CD30;
    }
    *((_QWORD *)this + 3) = 0LL;
    CDrawListCache::ReleaseDrawListEntries(this);
    *((_WORD *)this + 42) = 0;
  }
}
