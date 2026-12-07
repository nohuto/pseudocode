/*
 * XREFs of ?GetActiveLightCount@CDrawingContext@@QEBAIXZ
 * Callers:
 *     ?Draw@CContent@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ?GetActiveLightCount@CLightStack@@QEBAIPEAVCVisual@@PEBVCVisualTree@@_N@Z
 *     ?GetCurrentVisual@CDrawingContext@@QEBAPEAVCVisual@@XZ
 */

__int64 __fastcall CDrawingContext::GetActiveLightCount(CDrawingContext *this)
{
  struct CVisual *CurrentVisual; // rax
  __int64 v2; // rcx
  __int64 v3; // r9
  const struct CVisualTree *v4; // r8

  CurrentVisual = CDrawingContext::GetCurrentVisual(this);
  LOBYTE(v3) = 1;
  return CLightStack::GetActiveLightCount((CLightStack *)(v2 + 424), CurrentVisual, v4, v3);
}
