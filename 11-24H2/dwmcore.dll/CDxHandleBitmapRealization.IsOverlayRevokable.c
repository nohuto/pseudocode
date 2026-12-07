/*
 * XREFs of ?IsOverlayRevokable@CDxHandleBitmapRealization@@UEBA_NXZ
 * Callers:
 *     ?HasRevokablePlanes@COverlayContext@@QEBA_NXZ
 *     ?IsRevokable@OverlayPlaneInfo@COverlayContext@@QEBA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall CDxHandleBitmapRealization::IsOverlayRevokable(CDxHandleBitmapRealization *this)
{
  return *((_BYTE *)this + 68);
}
