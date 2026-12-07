/*
 * XREFs of ?GetCachedEffectNoRef@CDrawingContext@@QEAAJW4D2DEffect@@PEAPEAUID2D1Effect@@@Z
 * Callers:
 *     ?RenderLayer@CValueColorTransformLayer@@EEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?GetCachedEffectNoRef@CD2DContext@@UEAAJW4D2DEffect@@PEAPEAUID2D1Effect@@@Z
 */

__int64 __fastcall CDrawingContext::GetCachedEffectNoRef(__int64 a1, __int64 a2, __int64 *a3)
{
  return CD2DContext::GetCachedEffectNoRef(*(_QWORD *)(a1 + 40) + 16LL, 0, a3);
}
