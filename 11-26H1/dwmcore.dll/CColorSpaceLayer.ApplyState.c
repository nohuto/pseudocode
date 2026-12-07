/*
 * XREFs of ?ApplyState@CColorSpaceLayer@@UEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplyState@CExternalLayer@@UEAAJPEAVCDrawingContext@@@Z
 */

__int64 __fastcall CColorSpaceLayer::ApplyState(__m128 *this, struct CDrawingContext *a2)
{
  this[7].m128_i8[8] = *((_BYTE *)a2 + 8067);
  *((_BYTE *)a2 + 8067) = 0;
  return CExternalLayer::ApplyState(this, a2);
}
