/*
 * XREFs of ?GenerateDrawList@CSurfaceBrush@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     ?Draw@CContent@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ?GenerateDrawList@CSurfaceRenderStrategy@CSurfaceBrush@@UEBAJPEAV2@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSurfaceBrush::GenerateDrawList(
        CSurfaceBrush *this,
        struct CDrawingContext *a2,
        struct D2D_SIZE_F *a3,
        struct CDrawListCache *a4)
{
  CSurfaceBrush::CSurfaceRenderStrategy *v7; // rcx
  __int64 (__fastcall *v8)(CSurfaceBrush::CSurfaceRenderStrategy *, CBrushRenderingGraph **, struct CDrawingContext *, struct D2D_SIZE_F *, struct CDrawListCache *); // rax

  v7 = (CSurfaceBrush::CSurfaceRenderStrategy *)*((_QWORD *)this + 17);
  v8 = *(__int64 (__fastcall **)(CSurfaceBrush::CSurfaceRenderStrategy *, CBrushRenderingGraph **, struct CDrawingContext *, struct D2D_SIZE_F *, struct CDrawListCache *))(*(_QWORD *)v7 + 104LL);
  if ( v8 == CSurfaceBrush::CSurfaceRenderStrategy::GenerateDrawList )
  {
    return CSurfaceBrush::CSurfaceRenderStrategy::GenerateDrawList(v7, (CBrushRenderingGraph **)this, a2, a3, a4);
  }
  else
  {
    return v8(v7, (CBrushRenderingGraph **)this, a2, a3, a4);
  }
}
