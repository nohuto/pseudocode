/*
 * XREFs of ?IsOverlayCandidateCollectionEnabled@COcclusionContext@@QEBA_NXZ
 * Callers:
 *     ?AddOcclusionInformation@CSurfaceBrush@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 *     ?Compute@COcclusionContext@@IEAAJPEBVCVisualTree@@AEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@MAEBV?$span@PEAVCOverlayContext@@$0?0@4@@Z
 * Callees:
 *     <none>
 */

bool __fastcall COcclusionContext::IsOverlayCandidateCollectionEnabled(COcclusionContext *this)
{
  char v1; // dl

  v1 = 0;
  if ( *((_BYTE *)this + 1525) )
  {
    return *((_QWORD *)this + 221) != *((_QWORD *)this + 220);
  }
  return v1;
}
