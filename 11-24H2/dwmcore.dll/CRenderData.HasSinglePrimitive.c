/*
 * XREFs of ?HasSinglePrimitive@CRenderData@@UEBA_NXZ
 * Callers:
 *     ?HasSingleD2DBitmapOrPrimitiveGroup@CVisual@@QEBA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall CRenderData::HasSinglePrimitive(CRenderData *this)
{
  return *((_BYTE *)this + 297);
}
