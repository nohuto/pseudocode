/*
 * XREFs of ?ApplyState@CG22EXTLayer@@UEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplyState@CExternalLayer@@UEAAJPEAVCDrawingContext@@@Z
 */

__int64 __fastcall CG22EXTLayer::ApplyState(CExternalLayer *this, const void **a2)
{
  *((_BYTE *)this + 120) = *((_BYTE *)a2 + 8067);
  *((_BYTE *)a2 + 8067) = 0;
  return CExternalLayer::ApplyState(this, a2);
}
