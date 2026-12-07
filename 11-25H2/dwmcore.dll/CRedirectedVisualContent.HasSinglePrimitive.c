/*
 * XREFs of ?HasSinglePrimitive@CRedirectedVisualContent@@UEBA_NXZ
 * Callers:
 *     ?HasSingleD2DBitmapOrPrimitiveGroup@CVisual@@QEBA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall CRedirectedVisualContent::HasSinglePrimitive(CRedirectedVisualContent *this)
{
  return (*(_DWORD *)(*((_QWORD *)this + 9) + 96LL) & 0x20000) == 0;
}
