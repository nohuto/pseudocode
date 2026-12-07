/*
 * XREFs of ?IsOfType@CColorDrawListBrush@@UEBA_NW4DrawListBrushType@@@Z
 * Callers:
 *     ?GenerateDrawListPrimitive@CBrushDrawListGenerator@@AEBAJPEAUGenerateDrawListParameters@1@@Z
 *     ?UpdateDrawListCache@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@PEBVCDrawListBrush@@PEAUEffectStage@@IPEAVCDrawListCache@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CColorDrawListBrush::IsOfType(__int64 a1, int a2)
{
  return a2 == 1;
}
