/*
 * XREFs of ?PostRestoreState@CG22EXTLayer@@EEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FlushD2D@CDrawingContext@@QEAAJXZ
 */

__int64 __fastcall CG22EXTLayer::PostRestoreState(CG22EXTLayer *this, struct CDrawingContext *a2)
{
  *((_BYTE *)a2 + 8067) = *((_BYTE *)this + 120);
  return CDrawingContext::FlushD2D(a2);
}
