/*
 * XREFs of ?Draw@CSurfaceBrush@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     ?RenderContent@CVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderContentWorker@CVisual@@KAJPEAV1@PEAVCContent@@IIPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 * Callees:
 *     ?Draw@CBrush@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSurfaceBrush::Draw(
        CSurfaceBrush *this,
        struct CDrawingContext *a2,
        struct D2D_SIZE_F *a3,
        __m128 *a4)
{
  __int64 v4; // r10
  int (*v5)(CSurfaceBrush::CSurfaceRenderStrategy *__hidden, struct CSurfaceBrush *, struct CDrawingContext *, const struct D2D_SIZE_F *, struct CDrawListCache *); // rax

  v4 = *((_QWORD *)this + 17);
  v5 = *(int (**)(CSurfaceBrush::CSurfaceRenderStrategy *__hidden, struct CSurfaceBrush *, struct CDrawingContext *, const struct D2D_SIZE_F *, struct CDrawListCache *))(*(_QWORD *)v4 + 96LL);
  if ( v5 == CSurfaceBrush::CSurfaceRenderStrategy::Draw )
  {
    return CBrush::Draw((CEffectBrush **)this, a2, a3, a4);
  }
  else
  {
    return ((__int64 (__fastcall *)(__int64, CSurfaceBrush *, struct CDrawingContext *, struct D2D_SIZE_F *, __m128 *))v5)(
             v4,
             this,
             a2,
             a3,
             a4);
  }
}
